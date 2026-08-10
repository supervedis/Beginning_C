#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define STR_COUNT 10

/* Read up to max strings from stdin into arr.
   Stop on blank line (just Enter) or EOF.
   Returns the number of strings stored in arr.
   Each stored string is malloc'd and null-terminated.
*/
size_t read_strings(char *arr[], size_t max)
{
    char *line = NULL;
    size_t linecap = 0;
    size_t nread;
    size_t count = 0;

    printf("Enter up to %zu lines (empty line to finish):\n", max);
    while (count < max && (nread = getline(&line, &linecap, stdin)) != -1) {
        /* stop on an empty line (only newline) */
        if (nread == 1 && line[0] == '\n')
            break;

        /* allocate exact space (nread includes newline if present) */
        arr[count] = malloc((size_t)nread + 1);
        if (arr[count] == NULL) {
            perror("malloc");
            free(line);
            /* free previously allocated strings */
            for (size_t j = 0; j < count; ++j) free(arr[j]);
            return 0;
        }
        memcpy(arr[count], line, (size_t)nread);
        arr[count][nread] = '\0';
        ++count;
    }

    free(line);
    return count;
}

/* Join count strings in arr into one new malloc'd string.
   For each original string:
     - if it already ends with '\n' we copy it as-is;
     - otherwise we copy it and append a single '\n'.
   Returns the allocated joined string (caller must free), or NULL on failure.
*/
char *join_str(char *arr[], size_t count)
{
    size_t total = 0;

    for (size_t i = 0; i < count; ++i) {
        size_t len = strlen(arr[i]);
        if (len == 0) {
            /* still ensure a newline for an empty-but-present string */
            total += 1;
        } else if (arr[i][len - 1] == '\n') {
            total += len;
        } else {
            total += len + 1; /* add one newline */
        }
    }

    char *res = malloc(total + 1);
    if (res == NULL) return NULL;

    char *p = res;
    for (size_t i = 0; i < count; ++i) {
        size_t len = strlen(arr[i]);
        if (len > 0) {
            memcpy(p, arr[i], len);
            p += len;
            if (arr[i][len - 1] != '\n') {
                *p++ = '\n';
            }
        } else {
            /* empty string -> add a newline */
            *p++ = '\n';
        }
    }
    *p = '\0';
    return res;
}

int main(void)
{
    char *pS[STR_COUNT] = {0};
    size_t n = read_strings(pS, STR_COUNT);

    if (n == 0) {
        printf("No lines were read.\n");
        return 0;
    }

    char *joined = join_str(pS, n);
    if (joined == NULL) {
        fprintf(stderr, "Failed to allocate joined string\n");
        for (size_t i = 0; i < n; ++i) free(pS[i]);
        return 1;
    }

    printf("\nJoined string:\n");
    printf("%s", joined);

    /* cleanup */
    free(joined);
    for (size_t i = 0; i < n; ++i) free(pS[i]);

    return 0;
}