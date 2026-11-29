#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
  int result = 0;

  char *s1 = malloc(sizeof *s1 * 1000005);
  char *s2 = malloc(sizeof *s2 * 1000005);

  if (scanf("%s", s1) != 1)
    goto cleanup;
  if (scanf("%s", s2) != 1)
    goto cleanup;

  int len1 = strlen(s1);
  int len2 = strlen(s2);

  if (len1 > len2) {
    result = 0;
    goto cleanup;
  }

  int *visited1 = calloc(26, sizeof *visited1);
  int *visited2 = calloc(26, sizeof *visited2);

  for (int i = 0; i < len1; ++i) {
    ++visited1[s1[i] - 'a'];
    ++visited2[s2[i] - 'a'];
  }

  if (memcmp(visited1, visited2, 26 * sizeof(int)) == 0) {
    result = 1;
    goto cleanup;
  }

  for (int i = len1; i < len2; ++i) {
    --visited2[s2[i - len1] - 'a'];
    ++visited2[s2[i] - 'a'];

    if (memcmp(visited1, visited2, 26 * sizeof(int)) == 0) {
      result = 1;
      goto cleanup;
    }
  }

cleanup:
  printf("%d\n", result);

  if (visited2)
    free(visited2);
  if (visited1)
    free(visited1);
  if (s2)
    free(s2);
  if (s1)
    free(s1);

  return 0;
}
