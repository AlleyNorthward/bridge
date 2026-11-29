```c
#include <stdio.h>
#include <stdlib.h>

int main(){
  int n;
  scanf("%d", &n);
  int* arr = malloc(sizeof*arr * n);
  for(int i = 0; i < n; ++i){
    scanf("%d", &arr[i]);
  }

  int* visited = calloc(103, sizeof* visited);

  int slow = 0, fast = 0;
  int max_len = -1;

  for(;fast < n; ++fast){
    int val = arr[fast];

    if(!visited[val]){
      visited[val] = fast;
    } else {
      slow = visited[val] + 1;
      visited[val] = fast;
    }

    int len = fast - slow + 1;
    max_len = len > max_len ? len : max_len;
  }

  printf("%d", max_len);

  return 0;
}
```
