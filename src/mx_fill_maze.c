#include "../inc/racelib.h"

int mx_fill_maze(Maze *maze, char *content) {
    int col = 0;
    char *line = content;

    for (int i = 0; i < maze->rows; i++) {
        col = 0;

        for (int j = 0; line[j] && line[j] != '\n'; j++) {
            if (line[j] != ',') {
                maze->maze[i][col++] = line[j];
            }
        }
       
        while (*line && *line != '\n') line++; 
        if (*line == '\n') line++; 
    }

    return 1;
}
