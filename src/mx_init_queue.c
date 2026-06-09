#include "../inc/racelib.h"

Queue mx_init_queue(int capacity) {
    Queue q;
    q.points = malloc(sizeof(Point) * capacity);
    q.front = 0;
    q.rear = 0;
    q.capacity = capacity;
    return q;
}  
