#include "../inc/racelib.h"

void mx_printint(int num) {
    char buffer[12]; 
    int i = 0, neg = 0;

    if (num < 0) {
        neg = 1;
        num = -num;
    }

    if (num == 0) {
        buffer[i++] = '0';
    } else {
        while (num > 0) {
            buffer[i++] = (num % 10) + '0';
            num /= 10;
        }
        if (neg) buffer[i++] = '-'; 
    }

    while (i--) 
        write(1, &buffer[i], 1);
}
