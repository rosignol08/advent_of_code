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

long long applique(long long val, const Bouton& btn){
    long long resultat = val;
    switch (btn.type){
    case Type::Ajou:
        val = stoll(to_string(val).append(btn.A));
        break;
    case Type::Mul:
        val = val * stoll(btn.A);
        break;
    case Type::Div:
        val = val/stoll(btn.A);
        break;
    case Type::Remplace:
        {string nombre_base = to_string(val);
        for(auto & elem : nombre_base){
            if(elem == btn.A[0])elem = btn.B[0];
        }
        val = stoll(nombre_base);
        break;}
    case Type::Oct:
        {long long res = 0;
        long long temp = val;
        int reste = 0;
        long long i = 1;
        while (temp != 0) {
            reste = temp % 8;
            temp /= 8;
            res += reste * i;
            i *= 10;
        }
        val = res;
        break;}
    case Type::Bksp:
        {string tempo = to_string(val);
        if(tempo.size() <= 1){
            val = 0;
        }else{
            tempo.pop_back();
            val = stoll(tempo);
        }
        break;}
    default:
        break;
    }
    if(val > 9999){return resultat;}else{return val;}
}

int main (void){
    std::vector<long long> etape_actuelle = {0};
    unordered_set <long long> liste;
    liste.insert(0);
    string filename = "input.txt";
    string elem = "";
    std::vector<Bouton> Les_Boutons;
    fstream fs;

    fs.open(filename, std::ios::in);
    if (!fs.is_open()){
        cerr << "Erreur " << filename << "\n";
        return 1;
    }

    while(fs>>elem){
        std::string operation = elem.substr(1, elem.size() - 2);
        Bouton btn;
        if(operation == "oct"){
            btn.type = Type::Oct;
        }else if(operation == "bksp"){
            btn.type = Type::Bksp;
        }else if(operation [0] == '*'){
            btn.type = Type::Mul;
            btn.A = operation.substr(1);
        }else if(operation [0] == '/'){
            btn.type = Type::Div;
            btn.A = operation.substr(1);
        }else if(size_t pos = operation.find("->"); pos != std::string::npos){
            btn.type = Type::Remplace;
            btn.A = operation.substr(0, pos);
            btn.B = operation.substr(pos + 2);
        }else{
            btn.type = Type::Ajou;
            btn.A = operation;
        }
        Les_Boutons.push_back(btn);
    }
    
    while (!etape_actuelle.empty()){
        std::vector<long long> prochaine_etape;
        for(auto & val : etape_actuelle ){
            for(auto & btn : Les_Boutons){
                long long res = applique(val, btn);
                if(liste.insert(res).second) prochaine_etape.push_back(res);
            }
        }
        etape_actuelle = std::move(prochaine_etape);
    }
    long long somme = 0;
    for (long long val : liste) {
        somme += val;
    }
    cout << "total :" << somme << endl;
    return 0;
}