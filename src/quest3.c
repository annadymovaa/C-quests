#include <stdio.h>

int fib(int n) {
  int ans;
  if (n <= 1) {
    ans = n;
  } else {
    ans = fib(n - 1) + fib(n - 2);
  }
  return ans;
}

int main() {
  int n;
  int num = scanf("%d", &n);
  if (num == 1 && n > 0) {
    printf("%d", fib(n));
  } else {
    printf("n/a");
  }
  return 0;
}
