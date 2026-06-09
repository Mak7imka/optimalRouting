#include "../inc/racelib.h"


Maze *mx_read_maze(const char *filename) {
    int fd = open(filename, O_RDONLY);
    if (fd == -1) {
        mx_printerr("map does not exist\n");
        return NULL;
    }

    char *content = mx_read_file_content(fd);
    if (!content) {
        close(fd);
        mx_printerr("map does not exist\n");
        return NULL;
    }

    int rows, cols;
    if (!mx_count_rows_and_cols(content, &rows, &cols)) {
        free(content);
        close(fd);
        return NULL;
    }

    Maze *maze = mx_create_maze(rows, cols);
    if (!maze) {
        free(content);
        close(fd);
        return NULL;
    }

    if (!mx_fill_maze(maze, content)) {
        mx_free_maze(maze);
        free(content);
        close(fd);
        return NULL;
    }

    if (!mx_validate_maze(maze->maze, rows, cols)) {
        mx_free_maze(maze);
        free(content);
        close(fd);
        mx_printerr("map error\n");
        return NULL;
    }

    free(content);
    close(fd);
    return maze;
}
