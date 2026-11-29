#include <stdio.h>
#include <stdlib.h>

#define N 100003
#define EMPTY 0x3f3f3f3f

int main(){
  int n;
  scanf("%d", &n);
  int* arr = malloc(sizeof*arr * n);
  for(int i = 0; i < n; ++i)
    scanf("%d", &arr[i]);

  int* visited = malloc(sizeof* visited* N);
  for(int i = 0; i < N; ++i){
    visited[i] = EMPTY;
  }

  int min_len = n + 1;
  for(int i = 0; i < n; ++i){
    int val = arr[i];
    if(visited[val] == EMPTY){
      visited[val] = i;
    } else {
      int len = i - visited[val];
      min_len = len < min_len ? len : min_len;
      visited[val] = i;
    }
  }

  if(min_len > n) min_len = -1;
  printf("%d", min_len);

  free(visited);
  free(arr);
  return 0;
}
