#ifndef NPCVILAO_HPP
#define NPCVILAO_HPP

#include "ASCII_Engine/ObjetoDeJogo.hpp"

class NPCVilao: public ObjetoDeJogo
{
public:
    NPCVilao(const ObjetoDeJogo(&obj), int velocidade, int dano) : ObjetoDeJogo(obj), velocidadeNpc(velocidade), dano(dano) {}
    virtual ~NPCVilao() {}

    virtual int atacar() = 0;
    virtual void update() = 0;
    void setVelocidadeNpc(int velocidadeNpc) {this->velocidadeNpc = velocidadeNpc;}
    void setDanoNpc(int danoNpc) {dano = danoNpc;} 
    int getVelocidadeNpc() {return velocidadeNpc;}
    int getDanoNpc() {return dano;}

private:
    int velocidadeNpc;
    int dano;

};

#endif