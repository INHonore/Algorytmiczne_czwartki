#include <asm-generic/errno.h>
#include <bits/stdc++.h>

int main() {
  long long l;
  long long k;
  long long liczba;
  long long dzielnik;
  bool czyPotyczkowa;
  long long licznik = 0;
  std::cin >> l >> k;
  for (long long i = l; i < k + 1; i++) {
    liczba = i;
    dzielnik = i;
    while (liczba != 0) {
      if (liczba % 10 == 0) {
        czyPotyczkowa = false;
        break;
      } else {
        if (dzielnik % (liczba % 10) != 0) {
          czyPotyczkowa = false;
          break;
        } else {
          czyPotyczkowa = true;
        }
      }
      liczba = liczba / 10;
    }
    if (czyPotyczkowa) {
      licznik++;
    }
  }
  std::cout << licznik;
  return 0;
}