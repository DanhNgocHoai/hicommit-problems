#include <stdio.h>
int main() {
  long long tiendien = 0;
  scanf("%d", &k);
  if (k >= 50){
    tiendien +=50*1678;
    k -= 50;
  }
  else{
    tiendien += k*1678;
    k = 0;
  }
  if (k >= 50){
    tiendien += 50*1734;
    k -= 50;
  }
  else{
    
  }
  return 0;
}