#include <chrono>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

int main(void){
    string filename = "input.txt";
    string ligne = "";
    vector<string> entree;
    fstream fs;

    fs.open(filename, std::ios::in);
    if (!fs.is_open())
    {
        cerr << "Erreur " << filename << "\n";
        return 1;
    }

    while (getline(fs, ligne))
    {
        if (!ligne.empty())
        {
            entree.push_back(ligne);
        }
    }
    // on a le tableau remplis
    /*mon idée :
     * je parcours chaque element du tableau et je regarde de x = 1 a x = longueur - position
     * idem pour y et je check si il y a un # à chaque position via 2 boucle pour XY et 2 pour les sous arbres
     */
    // normalement chaque ligne fait la meme taille
    int d = 1;
    int cpt = 0;
    for (int x = 0; x < entree[0].size(); ++x){
        for (int y = 0; y < entree.size(); ++y){
            if(entree[x][y] == '#'){
                while(d+x < entree[0].size() && d+y < entree[0].size()){
                    //pour chaque valeur de distance je test
                    //les 3 cas (0, d), (d, 0), (d, d)
                    if(entree[x][y+d] == '#' && entree[x+d][y] == '#' && entree[x+d][y+d] == '#'){
                        //on a un carré
                        cpt++;
                        cout << "carré (" << x << "," << y << ") , (" << x << "," << d << ") , " << "(" << d << "," << y << ") , (" << d << "," << d << ")" << endl;
                    }
                    cout << "j'ai :" << cpt << "carrés " << endl;
                    d++;
                }
                d = 1;
            }
        }
    }
    cout << "on a trouvé : " << cpt << "carrés" << endl;
    return 0;
}
