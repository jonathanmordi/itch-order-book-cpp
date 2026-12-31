#pragma once
#include <cstdint>
#include <optional>
#include <map>
#include <list>
#include <unordered_map>
#include "Order.hpp"



class OrderBook {
    public:
        uint64_t insert(int64_t price, uint32_t quantity, Side side) ;
        bool cancel(uint64_t id) ;
        std::optional<Order> best_bid() const;
        std::optional<Order> best_ask() const;

    private:
        std::map<int64_t, std::list<Order>> bids; 
        std::map<int64_t, std::list<Order>> asks;

        struct Location {
            Side side;
            int64_t price;
            std::list<Order>::iterator iterator;
        };

        std::unordered_map<uint64_t, Location> id_index;
        uint64_t next_id = 0;//next id
};

