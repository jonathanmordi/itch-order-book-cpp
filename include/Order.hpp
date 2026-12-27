//pragma give specific instructions - so this is a guard so it doesnt duplicate order
#pragma once
#include <cstdint>

enum class Side : uint8_t {
    Buy,
    Sell
};

struct Order{
    //arranged like this for order to use the least amount of bytes due to locality
    // 8+ (4+1+3 padding) + 8 = 24
    int64_t price;
    uint32_t quantity;
    Side side;
    uint64_t id;
};