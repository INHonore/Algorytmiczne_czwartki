#include <bits/stdc++.h>

int zadanie(long long dlugosc_lizaka, std::vector<int> lizak){
    int wynik = 0;
    for(int i=0;i<dlugosc_lizaka;i++){
        if(lizak[i] == 1){
            wynik++;
        }
    }
    return wynik;
}

int main(){
    long long dlugosc_lizaka;
    int temp;
    std::vector<int> lizak;
    std::cin >> dlugosc_lizaka;

    for(int i=0;i<dlugosc_lizaka;i++){
        std::cin >> temp;
        lizak.push_back(temp);
    }



    return 0;
}