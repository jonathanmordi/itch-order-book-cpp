#pragma once
#include <cstdint>
#include <optional>
#include "Order.hpp"

class OrderBook {
    public:
        uint64_t insert(int64_t price, uint32_t quantity, Side side) ;
        bool cancel(uint64_t id) ;
        std::optional<Order> best_bid() const;
        std::optional<Order> best_ask() const;

};