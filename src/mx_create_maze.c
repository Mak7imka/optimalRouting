#include "../inc/racelib.h"

Maze *mx_create_maze(int rows, int cols) {
    Maze *maze = malloc(sizeof(Maze));
    if (!maze) return NULL;

    maze->rows = rows;
    maze->cols = cols;
    maze->maze = malloc(sizeof(char *) * rows);
    if (!maze->maze) {
        free(maze);
        return NULL;
    }
    for (int i = 0; i < rows; i++) {
        maze->maze[i] = malloc(sizeof(char) * cols);
        if (!maze->maze[i]) {
            for (int j = 0; j < i; j++) free(maze->maze[j]);
            free(maze->maze);
            free(maze);
            return NULL;
        }
    }
    return maze;
}
