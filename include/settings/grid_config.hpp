#pragma once

enum class Difficulty {
    Easy,
    Normal,
    Hard
};

struct GridConfig {
    int width;
    int height;
    double physical_size_cm;
};

double tile_size_cm(const GridConfig& config);
GridConfig config_for(Difficulty difficulty);