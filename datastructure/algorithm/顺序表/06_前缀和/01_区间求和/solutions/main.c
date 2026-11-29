#include <stdio.h>
#include <stdlib.h>

int main(){
  int n, q;
  scanf("%d%d", &n, &q);
  long long* pre = malloc(sizeof * pre * (n + 1));
  pre[0] = 0;

  for(int i = 1; i <= n; ++i){
    long long val;
    scanf("%lld", &val);

    pre[i] = pre[i-1] + val;
  }

  while(q--){
    int l, r;
    scanf("%d%d", &l, &r);
    printf("%lld\n", pre[r+1] - pre[l]);
  }

  free(pre);
  return 0;
}
