#ifndef VILAOFORTE_HPP
#define VILAOFORTE_HPP

/*
Essa classe é o seguinte: a cada ataque que o NPC desse tipo der ao MC, ele ficará mais rápido.
*/

#include "NPCVilao.hpp"

class VilaoForte: public NPCVilao
{
public:
    VilaoForte(const ObjetoDeJogo (&obj), int velocidadeBase, int danoBase, int incrementoDano) : NPCVilao(obj, velocidadeBase, danoBase), incrementoDano(incrementoDano),\
    movimentoBaixo(true), movimentoCima(false) {}
    ~VilaoForte() {}

    virtual int atacar() {
        if(getDanoNpc() == 10) {
            setDanoNpc(10);
        }
        else {
            setDanoNpc((getDanoNpc() + incrementoDano));
        }

        return getDanoNpc();
    }

    virtual void update() {
        if(movimentoBaixo == false && movimentoCima == true && getPosL() > 7) {
            moveUp(getVelocidadeNpc());
        }

        if(getPosL() == 9) {
            movimentoBaixo = true;
            movimentoCima = false;
        }
        if(movimentoBaixo == true && movimentoCima == false && getPosL() < 64) {
            moveDown(getVelocidadeNpc());
        }

        if(getPosL() == 63) {
            movimentoBaixo = false;
            movimentoCima = true;
        }
    }

private:
    int incrementoDano;
    bool movimentoBaixo;
    bool movimentoCima;

};

#endif