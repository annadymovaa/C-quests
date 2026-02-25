#include <math.h>
#include <stdio.h>

int main() {
  double pi = 3.1415927;
  double part = pi / 21;
  for (int i = 0; i <= 42; i++) {
    double pi_part = (i - 21) * part;
    double agnesi = 1 / (1 + pi_part * pi_part);
    double bernoulli =
        sqrt(sqrt(1 + 4 * pi_part * pi_part) - pi_part * pi_part - 1);
    if (pi_part != 0) {
      double hype = 1 / (pi_part * pi_part);
      if (i >= 12 && i <= 30)
        printf("%.7f|%.7f|%.f|%.7f\n", pi_part, agnesi, bernoulli, hype);
      else
        printf("%.7f|%.7f|-|%.7f\n", pi_part, agnesi, hype);
    } else {
      printf("%.7f|%.7f|%.f|-\n", pi_part, agnesi, bernoulli);
    }
  }

  return 0;
}
