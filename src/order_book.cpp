#include "ob/order_book.hpp"
#include <iterator>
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
                auto& bid_lvl = bids_[order.price];
                bid_lvl.push_back(order);
                auto it = std::prev(bid_lvl.end());
                index_[order.id] = Locator{order.side, order.price, it};
            }else{
                auto& ask_lvl = asks_[order.price];
                ask_lvl.push_back(order);
                auto it = std::prev(ask_lvl.end());
                index_[order.id] = Locator{order.side, order.price, it};
            }
            return {};
        }

}