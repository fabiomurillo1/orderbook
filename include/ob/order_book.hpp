#pragma once
#include "ob/types.hpp"
#include <map>
#include <list>
#include <unordered_map>
#include <functional>
#include <vector>
#include <optional>

namespace ob{
    struct Trade{
        OrderId resting_id = {};
        OrderId incoming_id = {};
        Qty quantity = {};
        Price price = {};
    };

    class OrderBook{
        public:
            std::vector<Trade> add_order(Order order); //match first, rest if there is spare qty, return matched trades.
            bool cancel_order(OrderId id);
            std::optional<Price> best_bid() const;
            std::optional<Price> best_ask() const;
        private:
            std::map<Price, std::list<Order>, std::greater<Price>> bids_;
            std::map<Price, std::list<Order>> asks_;

            struct Locator{
                Side side;
                Price price;
                std::list<Order>::iterator pos;
            };

            std::unordered_map<OrderId, Locator> index_;
    };
}