#ifndef RWCELIB_H
#define RWCELIB_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdbool.h>
#include <string.h>

typedef struct {
    int x;
    int y;
} Point;

typedef struct {
    char **maze;
    int rows;
    int cols;
} Maze;


typedef struct {
    Point *points;
    int front;
    int rear;
    int capacity;
} Queue;

char *mx_read_file_content(int fd);
bool mx_validate_maze(char **maze, int rows, int cols);
Maze *mx_read_maze(const char *filename);
int mx_count_rows_and_cols(const char *content, int *rows, int *cols);
Maze *mx_create_maze(int rows, int cols);
int mx_fill_maze(Maze *maze, char *content);
void mx_free_maze(Maze *maze);
bool mx_validate_points(Maze *maze, Point start, Point end);
void mx_printerr(const char *message);
void mx_printint(int num);
int mx_find_path(Maze *maze, Point start, Point end, char **path_map);
Point *mx_find_farthest_points(Maze *maze, Point start, int *max_dist);
Point mx_find_farthest_point(Maze *maze, Point start, int *max_dist);
void mx_save_path_to_file(Maze *maze, char **path_map);
Queue mx_init_queue(int capacity);
bool mx_queue_empty(Queue *queue);
void mx_queue_push(Queue *queue, Point p);
Point mx_queue_pop(Queue *queue);
void mx_free_queue(Queue *queue);
char **mx_create_path_map(Maze *maze);
void mx_free_path_map(char **path_map, int rows);
bool mx_is_valid_point(Maze *maze, Point p);
Point mx_get_mate(Point p, int direction);
int **mx_create_distance_matrix(Maze *maze);
void mx_free_distance_matrix(int **matrix, int rows);
int mx_restore_path(Maze *maze, int **distances, Point start, Point end, char **path_map);

#endif
