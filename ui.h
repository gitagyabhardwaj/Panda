#pragma once

#include "dependencies.h"

struct Cursor{
    int x;
    int y;
};


void draw(piece_tree* p_tree, int &x, int &y, winsize& w);

int read_input(pollfd pfd[]);

void move_cursor(int &x, int &y, int &code, winsize &w);