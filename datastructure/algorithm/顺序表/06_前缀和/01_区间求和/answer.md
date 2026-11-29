```c
#include <stdio.h>
#include <stdlib.h>

int main() {
  int n, q;
  if (scanf("%d %d", &n, &q) != 2)
    return 0;

  long long *prefix = malloc(sizeof(long long) * (n + 1));
  prefix[0] = 0;

  for (int i = 1; i <= n; ++i) {
    long long val;
    scanf("%lld", &val);
    prefix[i] = prefix[i - 1] + val;
  }

  for (int i = 0; i < q; ++i) {
    int l, r;
    scanf("%d %d", &l, &r);

    long long sum = prefix[r + 1] - prefix[l];

    printf("%lld\n", sum);
  }

  free(prefix);
  return 0;
}
```
