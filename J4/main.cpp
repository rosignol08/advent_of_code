#include <iostream>
#include <string>
#include <vector>
#include <fstream>
//std::string donnee = "";

using namespace std;

enum couleur : char{
    ROUGE='r',
    ORANGE='o',
    JAUNE='y',
    VERT='g',
    BLEU='b',
    VIOLET='v',
    VIDE='#'
};

void converti(const char lettre_, couleur& couleur_attendue_){
    switch (lettre_){
        case 'r':
            couleur_attendue_ = ROUGE;
            break;
        case 'o':
            couleur_attendue_ = ORANGE;
            break;
        case 'y':
            couleur_attendue_ = JAUNE;
            break;
        case 'g':
            couleur_attendue_ = VERT;
            break;
        case 'b':
            couleur_attendue_ = BLEU;
            break;
        case 'v':
            couleur_attendue_ = VIOLET;
            break;
        default:
            couleur_attendue_ = VIDE;
            break;
    }
}

int main(void){
    string filename = "input.txt";
    string code_bar = "";
    vector<string> entree;
    fstream fs;
    int N, total = 0;
    bool valide = false;
    couleur couleur_attendue;
    fs.open(filename, std::ios::in);
    if (!fs.is_open()){
        cerr << "Erreur " << filename << "\n";
        return 1;
    }

    while (getline(fs, code_bar)){
        if (!code_bar.empty()){
            N = code_bar.size();
            for(int k = 1; k <= N ; ++k){
                valide = true;
                for(int pos = 0; pos < k ; ++pos){
                    couleur_attendue = VIDE;

                    for(int index = pos; index < N ; index+=k){

                        char lettre = code_bar[index];
                        if(lettre != '?'){
                            if(couleur_attendue == VIDE){
                                converti(lettre,couleur_attendue);
                            }else if(lettre != couleur_attendue){
                                valide = false;
                                break;
                            }
                        }
                    
                    }
                    if(!valide){
                        break;
                    }
                }
                if (valide) {
                    total += k;
                    break; // On passe au code-barres suivant
                }
            }
        }
    }
    cout << total << endl;
    return 0;
    
}