#include "rendering/console_rendering.hpp"
#include "map/tile_state.hpp"

#include <iostream>
#include <iomanip>

char symbol_for(TileState state) {
    switch (state) {
        case TileState::Empty:
            return '.';
        case TileState::Ship:
            return 'S';
        case TileState::Hit:
            return 'X';
        case TileState::Miss:
            return 'o';
    }

    return '?';
}

void ConsoleRenderer::render(const GameBoard& board) const {
    std::cout << "Enemy Grid\n";
    render_grid(board.get_enemy_grid());

    std::cout << "\nOwn Grid\n";
    render_grid(board.get_own_grid());
}

void ConsoleRenderer::render_grid(const Grid<SquareTile>& grid) const {
    std::cout << "   ";

    for (int x = 0; x < grid.get_width(); ++x) {
        std::cout << std::setw(3) << x + 1;
    }

    std::cout << '\n';

    for (int y = 0; y < grid.get_height(); ++y) {
        char row_label = static_cast<char>('A' + y);

        std::cout << row_label << "  ";

        for (int x = 0; x < grid.get_width(); ++x) {
            const SquareTile& tile = grid.tile_at(x, y);
            std::cout << std::setw(3) << symbol_for(tile.get_state());
        }

        std::cout << '\n';
    }
}