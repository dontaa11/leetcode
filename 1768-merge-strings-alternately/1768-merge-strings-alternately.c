

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *mergeAlternately(const char *word1, const char *word2) {
    size_t len1 = strlen(word1);
    size_t len2 = strlen(word2);
    size_t total = len1 + len2;

    char *merged = malloc(total + 1);
    if (merged == NULL) {
        return NULL;
    }

    const char *p1 = word1;
    const char *p2 = word2;
    size_t k = 0;

    while (*p1 != '\0' && *p2 != '\0') {
        merged[k++] = *p1++;
        merged[k++] = *p2++;
    }

    while (*p1 != '\0') {
        merged[k++] = *p1++;
    }

    while (*p2 != '\0') {
        merged[k++] = *p2++;
    }

    merged[k] = '\0';
    return merged;
}

