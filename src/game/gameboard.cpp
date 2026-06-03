#include "game/gameboard.hpp"
#include <stdexcept>
#include "map/tile_state.hpp"

GameBoard::GameBoard(const GridConfig& config)
    : enemy_grid_(config.width, config.height),
      own_grid_(config.width, config.height)
{
}

Grid<SquareTile>& GameBoard::get_enemy_grid() {
    return enemy_grid_;
}

const Grid<SquareTile>& GameBoard::get_enemy_grid() const {
    return enemy_grid_;
}

Grid<SquareTile>& GameBoard::get_own_grid() {
    return own_grid_;
}

const Grid<SquareTile>& GameBoard::get_own_grid() const {
    return own_grid_;
}

void GameBoard::place_ship(int x, int y, const Ship& ship, Direction direction) {
    for (int i = 0; i < ship.get_length(); ++i) {
        int current_x = x;
        int current_y = y;

        if (direction == Direction::Horizontal) {
            current_x += i;
        } else {
            current_y += i;
        }

        if (current_x < 0 || current_x >= own_grid_.get_width() ||
            current_y < 0 || current_y >= own_grid_.get_height()) {
            throw std::out_of_range("Ship does not fit on grid");
        }

        if (own_grid_.tile_at(current_x, current_y).get_state() != TileState::Empty) {
            throw std::runtime_error("Ship overlaps another ship");
        }
    }

    for (int i = 0; i < ship.get_length(); ++i) {
        int current_x = x;
        int current_y = y;

        if (direction == Direction::Horizontal) {
            current_x += i;
        } else {
            current_y += i;
        }

        own_grid_.tile_at(current_x, current_y).set_state(TileState::Ship);
    }
}