#include "../inc/racelib.h"

Point *mx_find_farthest_points(Maze *maze, Point start, int *max_dist) {
    int **distances = mx_create_distance_matrix(maze);
    if (!distances) {
        *max_dist = -1;
        return NULL;
    } 

    Queue queue = mx_init_queue(maze->rows * maze->cols);
    distances[start.y][start.x] = 0;
    mx_queue_push(&queue, start);

    *max_dist = 0;
    Point *farthest_points = malloc(sizeof(Point) * (maze->rows * maze->cols));
    int count = 0;

    while (!mx_queue_empty(&queue)) {
        Point current = mx_queue_pop(&queue);
        if (distances[current.y][current.x] > *max_dist) {
            *max_dist = distances[current.y][current.x];
            count = 0;
        }
        if (distances[current.y][current.x] == *max_dist) farthest_points[count++] = current;
        for (int i = 0; i < 4; i++) {
            Point next = mx_get_mate(current, i);
            if (mx_is_valid_point(maze, next) && distances[next.y][next.x] == -1) {
                distances[next.y][next.x] = distances[current.y][current.x] + 1;
                mx_queue_push(&queue, next);
            }  
        }
   }
  farthest_points[count] = (Point){-1, -1};
  mx_free_distance_matrix(distances, maze->rows);
  mx_free_queue(&queue);
  return farthest_points;
}
