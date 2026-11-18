#include <iostream>
#include <map>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    long long n, temp;
    long long inwersje = 0;
    


    std::map<long long, long long> liczby;

    std::cin >> n;
    for (long long i = 0; i < n; i++) {
        std::cin >> temp;


        for (auto it = liczby.upper_bound(temp); it != liczby.end(); ++it) {

            inwersje += it->second; 
        }

        liczby[temp]++;
    }

    std::cout << inwersje << "\n";
    return 0;
}