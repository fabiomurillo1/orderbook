#include <ob/types.hpp>
#pragma once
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
            std::vector<Trade> add_order();
            bool cancel_order();
            std::optional<Price> best_bid() const;
            std::optional<Price> best_ask() const;
        private:
            std::map<Price, std::List<Order>, std::greater<Price>> bids_;
            std::map<Price, std::List<Order>> asks_;
    };
}