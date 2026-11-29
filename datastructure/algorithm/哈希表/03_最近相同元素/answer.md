```c
#include <stdio.h>
#include <stdlib.h>
#define N 2000003
#define EMPTY 0x3f3f3f3f

typedef struct hash_node{
  int val;
  int pos;
}hash_node;

int find(hash_node* h, int x) {
  int k = (x % N + N) % N;
  while(h->val != EMPTY && h->val != x){
    if(++k == N)
      k = 0;
  }

  return k;
}

int main() {
  int n;
  scanf("%d", &n);

  int *arr = malloc(sizeof *arr * n);
  hash_node *h = malloc(sizeof *h * N);
  for(int i = 0; i < N; ++i){
    h->val = 0x3f3f3f3f;
    h->pos = 0;
  }

  int min_len = n + 1;
  for (int i = 0; i < n; ++i) {
    scanf("%d", &arr[i]);
  }

  for (int i = 0; i < n; ++i) {
    int v = arr[i];
    int k = find(h, v);

    if (h[k].val == EMPTY){
      h[k].val = v;
      h[k].pos = i;
    }
    else {
      int len = i - h[k].pos;
      min_len = len < min_len ? len : min_len;
      h[k].pos = i;
    }
  }

  if (min_len > n)
    min_len = -1;
  printf("%d", min_len);

  free(h);
  free(arr);
  return 0;
}
```
