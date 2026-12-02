#include <chrono>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std::chrono;

int main(void){
    auto start = high_resolution_clock::now();

    std::string filename = "input.txt";
    std::vector <int> liste;
    std::vector <std::pair<int, int>> cpteur;
    liste.reserve(2024);//le nb de nombre
    std::string nombre;
    std::fstream fs;

    auto end = high_resolution_clock::now();
    auto duration_init = duration_cast<microseconds>(end - start);
    std::cout << " init dure " << duration_init.count() << "µs" << std::endl;
    
    fs.open(filename, std::ios::in);
    if (!fs.is_open()){
        std::cerr << "Erreur " << filename << "\n";
        return 1;
    }
    auto start1 = high_resolution_clock::now();
    while(std::getline(fs, nombre)){
        if (!nombre.empty()) {
            liste.push_back(std::stoi(nombre));
        }
    }
    auto end1 = high_resolution_clock::now();
    auto duration_while = duration_cast<microseconds>(end1 - start1);
    std::cout << " remplissage dure " << duration_while.count() << "µs" << std::endl;
    fs.close();

    //tri du vecteur
    //liste
    auto start2 = high_resolution_clock::now();
    std::sort(liste.begin(),liste.end());
    auto end2 = high_resolution_clock::now();
    auto duration_trie = duration_cast<microseconds>(end2 - start2);
    std::cout << " trie dure " << duration_trie.count() << "µs" << std::endl;

    auto start3 = high_resolution_clock::now();
    for(auto elem : liste){
        if(!cpteur.empty() && cpteur.back().first == elem){
            //on a le mm nb
            cpteur.back().second ++;
        }else{
            cpteur.push_back({elem, 1});
        }
    }
    auto end3 = high_resolution_clock::now();
    auto duration_verif = duration_cast<microseconds>(end3 - start3);
    std::cout << " verification dure " << duration_verif.count() << "µs" << std::endl;

    auto start4 = high_resolution_clock::now();
    std::partial_sort( cpteur.begin(), cpteur.begin() + 5, cpteur.end(), [](const auto& a, const auto& b) {return a.second < b.second;});
    auto end4 = high_resolution_clock::now();
    auto duration_last = duration_cast<microseconds>(end4 - start4);
    std::cout << " tri partiel dure " << duration_last.count() << "µs" << std::endl;
    std::cout << "elem : ";
    for(int i = 0; i < 3 ; ++i){
        std::cout << cpteur[i].first << ":" << cpteur[i].second << " , ";
    }
    std::cout<<std::endl;
    return 0;
}
