#include "../inc/racelib.h"

void mx_queue_push(Queue *queue, Point p) {
    if (queue->rear < queue->capacity) {
        queue->points[queue->rear++] = p;
    }
}
