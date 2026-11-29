```c
#include <stdio.h>
#include <stdlib.h>

int main() {
  int n, k;
  scanf("%d%d", &n, &k);
  int *arr = malloc(sizeof *arr * n);
  for (int i = 0; i < n; ++i) {
    scanf("%d", &arr[i]);
  }

  int *visited = calloc(103, sizeof *visited);
  int fast = 0, slow = 0;
  int max_len = -1;

  int type = 0;

  for (; fast < n; ++fast) {
    int val = arr[fast];
    if (!visited[val])
      ++type;
    ++visited[val];

    if (type <= k) {
      int len = fast - slow + 1;
      max_len = len > max_len ? len : max_len;
    } else {
      while (type > k) {
        --visited[arr[slow]];
        if (visited[arr[slow]] == 0)
          --type;
        ++slow;
      }
    }
  }

  printf("%d", max_len);

  free(visited);
  free(arr);
  return 0;
}
```
