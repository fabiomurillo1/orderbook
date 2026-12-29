#include "ob/order_book.hpp"
#include <iterator>
#include <algorithm>

namespace ob {
    std::optional<Price> OrderBook::best_bid() const {
        if (bids_.empty()){
            return std::nullopt;
        }
        return bids_.begin()->first;
    }

    std::optional<Price> OrderBook::best_ask() const {
        if (asks_.empty()){
            return std::nullopt;
        }
        return asks_.begin()->first;
    }

    std::vector<Trade> OrderBook::add_order(Order order){

        std::vector<Trade> trades;

        if(order.side == Side::Buy){
            while(order.qty > 0 && !asks_.empty() && order.price >= asks_.begin()->first){
                auto reference = asks_.begin();
                auto& price_lvl = reference->first;
                auto& level_ref = reference->second;
                auto& resting = level_ref.front();
                auto fill = std::min(order.qty, resting.qty);

                Trade trade{resting.id, order.id, fill, resting.price};
                trades.push_back(trade);

                order.qty -= fill;
                resting.qty -= fill;
                if(resting.qty == 0){
                    auto it = index_.find(resting.id);
                    level_ref.erase(it->second.pos);
                    if(level_ref.empty()){
                        asks_.erase(it->second.price);
                    }
                    index_.erase(it);
                }
                
            } 
            if(order.qty > 0){
                auto& bid_lvl = bids_[order.price];
                bid_lvl.push_back(order);
                auto it = std::prev(bid_lvl.end());
                index_[order.id] = Locator{order.side, order.price, it};
            }
        }else{
            while(order.qty > 0 && !bids_.empty() && order.price <= bids_.begin()->first){
                auto reference = bids_.begin();
                auto& level_ref = reference->second;
                auto& resting = level_ref.front();
                auto fill = std::min(order.qty, resting.qty);

                Trade trade{resting.id, order.id, fill, resting.price};
                trades.push_back(trade);

                order.qty -= fill;
                resting.qty -= fill;
                if(resting.qty == 0){
                    auto it = index_.find(resting.id);
                    level_ref.erase(it->second.pos);
                    if(level_ref.empty()){
                        bids_.erase(it->second.price);
                    }
                    index_.erase(it);
                }
                if(order.qty > 0){
                    auto& ask_lvl = asks_[order.price];
                    ask_lvl.push_back(order);
                    auto it = std::prev(ask_lvl.end());
                    index_[order.id] = Locator{order.side, order.price, it};
                }
            }
            return trades;
        }
    }
    bool OrderBook::cancel_order(OrderId id){
        auto it = index_.find(id);
        if (it == index_.end()) {
            return false;          
        }else{
            if(it->second.side == Side::Buy){
                auto& bid_lvl = bids_.at(it->second.price);
                bid_lvl.erase(it->second.pos);
                if(bid_lvl.empty()){
                    bids_.erase(it->second.price);
                }
                index_.erase(it);
            }else{
                auto& ask_lvl = asks_.at(it->second.price);
                ask_lvl.erase(it->second.pos);
                if(ask_lvl.empty()){
                    asks_.erase(it->second.price);
                }
                index_.erase(it);
            }
            return true;
        }
    }


}