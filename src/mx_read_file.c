#include "../inc/racelib.h"


#define INITIAL_CAPACITY 1024 
#define GROWTH_FACTOR 2        

char *mx_read_file_content(int fd) {
    int capacity = INITIAL_CAPACITY;
    char *content = malloc(capacity);
    if (!content) return NULL;

    int total_size = 0;
    int read_size;
    char buffer[1024];

    while ((read_size = read(fd, buffer, sizeof(buffer))) > 0) {
        while (total_size + read_size >= capacity) {
            capacity *= GROWTH_FACTOR;
            char *new_content = malloc(capacity);
            if (!new_content) {
                free(content);
                return NULL;
            }

            for (int i = 0; i < total_size; i++) new_content[i] = content[i];

            free(content);
            content = new_content;
        }

        for (int i = 0; i < read_size; i++) {
            content[total_size + i] = buffer[i];
        }

        total_size += read_size;
    }

    if (read_size == -1 || total_size == 0) {
        free(content);
        return NULL;
    }
    content[total_size] = '\0';
    return content;
}
