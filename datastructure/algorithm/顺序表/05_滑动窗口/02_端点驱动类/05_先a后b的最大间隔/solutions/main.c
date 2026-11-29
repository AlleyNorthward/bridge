#include <stdio.h>
#include <stdlib.h>

int main() {
  int n, a, b;
  scanf("%d%d%d", &n, &a, &b);
  int *arr = malloc(sizeof *arr * n);
  for (int i = 0; i < n; ++i) {
    scanf("%d", &arr[i]);
  }

  int firstA = -1;
  int lastB = -1;

  int max_len = -1;

  for (int i = 0; i < n; ++i) {
    if (arr[i] == a && firstA == -1)
      firstA = i;

    if (arr[i] == b && firstA != -1)
      lastB = i;
  }

  if (firstA != -1 && lastB != -1) {
    int len = lastB - firstA;
    max_len = len > max_len ? len : max_len;
  }

  if (max_len < 0)
    max_len = -1;

  printf("%d", max_len);

  free(arr);
  return 0;
}
