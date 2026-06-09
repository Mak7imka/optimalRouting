#include "../inc/racelib.h"

void mx_free_queue(Queue *queue) {
    free(queue->points);
}
