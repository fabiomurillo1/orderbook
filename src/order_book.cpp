#include "ob/order_book.hpp"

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
        if(order.side == Side::Buy){
            for(auto& s : bids_){
                if(order.price == s.first){
                    s.second.push_back(order);
                }
            }
        }else{
            for(auto& s : asks_){
                if(order.price == s.first){
                    s.second.push_back(order);
                }
            }
        }
        return {};
    }

}