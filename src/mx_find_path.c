#include "../inc/racelib.h"

int mx_find_path(Maze *maze, Point start, Point end, char **path_map) {
    int **distances = mx_create_distance_matrix(maze);
    if (!distances) return -1;

    Queue queue = mx_init_queue(maze->rows * maze->cols);
    distances[start.y][start.x] = 0;
    mx_queue_push(&queue, start);

    if (!mx_is_valid_point(maze, start) || !mx_is_valid_point(maze, end)) {
        mx_free_distance_matrix(distances, maze->rows);
        mx_free_queue(&queue);
        return -1;
    }


    while (!mx_queue_empty(&queue)) {
        Point current = mx_queue_pop(&queue);
        for (int i = 0; i < 4; i++) {
            Point next = mx_get_mate(current, i);
            if (mx_is_valid_point(maze, next) && distances[next.y][next.x] == -1) {
                distances[next.y][next.x] = distances[current.y][current.x] + 1;
                mx_queue_push(&queue, next);
            }
        }
    }

    int path_length = mx_restore_path(maze, distances, start, end, path_map);
 
    int max_dist;
    Point *farthest_points = mx_find_farthest_points(maze, start, &max_dist);
    for (int i = 0; farthest_points[i].x != -1; i++) {
    if (path_map[farthest_points[i].y][farthest_points[i].x] == '*') {
      path_map[farthest_points[i].y][farthest_points[i].x] = 'X';
    } else {
      path_map[farthest_points[i].y][farthest_points[i].x] = 'D';
    }
  }
  free(farthest_points);
  mx_free_distance_matrix(distances, maze->rows);
  mx_free_queue(&queue);
  return path_length;
}
