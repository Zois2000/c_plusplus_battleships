#pragma once

#include "map/tile_state.hpp"

class SquareTile {
    public:
    SquareTile(int x, int y);

    int get_x() const;
    int get_y() const;

    TileState get_state() const;
    void set_state(TileState state);

    private:
    int x_;
    int y_;
    TileState state_;
};