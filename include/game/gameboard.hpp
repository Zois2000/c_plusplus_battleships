#pragma once

#include "map/grid.hpp"
#include "map/square_tile.hpp"
#include "settings/grid_config.hpp"
#include "game/ship.hpp"
#include "game/direction.hpp"

class GameBoard {
public:
    explicit GameBoard(const GridConfig& config);

    Grid<SquareTile>& get_enemy_grid();
    const Grid<SquareTile>& get_enemy_grid() const;

    Grid<SquareTile>& get_own_grid();
    const Grid<SquareTile>& get_own_grid() const;

    void place_ship(int x, int y, const Ship& ship, Direction direction);

private:
    Grid<SquareTile> enemy_grid_;
    Grid<SquareTile> own_grid_;
};