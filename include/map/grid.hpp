#pragma once

#include <vector>

template <typename TileType>
class Grid {
    public:
    Grid(int width, int height) : width_(width), height_(height)
    {
        for (int y = 0; y < height_; ++y) {
            for (int x = 0; x < width_; ++x) {
                tiles_.emplace_back(x, y);
            }
        }
    }

    int get_width() const { return width_; }
    int get_height() const { return height_; }

    TileType& tile_at(int x, int y) {
        return tiles_[y * width_ + x];
    }

    const TileType& tile_at(int x, int y) const {
        return tiles_[y * width_ + x];
    }

    private:
    int width_;
    int height_;
    std::vector<TileType> tiles_;
};