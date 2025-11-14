#include "Fase1.hpp"
#include "ASCII_Engine/Core/ColorHandler.hpp"
#include "VilaoAcelerado.hpp"
#include "VilaoForte.hpp"
#include <iostream>

void Fase1::init()
{
    sorvete = new Sorvete(ObjetoDeJogo("sorv", Sprite("rsc/sorvete.img", COR::MAGENTA), 64, 0));
    objs.push_back(sorvete);

	npcVeloz[0] = new VilaoAcelerado(ObjetoDeJogo("npcR1", Sprite("rsc/krab.img", COR::VERMELHA), 15, 66),3, 2, 2);
	objs.push_back(npcVeloz[0]);
	npcVeloz[1] = new VilaoAcelerado(ObjetoDeJogo("npcR2", Sprite("rsc/krab.img", COR::VERMELHA), 64, 125),3, 2, 2);
	objs.push_back(npcVeloz[1]);
	npcForte[0] = new VilaoForte(ObjetoDeJogo("npcForte", Sprite("rsc/flamingo.img", COR::ROSA), 11, 3), 2, 2, 1);
	objs.push_back(npcForte[0]);
	npcForte[1] = new VilaoForte(ObjetoDeJogo("npcForte2", Sprite("rsc/flamingo.img", COR::ROSA), 35, 130), 2, 2, 1);
	objs.push_back(npcForte[1]);

	fruta[0] = new ObjetoDeJogo("pera1", Sprite("rsc/pera.img", COR::VERDE), 33, 23);
    objs.push_back(fruta[0]);

	fruta[1] = new ObjetoDeJogo("pera2", Sprite("rsc/pera.img", COR::VERDE), 33, 30);
    objs.push_back(fruta[1]);

	fruta[2] = new ObjetoDeJogo("pera3", Sprite("rsc/pera.img", COR::VERDE), 33, 37);
    objs.push_back(fruta[2]);

	fruta[3] = new ObjetoDeJogo("abacaxi1", Sprite("rsc/abacaxi.img", COR::MARROM), 7, 45);
    objs.push_back(fruta[3]);

	fruta[4] = new ObjetoDeJogo("banana1", Sprite("rsc/banana.img", COR::AMARELA), 65, 96);
    objs.push_back(fruta[4]);

	fruta[5] = new ObjetoDeJogo("banana2", Sprite("rsc/banana.img", COR::AMARELA), 65, 103);
    objs.push_back(fruta[5]);

	fruta[6] = new ObjetoDeJogo("banana3", Sprite("rsc/banana.img", COR::AMARELA), 65, 110);
    objs.push_back(fruta[6]);

	fruta[7] = new ObjetoDeJogo("abacaxi2", Sprite("rsc/abacaxi.img", COR::MARROM), 7, 38);
    objs.push_back(fruta[7]);

	fruta[8] = new ObjetoDeJogo("abacaxi3", Sprite("rsc/abacaxi.img", COR::MARROM), 7, 31);
    objs.push_back(fruta[8]);

	fruta[9] = new ObjetoDeJogo("uva1", Sprite("rsc/uva.img", COR::VERDE), 43, 66);
    objs.push_back(fruta[9]);

	fruta[10] = new ObjetoDeJogo("uva2", Sprite("rsc/uva.img", COR::VERDE), 50, 66);
    objs.push_back(fruta[10]);

	fruta[11] = new ObjetoDeJogo("uva3", Sprite("rsc/uva.img", COR::VERDE), 57, 66);
    objs.push_back(fruta[11]);

	fruta[12] = new ObjetoDeJogo("abacaxi4", Sprite("rsc/abacaxi.img", COR::MARROM), 7, 90);
    objs.push_back(fruta[12]);

	fruta[13] = new ObjetoDeJogo("abacaxi5", Sprite("rsc/abacaxi.img", COR::MARROM), 7, 97);
    objs.push_back(fruta[13]);

	fruta[14] = new ObjetoDeJogo("abacaxi6", Sprite("rsc/abacaxi.img", COR::MARROM), 7, 104);
    objs.push_back(fruta[14]);

	fruta[15] = new ObjetoDeJogo("uva4", Sprite("rsc/uva.img", COR::VERDE), 36, 66);
    objs.push_back(fruta[15]);

	fruta[16] = new ObjetoDeJogo("uva5", Sprite("rsc/uva.img", COR::VERDE), 29, 66);
    objs.push_back(fruta[16]);

	fruta[17] = new ObjetoDeJogo("uva6", Sprite("rsc/uva.img", COR::VERDE), 22, 66);
    objs.push_back(fruta[17]);

	fruta[18] = new ObjetoDeJogo("banana4", Sprite("rsc/banana.img", COR::AMARELA), 65, 22);
    objs.push_back(fruta[18]);

	fruta[19] = new ObjetoDeJogo("banana5", Sprite("rsc/banana.img", COR::AMARELA), 65, 29);
    objs.push_back(fruta[19]);

	fruta[20] = new ObjetoDeJogo("banana6", Sprite("rsc/banana.img", COR::AMARELA), 65, 36);
    objs.push_back(fruta[20]);

	fruta[21] = new ObjetoDeJogo("pera4", Sprite("rsc/pera.img", COR::VERDE), 33, 96);
    objs.push_back(fruta[21]);

	fruta[22] = new ObjetoDeJogo("pera5", Sprite("rsc/pera.img", COR::VERDE), 33, 103);
    objs.push_back(fruta[22]);

	fruta[23] = new ObjetoDeJogo("pera6", Sprite("rsc/pera.img", COR::VERDE), 33, 110);
    objs.push_back(fruta[23]);

	fruta[24] = new ObjetoDeJogo("maca", Sprite("rsc/maca.img", COR::VERMELHA), 25, 4);
    objs.push_back(fruta[24]);

	fruta[25] = new ObjetoDeJogo("maca2", Sprite("rsc/maca.img", COR::VERMELHA), 40, 4);
    objs.push_back(fruta[25]);

	fruta[26] = new ObjetoDeJogo("maca3", Sprite("rsc/maca.img", COR::VERMELHA), 55, 4);
    objs.push_back(fruta[26]);

	fruta[27] = new ObjetoDeJogo("maca4", Sprite("rsc/maca.img", COR::VERMELHA), 25, 130);
    objs.push_back(fruta[27]);

	fruta[28] = new ObjetoDeJogo("maca5", Sprite("rsc/maca.img", COR::VERMELHA), 40, 130);
    objs.push_back(fruta[28]);

	fruta[29] = new ObjetoDeJogo("maca6", Sprite("rsc/maca.img", COR::VERMELHA), 55, 130);
    objs.push_back(fruta[29]);


	objs.push_back(new ObjetoDeJogo("B1",Sprite("rsc/gelo.img", COR::CIANO), 58,15));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B2",Sprite("rsc/gelo.img", COR::CIANO),58,22));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B3",Sprite("rsc/gelo.img", COR::CIANO),58,29));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B4",Sprite("rsc/gelo.img", COR::CIANO),58,36));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B5",Sprite("rsc/gelo.img", COR::CIANO),58,43));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B6",Sprite("rsc/gelo.img", COR::CIANO),58,88));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B7",Sprite("rsc/gelo.img", COR::CIANO),58,95));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B8",Sprite("rsc/gelo.img", COR::CIANO), 58,102));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B9",Sprite("rsc/gelo.img", COR::CIANO), 58,109));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B10",Sprite("rsc/gelo.img", COR::CIANO), 58,116));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B11",Sprite("rsc/gelo.img", COR::CIANO), 55,15));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B12",Sprite("rsc/gelo.img", COR::CIANO),55,22));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B13",Sprite("rsc/gelo.img", COR::CIANO),55,29));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B14",Sprite("rsc/gelo.img", COR::CIANO),55,36));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B15",Sprite("rsc/gelo.img", COR::CIANO),55,43));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B16",Sprite("rsc/gelo.img", COR::CIANO),55,88));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B17",Sprite("rsc/gelo.img", COR::CIANO),55,95));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B18",Sprite("rsc/gelo.img", COR::CIANO), 55,102));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B19",Sprite("rsc/gelo.img", COR::CIANO), 55,109));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B20",Sprite("rsc/gelo.img", COR::CIANO), 55,116));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B21",Sprite("rsc/gelo.img", COR::CIANO), 40,22));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B22",Sprite("rsc/gelo.img", COR::CIANO), 40,29));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B23",Sprite("rsc/gelo.img", COR::CIANO), 40,36));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B24",Sprite("rsc/gelo.img", COR::CIANO), 40,95));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B25",Sprite("rsc/gelo.img", COR::CIANO), 40,102));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B26",Sprite("rsc/gelo.img", COR::CIANO), 40,109));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B27",Sprite("rsc/gelo.img", COR::CIANO), 25,22));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B28",Sprite("rsc/gelo.img", COR::CIANO), 25,29));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B29",Sprite("rsc/gelo.img", COR::CIANO),25,36));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B30",Sprite("rsc/gelo.img", COR::CIANO),25,95));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B31",Sprite("rsc/gelo.img", COR::CIANO),25,102));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B32",Sprite("rsc/gelo.img", COR::CIANO),25,109));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B33",Sprite("rsc/gelo.img", COR::CIANO),22,95));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B34",Sprite("rsc/gelo.img", COR::CIANO),22,102));
	colisoes.push_back(objs.back());
	
	objs.push_back(new ObjetoDeJogo("B35",Sprite("rsc/gelo.img", COR::CIANO), 22,109));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B36",Sprite("rsc/gelo.img", COR::CIANO), 22,22));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B37",Sprite("rsc/gelo.img", COR::CIANO), 22,29));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B38",Sprite("rsc/gelo.img", COR::CIANO), 22,36));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B39",Sprite("rsc/gelo.img", COR::CIANO), 7, 1));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B40",Sprite("rsc/gelo.img", COR::CIANO), 7, 8));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B41",Sprite("rsc/gelo.img", COR::CIANO), 7, 15));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B42",Sprite("rsc/gelo.img", COR::CIANO), 7, 58));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B43",Sprite("rsc/gelo.img", COR::CIANO), 7, 65));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B44",Sprite("rsc/gelo.img", COR::CIANO), 7, 72));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B45",Sprite("rsc/gelo.img", COR::CIANO), 7, 117));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B46",Sprite("rsc/gelo.img", COR::CIANO), 7, 124));
	colisoes.push_back(objs.back());

	objs.push_back(new ObjetoDeJogo("B47",Sprite("rsc/gelo.img", COR::CIANO), 7, 131));
	colisoes.push_back(objs.back());
	

	objs.push_back(new ObjetoDeJogo("Life",TextSprite("####################"),3,97));
	SpriteBase *tmp = const_cast<SpriteBase*> (objs.back()->getSprite());
	life = dynamic_cast<TextSprite*> (tmp);

	objs.push_back(new ObjetoDeJogo("fase",TextSprite("1"),3,9));

	objs.push_back(new ObjetoDeJogo("fac",TextSprite("30"),3,55));
	SpriteBase *tmp2 = const_cast<SpriteBase*> (objs.back()->getSprite());
	frutasAColetar = dynamic_cast<TextSprite*> (tmp2);
}

