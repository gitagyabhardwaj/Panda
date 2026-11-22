#pragma once

#include "dependencies.h"

struct Cursor{
    int x;
    int y;
};


void draw(std::vector<std::string_view> &data, int &x, int &y);

int read_input(pollfd pfd[]);

void move_cursor(int &x, int &y, int &code, winsize &w);