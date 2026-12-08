#include <bits/stdc++.h>

int main() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int liczba_stanow, liczba_stanow_bojowych, dlugosc_programu, ilosc_poprawek;
  std::cin >> liczba_stanow >> liczba_stanow_bojowych >> dlugosc_programu >>
      ilosc_poprawek;

  std::vector<int> stany_bojowe(liczba_stanow_bojowych);
  for (int i = 0; i < liczba_stanow_bojowych; ++i) {
    std::cin >> stany_bojowe[i];
  }

  std::sort(stany_bojowe.begin(), stany_bojowe.end());

  // Rozmiar + 1 i pętla od 1, skoro stany są numerowane od 1
  std::vector<std::array<int, 26>> instrukcje_stanow(liczba_stanow + 1);
  for (int i = 1; i <= liczba_stanow; ++i) {
    for (int j = 0; j < 26; ++j) {
      std::cin >> instrukcje_stanow[i][j];
    }
  }

  std::string program;
  program.reserve(dlugosc_programu);
  std::cin >> program;

  std::vector<std::pair<int, int>> poprawki_programu(ilosc_poprawek);
  for (int i = 0; i < ilosc_poprawek; ++i) {
    std::cin >> poprawki_programu[i].first >> poprawki_programu[i].second;
  }

  for (int i = 0; i < ilosc_poprawek; ++i) {
    // Zamiana znaków w stringu (odejmujemy 1, jeśli indeksy na wejściu są od 1)
    int a = poprawki_programu[i].first - 1;
    int b = poprawki_programu[i].second - 1;
    std::swap(program[a], program[b]);

    int stan = 1;
    for (size_t j = 0; j < program.length(); ++j) {
      stan = instrukcje_stanow[stan][program[j] - 'A']; // zmień na 'a', jeśli litery są małe
    }

    if (std::binary_search(stany_bojowe.begin(), stany_bojowe.end(), stan)) {
      std::cout << "TAK\n";
    } else {
      std::cout << "NIE\n";
    }
  }
}