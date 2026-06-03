#include "map/hex_tile.hpp"

HexTile::HexTile(int q, int r) : q_(q), r_(r) {}

int HexTile::get_q() const { return q_; }
int HexTile::get_r() const { return r_; }