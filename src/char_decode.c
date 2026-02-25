#include <stdio.h>

int decode() {
  unsigned int a;
  while (a) {
    scanf("%X ", &a);
    printf("%2c ", a);
  }
  return 0;
}

int encode() {
  char a;
  while (a != '\n') {
    scanf("%c ", &a);
    printf("%X ", a);
  }
  return 0;
}

int main() {
  int mode;
  scanf("%d", &mode);
  if (mode) {
    encode();
  } else {
    decode();
  }
  return 0;
}
