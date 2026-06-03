#include "game/gameboard.hpp"
#include "game/ship.hpp"
#include "game/direction.hpp"
#include "rendering/console_rendering.hpp"
#include "settings/grid_config.hpp"

int main() {
    GridConfig config = config_for(Difficulty::Normal);

    GameBoard board(config);

    Ship small_ship(2);
    Ship medium_ship(3);
    Ship big_ship(4);

    board.place_ship(2, 3, small_ship, Direction::Horizontal);
    board.place_ship(5, 1, medium_ship, Direction::Vertical);
    board.place_ship(7, 6, big_ship, Direction::Horizontal);

    ConsoleRenderer renderer;
    renderer.render(board);
}