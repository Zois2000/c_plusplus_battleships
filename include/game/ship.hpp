#pragma once

class Ship {
    public:
    explicit Ship(int length);

    int get_length() const;

    private:
    int length_;
};