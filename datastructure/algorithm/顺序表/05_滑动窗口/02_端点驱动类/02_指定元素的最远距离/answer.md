```c
#include <stdio.h>
#include <stdlib.h>

int main() {
  int n, a, b;
  scanf("%d%d%d", &n, &a, &b);
  int *arr = malloc(sizeof *arr * n);
  for (int i = 0; i < n; ++i) {
    scanf("%d", &arr[i]);
  }

  int firstA = -1, lastA = -1, firstB = -1, lastB = -1;

  for (int i = 0; i < n; ++i) {
    if (arr[i] == a) {
      if (firstA == -1)
        firstA = i;
      lastA = i;
    }

    if (arr[i] == b) {
      if (firstB == -1)
        firstB = i;
      lastB = i;
    }
  }

  int ans = -1;

  if(a != b){
    if(firstA != -1 && firstB != -1){
      int x = lastB - firstA + 1;
      int y = lastA - firstB + 1;

      ans = x > y ? x : y;
    }
  } else {
    if(firstA != -1 && firstA != lastA){
      ans = lastA - firstA + 1;
    }
  }

  if(ans == -1) ans = 0;

  printf("%d", ans);

  free(arr);
  return 0;
}
```
