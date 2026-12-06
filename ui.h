#pragma once

#include "dependencies.h"

struct Cursor{
    int x;
    int y;
};


void draw(std::string_view stream, int x, int y, winsize& w);

int read_input(pollfd pfd[]);

void move_cursor(int &x, int &y, int &code, winsize &w, piece_tree& p_tree);