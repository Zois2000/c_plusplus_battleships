#include "settings/grid_config.hpp"

GridConfig config_for(Difficulty difficulty) {
    switch (difficulty) {
        case Difficulty::Easy:
            return {8, 8, 24.0};

        case Difficulty::Normal:
            return {12, 12, 24.0};

        case Difficulty::Hard:
            return {16, 16, 24.0};
    }

    return {12, 12, 24.0};
}

double tile_size_cm(const GridConfig& config) {
    return config.physical_size_cm / config.width;
}