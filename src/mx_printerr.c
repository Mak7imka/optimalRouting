#include "../inc/racelib.h"

void mx_printerr(const char *message) {
    while (*message) {
        write(1, message, 1); 
        message++;
    }
}
