#include <math.h>
#include <stdio.h>

int find_div(int a, int div) {
  while (a > 0) {
    a = a - div;
  }
  return a;
}

int biggest_div(int a) {
  int big_prime_div = a;
  for (int i = a - 1; i > 1; i--) {
    int res = find_div(a, i);
    if (res == 0) {
      if (biggest_div(i) == i) {
        // cool! found the one!
        big_prime_div = i;
        break;
      }
    }
  }
  return big_prime_div;
}

int main(void) {
  int a;
  int num = scanf("%d", &a);
  if (num != 1 || a == 0) {
    printf("n/a");
  } else {
    int res = biggest_div((int)fabs((double)a));
    printf("%d", res);
  }
  return 0;
}
