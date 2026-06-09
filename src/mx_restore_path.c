#include "../inc/racelib.h"

int mx_restore_path(Maze *maze, int **distances, Point start, Point end, char **path_map) {
    if (distances[end.y][end.x] == -1) 
        return -1;

    Point current = end;
    int path_length = distances[end.y][end.x];

    path_map[end.y][end.x] = '*';

    while (!(current.x == start.x && current.y == start.y)) {
        for (int i = 0; i < 4; i++) {
            Point next = mx_get_mate(current, i);
            if (mx_is_valid_point(maze, next) && 
                distances[next.y][next.x] == distances[current.y][current.x] - 1) {
                    path_map[next.y][next.x] = '*';
            current = next;
            break;
        }
    }
    }

    return path_length;
}
