#include "../inc/racelib.h"

void mx_free_path_map(char **path_map, int rows) {
    if (!path_map) return;
    for (int i = 0; i < rows; i++)
        free(path_map[i]);
    free(path_map);
}
