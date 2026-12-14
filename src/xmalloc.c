#include "xmalloc.h"
#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include <malloc.h>

void *xmalloc(size_t size) {
	void *p = malloc(size);
	if (p == NULL) {
		perror("malloc");
		exit(EXIT_FAILURE);
	}
	return p;
}

void *xcalloc(size_t nmemb, size_t size) {
	void *p = calloc(nmemb, size);
	if (p == NULL) {
		perror("calloc");
		exit(EXIT_FAILURE);
	}
	return p;
}
