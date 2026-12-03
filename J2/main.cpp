#include <iostream>

std::string chemin = "roygbv";

// (((cible - actuel - 1) mod 6) + 1)
int resultat = 0;

std::string instruction = "rvgovgoggygrgovoogogoygoryryorgyyrrgoygggrvrrvroggrgyrgvoggrygroggrygovrogorggvvoorrggoggrvgoogrggrvyororroovrgvrgroggoyogggvorggyvrovyrrgrorvygggrgvrrgrgroggvvoggyvvrygrogygyyooyvgggogoggygrorooyogrvrggvrrggorogryorrrggogrrrrvyvrrorrrogoygvggvogorgrrvogygroyrygrvooggrrovvoryvorggvyyyrorrgyoorrorrgvrvoggroorovggrgvgrvrgorryogoygvvgoyrrorgrvgyvogorygyrgoorovorgrrrrroyggrvrggyggorgrorgrogvgrrgyrvvygrgyorororggrvyvyooorgggrrygryvoogygggrrryvoyorvvyrgrvogrgggggggovorgvrroyvgvorrrryggogryyoogvyogyrvrrrooogrvorgyogroyoroogroyvgvygovooggrrrrrovrrorggvrggggggyvyvgggoororoorryrgyrgrrvrygogoyggorgyrvgorrrgorgrggoogyyyvgyoroyyyroyogrrvrrggryryyoygogyygrrvrvgrororogvrgggyyvvoovyoryrgooyvyrooyvvogyvrgrrorovygovyoyovygygoygyvgyrvgryorvgrgyvyoogrryyrvrvgrrvrgogorrooooggroryyrgrvyogorrgyyyroyoooorvrooryvogororovyrgyovyggoorrrvgroororgvrvygrgoryrggyoggoggyroogvygooyoggorgovvvoorogvvrogrygrrvgyggorogryrogrovrgrgogygrvyggvyogrgrgogggygoorggovg";
std::string rearange = "";

int main(void){
    int element_actuel = 0;
    int dist = 0;
    int actuel = 0;
    int stock [6] = {0};
    std::pair <int,int>  max = {0,0};
    for(auto element : instruction ){
            element_actuel = chemin.find(element);
            stock[element_actuel] ++;
        }
        for(int i = 0; i < instruction.size(); ++i){
            max = {0,0};
            for(int a = 0 ; a < 6 ; ++a){
                if(stock[a] > 0){
                    dist = (((a - actuel) +5)%(6)) + 1;
                    if(dist > max.second){
                        max.first = a;//la meilleur lettre la plus loin
                        max.second = dist;
                    }
                }
            }
            resultat += max.second;
            actuel = max.first;
            stock[actuel] --;
            rearange.push_back(chemin[actuel]);
        }
    std::cout << resultat << std::endl;
    std::cout << rearange << std::endl;
    return 0;
}


int partie1(void){
    int cible = 0;
    int dist = 0;
    int actuel = 0;
    for(auto element : instruction ){
        cible = chemin.find(element);
        dist = (((cible - actuel) +5)%(6)) + 1;
        resultat += dist;
        actuel = cible;
        std::cout << "cible : " << cible << std::endl;
        std::cout << "actuel : " << actuel << std::endl;
    }
    //std::cout << element << std::endl;
    //int dist = (((cible - actuel - 1) mod 6) + 1);
    std::cout << resultat << std::endl;
    return 0;
}
