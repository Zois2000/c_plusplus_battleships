#pragma once

#include "game/gameboard.hpp"

class ConsoleRenderer {
public:
    void render(const GameBoard& board) const;

private:
    void render_grid(const Grid<SquareTile>& grid) const;
};