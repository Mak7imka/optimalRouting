#include "../inc/racelib.h"

Point mx_get_mate(Point p, int direction) {
    int dx[] = { 0, 1, 0, -1 };
    int dy[] = { -1, 0, 1, 0 };

    p.x += dx[direction];
    p.y += dy[direction];

    return p;
}


