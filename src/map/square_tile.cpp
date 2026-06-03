#include "map/square_tile.hpp"

SquareTile::SquareTile(int x, int y) : x_(x), y_(y), state_(TileState::Empty) {}

int SquareTile::get_x() const { 
    return x_; 
}

int SquareTile::get_y() const { 
    return y_; 
}

TileState SquareTile::get_state() const {
    return state_;
}

void SquareTile::set_state(TileState state) {
    state_ = state;
}