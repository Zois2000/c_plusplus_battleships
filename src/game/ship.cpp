#include "game/ship.hpp"

#include <stdexcept>

Ship::Ship(int length)
    : length_(length)
{
    if (length < 2 || length > 4) {
        throw std::invalid_argument("Ship length must be between 2 and 4");
    }
}

int Ship::get_length() const {
    return length_;
}