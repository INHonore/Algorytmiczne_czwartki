#include <bits/stdc++.h>
#include <iostream>
#include <string>


int szybkie_parsowanie(std::string_view s) {
    long long res = 0;
    for (char c : s) {
        res = res * 10 + (c - '0');
    }
    return res;
}

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    long long dlugosc;
    std::string ciag_znakow;
    std::string liczba_str = "0";
    long long suma = 0;
    long long itr = 0;
    std::cin >> dlugosc;
    std::cin >> ciag_znakow;

    for (char znak : ciag_znakow) {
        long long v = znak; // ASCII Val converted
        if (znak <= 57) {
            liczba_str += znak;
        } else {
            suma += szybkie_parsowanie(liczba_str);
            liczba_str = "0";
        } 
    }
    suma += szybkie_parsowanie(liczba_str);
    std::cout << suma;

    return 0;
}