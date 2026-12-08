#include <bits/stdc++.h>
#include <map>

int main() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);

  int n, m;
  std::cin >> n >> m;

  //std::map<int, int>

  std::vector<std::vector<int>> dents_pionowo(m - 1, std::vector<int>(n, 0));
  std::vector<std::vector<int>> dents_poziomo(n - 1, std::vector<int>(m, 0));

  std::string row;

  for (int i = 0; i < m - 1; i++) {
    std::cin >> row;
    for (int j = 0; j < n; j++) {
      if (row[j] == 'v') {
        dents_pionowo[i][j] = 1;
      }
    }
  }

  for (int i = 0; i < n - 1; i++) {
    std::cin >> row;
    for (int j = 0; j < m; j++) {
      if (row[j] == 'v') {
        dents_poziomo[i][j] = 1;
      }
    }
  }



  return 0;
}