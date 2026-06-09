#include "../inc/racelib.h"

int main(int argc, char *argv[]) {
    if (argc != 6) {
        mx_printerr("usage: ./way_home [file_name] [x1] [y1] [x2] [y2]\n");
        return 1;
    }

    Point start = {atoi(argv[2]), atoi(argv[3])};
    Point end = {atoi(argv[4]), atoi(argv[5])};

    Maze *maze = mx_read_maze(argv[1]);
    if (!maze) return 1;

    if (!mx_validate_points(maze, start, end)) {
        mx_free_maze(maze);
        return 1;
    }

    char **path_map = mx_create_path_map(maze);
    if (!path_map) {
        mx_free_maze(maze);
        return 1;
    }

    int max_dist;
    Point farthest = mx_find_farthest_point(maze, start, &max_dist);
    (void)farthest;

    mx_printerr("dist=");
    mx_printint(max_dist);
    mx_printerr("\n");

    int exit_dist = mx_find_path(maze, start, end, path_map);
    if (exit_dist == -1) {
        mx_printerr("route not found\n");
        mx_free_maze(maze);
        mx_free_path_map(path_map, maze->rows);
        return 1;
    }

    mx_printerr("exit=");
    mx_printint(exit_dist);
    mx_printerr("\n");

    mx_save_path_to_file(maze, path_map);
    mx_free_maze(maze);
    mx_free_path_map(path_map, maze->rows);
    return 0;
}
