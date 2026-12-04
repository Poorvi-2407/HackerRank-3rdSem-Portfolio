
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    int size;
    int capacity;
} Sequence;

void append(Sequence *seq, int value) {
    if (seq->size == seq->capacity) {
        seq->capacity *= 2;
        seq->data = realloc(seq->data, seq->capacity * sizeof(int));
    }

    seq->data[seq->size] = value;
    seq->size++;
}

int main() {
    int n, q;
    scanf("%d %d", &n, &q);

    Sequence *seq = malloc(n * sizeof(Sequence));

    for (int i = 0; i < n; i++) {
        seq[i].size = 0;
        seq[i].capacity = 2;
        seq[i].data = malloc(seq[i].capacity * sizeof(int));
    }

    int lastAnswer = 0;

    for (int i = 0; i < q; i++) {
        int type, x, y;
        scanf("%d %d %d", &type, &x, &y);

        int idx = (x ^ lastAnswer) % n;

        if (type == 1) {
            append(&seq[idx], y);
        } else if (type == 2) {
            lastAnswer = seq[idx].data[y % seq[idx].size];
            printf("%d\n", lastAnswer);
        }
    }

    for (int i = 0; i < n; i++) {
        free(seq[i].data);
    }

    free(seq);

    return 0;
}
