#include "../inc/racelib.h"


bool mx_validate_points(Maze *maze, Point start, Point end) {
    if (start.x < 0 || start.x >= maze->cols || 
        start.y < 0 || start.y >= maze->rows ||
        end.x < 0 || end.x >= maze->cols ||
        end.y < 0 || end.y >= maze->rows) { 
        mx_printerr("points are out of map range\n");
        return false;
    }

    if (maze->maze[start.y][start.x] == '#') {
        mx_printerr("entry point cannot be an obstacle\n");
        return false;
    }

    if (maze->maze[end.y][end.x] == '#') {
        mx_printerr("exit point cannot be an obstacle\n");
        return false;
    }

    return true;
}
