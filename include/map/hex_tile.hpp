#pragma once

class HexTile {
    public:
    HexTile(int q, int r);

    int get_q() const;
    int get_r() const;

    private:
    int q_;
    int r_;
};