#include <stdlib.h>
#include <stdio.h>

int main(){
  int n, a, b, c;
  scanf("%d%d%d%d", &n, &a, &b, &c);

  int* arr = malloc(sizeof *arr * n);
  for(int i = 0; i < n; ++i){
    scanf("%d", &arr[i]);
  }

  int posA = -1, posB = -1, posC = -1;
  int min_len = n+1;
  for(int i = 0; i < n; ++i){
    if(arr[i] == a) posA = i;
    if(arr[i] == b) posB = i;
    if(arr[i] == c) posC = i;

    if(posA != -1 && posB != -1 && posC != -1){
      int tmp_max;
      tmp_max = posA > posB ? posA : posB;
      tmp_max = posC > tmp_max ? posC : tmp_max;

      int tmp_min;
      tmp_min = posA < posB ? posA : posB;
      tmp_min = posC < tmp_min ? posC : tmp_min;

      min_len = (tmp_max - tmp_min + 1) < min_len ? (tmp_max - tmp_min + 1) : min_len;
    }
  }

  if(min_len > n) min_len = 0;

  printf("%d", min_len);
  free(arr);
  return 0;
}
