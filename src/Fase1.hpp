#ifndef FASE1_HPP
#define FASE1_HPP

#include "ASCII_Engine/Fase.hpp"
#include <string>
#include <list>

#include "VilaoAcelerado.hpp"
#include "VilaoForte.hpp"
#include "Sorvete.hpp"

class Fase1: public Fase
{
public:
    Fase1(std::string name, const Sprite &bkg) : Fase(name,bkg) {}
	Fase1(std::string name, const SpriteAnimado &bkg) : Fase(name,bkg) {}

	virtual ~Fase1() {}
	
	virtual void init();
	virtual unsigned run(SpriteBuffer &screen);
	
	bool colideComBloco() const;
	
private:
	VilaoAcelerado *npcVeloz[2];
	VilaoForte *npcForte[2];
	Sorvete *sorvete;
	ObjetoDeJogo *fruta[30];
	
	TextSprite *life;
	TextSprite *frutasAColetar;
	
	std::list<ObjetoDeJogo*> colisoes;
};

#endif