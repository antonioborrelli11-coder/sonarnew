#include <stdio.h>
#include <stdlib.h>

// --- Definizione di un "vettore dinamico" ---
typedef struct {
    int* data;
    int size;
    int capacity;
} IntVector;

// Inizializza il vettore
void vec_init(IntVector* v) {
    v->size = 0;
    v->capacity = 4;
    v->data = malloc(sizeof(int) * v->capacity);
    if(!v->data) {
        fprintf(stderr, "Errore malloc\n");
        exit(1);
    }
}

// Aggiunge un elemento al vettore
void vec_push(IntVector* v, int value) {
    if(v->size >= v->capacity) {
        v->capacity *= 2;
        v->data = realloc(v->data, sizeof(int) * v->capacity);
        if(!v->data) {
            fprintf(stderr, "Errore realloc\n");
            exit(1);
        }
    }
    v->data[v->size++] = value;
}

// Calcola la media del vettore
double vec_mean_
