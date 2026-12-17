#include <string>
#include <iostream>
#include <unordered_set>
#include <vector>
#include <fstream>
#include <algorithm>

using namespace std;

enum class Type {
        Ajou,
        Mul,
        Div,
        Remplace,
        Oct,
        Bksp
    };

struct Bouton{
    Type type;
    string A,B;
};
//[A]
//[*A]
//[/A]
//[A->B]
//[oct]
//[bksp]

long long apply(long long val, const Bouton& btn){
    switch (btn.type){
    case Type::Ajou:
        /* code */
        break;
    case Type::Mul:
        /* code */
        break;
    case Type::Div:
        /* code */
        break;
    case Type::Remplace:
        /* code */
        break;
    case Type::Oct:
        /* code */
        break;
    case Type::Bksp:
        /* code */
        break;
    //Mul
    //Div
    //Remplace
    //Oct
    //Bksp
    default:
        break;
    }
}

int main (void){
    std::vector<long long> etape_actuelle = {0};
    unordered_set <long long> liste;
    string filename = "input.txt";
    string elem = "";
    //vector<string> entree;
    fstream fs;

    fs.open(filename, std::ios::in);
    if (!fs.is_open())
    {
        cerr << "Erreur " << filename << "\n";
        return 1;
    }
    while(fs>>elem){
        std::string operation = elem.substr(1, elem.size() - 2);
        Bouton btn;
        if(elem == "oct"){
            btn.type = Type::Oct;

        }else if("bksp"){
            btn.type = Type::Bksp;
        }else if(elem [0] == '*'){
            btn.type = Type::Mul;
        }else if(elem [0] == '/'){
            btn.type = Type::Div;
        }else if(elem.find("->") != std::string::npos){
            btn.type = Type::Remplace;
        }else{
            btn.type = Type::Ajou;
        }
        Les_Boutons.push_back(btn);
    }

    //getline(fs, ligne);//on a qu'une ligne donc pas besoin normalement de boucle
    /* j'ai besoin des [] pour voir les boutons où ils sont
    //nettoyage des []
    for(int i = 0; i<ligne.size() ;++i){
        if (ligne[i] == '[' || ']'){
            ligne.erase(ligne.begin() + i);
        }
    }
    */
    
    int nbbouton = count(ligne.begin(), ligne.end(), '[');


    std::vector<Bouton> Les_Boutons;
    string entree;//on imagine que entree contient une operation
    //parsing des boutons
    for(int i = 0; i < nbbouton; ++i){
        if(entree == "[%i]")
        Bouton btn;
        btn.type = Type::Ajou;
        Les_Boutons.pushback(btn);
    }

    
    for (int etape = 0; etape < 3; ++etape){

    }
}
