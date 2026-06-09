#include "../inc/racelib.h"

void mx_free_maze(Maze *maze) {
    if (!maze) return;
    if (maze->maze) {
        for (int i = 0; i < maze->rows; i++)
        free(maze->maze[i]);
        free(maze->maze);
    }
    free(maze);
}