unsigned Fase1::run(SpriteBuffer &screen)
{
	std::string ent;
	
	draw(screen);
	system("cls");
	show(screen);

	while(true)
	{
		getline(std::cin,ent);
		
		int posL = sorvete->getPosL(), posC= sorvete->getPosC();
		
		if (ent == "w" && sorvete->getPosL() > 7)
			sorvete->moveUp(3);
		else if (ent == "s" && sorvete->getPosL() < screen.getAltura() - 10)
			sorvete->moveDown(3);
		else if (ent == "a" && sorvete->getPosC() > 0)
			sorvete->moveLeft(3);
		else if (ent == "d" && sorvete->getPosC() < screen.getLarguraMax() - sorvete->getSprite()->getLarguraMax() - 1)
			sorvete->moveRight(3);

		else if (ent == "q")
			return Fase::END_GAME;

		if (colideComBloco()) 
			sorvete->moveTo(posL,posC);

		for (int g = 0; g < 2; g++) {
				if (sorvete->colideCom(*npcVeloz[g])) {
					sorvete->sofrerAtaque(npcVeloz[g]->atacar());
					
					if (!sorvete->isAlive())
						return Fase::GAME_OVER;
					
					life->setText(std::string(sorvete->getLife()/5,'#'));
				}
		}

		for (int g = 0; g < 2; g++) {
				if (sorvete->colideCom(*npcForte[g])) {
					sorvete->sofrerAtaque(npcForte[g]->atacar());
					
					if (!sorvete->isAlive())
						return Fase::GAME_OVER;
					
					life->setText(std::string(sorvete->getLife()/5,'#'));
				}
		}


		for (int g = 0 ; g < 30 ; g++){
			if (sorvete->colideComBordas(*fruta[g])) {
				sorvete->coletarFrutas();
				fruta[g]->desativarObj();

				frutasAColetar->setText(std::to_string(30 - sorvete->getQntFrutasAtuais()));

				if(sorvete->getQntFrutasAtuais() == 30)
					sorvete->coletouFrutas();
			}
		}
		
		if(sorvete->allFrutasColetadas())
			return Fase::LEVEL_COMPLETE;

		update();
		draw(screen);
		system("cls");
		show(screen);
	}
}


bool Fase1::colideComBloco() const
{
	for (auto it = colisoes.begin() ; it != colisoes.end() ; ++it)
		if (sorvete->colideComBordas(**it)) {
			return true;
		}
	
	return false;
}