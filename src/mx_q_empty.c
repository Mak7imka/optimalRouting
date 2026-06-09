#include "../inc/racelib.h"

bool mx_queue_empty(Queue *queue) {
    return queue->front == queue->rear;
}
