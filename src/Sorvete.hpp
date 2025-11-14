#ifndef SORVETE_HPP
#define SORVETE_HPP

#include "ASCII_Engine/ObjetoDeJogo.hpp"

class Sorvete: public ObjetoDeJogo
{
public:
    Sorvete(const ObjetoDeJogo &obj, int life = 100) : ObjetoDeJogo(obj), todasFrutasColetadas(false), frutasColetadas(0), life(life) {}
    virtual ~Sorvete(){}

    void coletouFrutas() {todasFrutasColetadas = true;}
    bool allFrutasColetadas() {return todasFrutasColetadas;}
    void coletarFrutas() {frutasColetadas++;}
    void sofrerAtaque(int ataque) {life = (life - ataque >= 0)?(life - ataque):0;}
    bool isAlive() {return life != 0;}
    int getLife() {return life;}
    int getQntFrutasAtuais() {return frutasColetadas;}

private:
    bool todasFrutasColetadas;
    int frutasColetadas;
    int life;

};

#endif