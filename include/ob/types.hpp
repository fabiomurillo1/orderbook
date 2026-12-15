#pragma once          // include this file only once per compilation

#include <cstdint>    // fixed-width integers: std::uint32_t, std::int64_t, ...

namespace ob {
    enum class Side : std::uint8_t {Buy, Sell};
    using Price = std::int32_t;
    using Qty = std::uint32_t;
    using OrderId = std::uint32_t;    

    struct Order{
        Side side = {};
        Price price = {}; //tick size = $0.01
        Qty qty = {};
        OrderId id = {};
    };

    static_assert(sizeof(Order) == 16, "Order layout changed, expected 16 bytes");
}