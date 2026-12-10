#include <algorithm>
#include <iostream>
#include <vector>


std::vector<int> scalanie(const std::vector<int>& tablica1, const std::vector<int>& tab2) {
    std::vector<int> scalona_tablica;
    scalona_tablica.reserve(tablica1.size() + tab2.size()); // Rezerwacja pamięci z góry
    
    size_t i = 0;
    size_t j = 0;

    while (i < tablica1.size() && j < tab2.size()) {
        if (tablica1[i] <= tab2[j]) { 
            scalona_tablica.push_back(tablica1[i]);
            i++;
        } else {
            scalona_tablica.push_back(tab2[j]);
            j++;
        }
    }

    while (i < tablica1.size()) {
        scalona_tablica.push_back(tablica1[i]);
        i++;
    }
    while (j < tab2.size()) {
        scalona_tablica.push_back(tab2[j]);
        j++;
    }

    return scalona_tablica;
}

std::vector<int> merge_sort(const std::vector<int>& tablica_do_zmergowania) {
    int wielkosc_vec = tablica_do_zmergowania.size();

    if (wielkosc_vec <= 1) { 
        return tablica_do_zmergowania;
    } else {
        auto srodek = tablica_do_zmergowania.begin() + (wielkosc_vec / 2);
        std::vector<int> tab1(tablica_do_zmergowania.begin(), srodek);
        std::vector<int> tab2(srodek, tablica_do_zmergowania.end());

        return scalanie(merge_sort(tab1), merge_sort(tab2));
    }
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int liczba_musz;
    std::vector<int> moc_musz;

    if (std::cin >> liczba_musz && liczba_musz > 0) {
        moc_musz.reserve(liczba_musz);
        for (int i = 0; i < liczba_musz; i++) {
            int moc;
            std::cin >> moc;
            moc_musz.push_back(moc);
        }

        moc_musz = merge_sort(moc_musz);
        
        int n = moc_musz.size();
        int koniec = std::max(0, n - 10);
        
        for (int i = n - 1; i >= koniec; i--) {
            std::cout << moc_musz[i] << " ";
        }
        std::cout << "\n";
    }
    
    return 0;
}
