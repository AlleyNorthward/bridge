#include <stdio.h>
#include <stdlib.h>

int main() {
  int n;
  long long target;
  scanf("%d%lld", &n, &target);
  int *arr = malloc(sizeof *arr * n);
  for (int i = 0; i < n; ++i)
    scanf("%d", &arr[i]);
  long long sum = 0;
  int fast = 0, slow = 0;
  int min_len = n + 1;
  for (; fast < n; ++fast) {
    sum += arr[fast];

    while (sum >= target) {
      int len = fast - slow + 1;
      min_len = len < min_len ? len : min_len;
      sum -= arr[slow++];
    }
  }

  if (min_len > n)
    min_len = 0;
  printf("%d", min_len);
  free(arr);
  return 0;
}
