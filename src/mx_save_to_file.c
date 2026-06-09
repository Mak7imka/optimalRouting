#include "../inc/racelib.h"

void mx_save_path_to_file(Maze *maze, char **path_map) {
    int fd = open("path.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd == -1) {
        mx_printerr("error\n");
        return;
    }

    for (int i = 0; i < maze->rows; i++) {
        write(fd, path_map[i], maze->cols);
        write(fd, "\n", 1);
    }

    close(fd);
}
