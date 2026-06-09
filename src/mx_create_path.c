#include "../inc/racelib.h"

char **mx_create_path_map(Maze *maze) {
    char **path_map = malloc(sizeof(char *) * maze->rows);
    if (!path_map) return NULL;

    for (int i = 0; i < maze->rows; i++) {
        path_map[i] = malloc(sizeof(char) * maze->cols);
        if (!path_map[i]) {
            for (int j = 0; j < i; j++) free(path_map[j]);
            free(path_map);
            return NULL;
        }
        for (int j = 0; j < maze->cols; j++) {
            path_map[i][j] = maze->maze[i][j];
        }
    }
    return path_map;
}
