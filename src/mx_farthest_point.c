#include "../inc/racelib.h"

Point mx_find_farthest_point(Maze *maze, Point start, int *max_dist) {
    Point *points = mx_find_farthest_points(maze, start, max_dist);
    Point farthest = points[0]; 
    free(points);
    return farthest;
}
