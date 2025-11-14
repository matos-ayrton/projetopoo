#ifndef VILAOACELERADO_HPP
#define VILAOACELERADO_HPP

/*
Essa classe é o seguinte: a cada ataque que o NPC desse tipo der ao MC, ele ficará mais rápido.
*/

#include "NPCVilao.hpp"

class VilaoAcelerado: public NPCVilao
{
public:
    VilaoAcelerado(const ObjetoDeJogo (&obj), int velocidadeBase, int danoBase, int incrementoVelocidade) : NPCVilao(obj, velocidadeBase, danoBase), incrementoVelocidade(incrementoVelocidade),\
    movimentoEsquerda(true), movimentoDireita(false) {}
    ~VilaoAcelerado() {}

    virtual int atacar() {
        if(getVelocidadeNpc() == 7) {
            setVelocidadeNpc(7);
        }
        else{
            setVelocidadeNpc((getVelocidadeNpc() + incrementoVelocidade));
        }
        return getDanoNpc();
    }

    virtual void update() {
        if(movimentoDireita == false && movimentoEsquerda == true && getPosC() > 1) {
            if(((getPosC()) - incrementoVelocidade) < 6){
                moveLeft(1);
            }
            else {
                moveLeft(getVelocidadeNpc());
            }
        }

        else if(getPosC() == 1) {
            movimentoDireita = true;
            movimentoEsquerda = false;
        }
        if(movimentoDireita == true && movimentoEsquerda == false && getPosC() < 125) {
            if((getPosC()) + incrementoVelocidade > 120){
                moveRight(1);
            }
            else {
                moveRight(getVelocidadeNpc());
            }
        }
        else if(getPosC() == 125) {
            movimentoDireita = false;
            movimentoEsquerda = true;
        }
    }

private:
    int incrementoVelocidade;
    bool movimentoEsquerda;
    bool movimentoDireita;

};

#endif