#include <stdio.h>
#include <stdlib.h>

int main(){
  int n, a, b;
  scanf("%d%d%d", &n, &a, &b);

  int* arr = malloc(sizeof *arr * n);

  for(int i = 0; i < n; ++i){
    scanf("%d", &arr[i]);
  }

  int posA = -1, posB = -1;
  int min_len = n + 1;

  if(a == b){
    for(int i = 0; i < n; ++i){
      if(arr[i] == a){
        printf("1");
        return 0;
      }
    }
    printf("0");
    return 0;
  }

  for(int i = 0; i < n; ++i){
    if(arr[i] == a) posA = i;
    if(arr[i] == b) posB = i;

    if(posA != -1 && posB != -1){
      int len = abs(posA - posB) + 1;
      min_len = len < min_len ? len : min_len;
    }

  }

  if(min_len > n)
    min_len = 0;

  printf("%d", min_len);


  free(arr);
  return 0;
}
