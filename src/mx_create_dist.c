#include "../inc/racelib.h"

int **mx_create_distance_matrix(Maze *maze) {
    int **dist = malloc(sizeof(int *) * maze->rows);
    if (!dist) return NULL;

    for (int i = 0; i < maze->rows; i++) {
        dist[i] = malloc(sizeof(int) * maze->cols);
        if (!dist[i]) {
            for (int j = 0; j < i; j++) 
            free(dist[j]);
            free(dist);
            return NULL;
        }
        for (int j = 0; j < maze->cols; j++) {
            dist[i][j] = -1;
        }
    }
    return dist;
}
