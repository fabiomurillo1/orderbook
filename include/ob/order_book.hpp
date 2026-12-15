#include <ob/types.hpp>
#pragma once
#include <map>
#include <unordered_map>
#include <functional>
#include <vector>
#include <optional>

namespace ob{
    using RestingOrderId = std::uint32_t;
    using IncomingOrderId = std::uint32_t;
    struct Trade{
        RestingOrderId restingid = {};
        IncomingOrderId incomingid = {};
        Qty quantity = {};
        Price price = {};
    };

    class OrderBook{
        public:
            std::vector<Trade> add_order();
            bool cancel_order();
            std::optional<Price> best_bid();
            std::optional<Price> best_ask();
        private:
            std::greater<Price> bid;
            std::greater<Price> ask;
    };
}