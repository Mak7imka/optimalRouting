#include "../inc/racelib.h"

int mx_count_rows_and_cols(const char *content, int *rows, int *cols) {
    *rows = 1;
    *cols = 0;
    int curr_col = 0;

    for (int i = 0; content[i]; i++) {
        if (content[i] == '\n') {
            if (*cols == 0) *cols = curr_col;
            else if (curr_col != *cols) {
                write(2, "map error\n", 10);
                return 0;
            }
            (*rows)++;
            curr_col = 0;
        } else if (content[i] != ',' && content[i] != '#' && content[i] != '.') {
            write(2, "map error\n", 10);
            return 0;
        } else if (content[i] != ',') curr_col++;
    }
    return 1;
}
