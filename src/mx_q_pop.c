#include "../inc/racelib.h"

Point mx_queue_pop(Queue *queue) {
    return queue->points[queue->front++];
}
