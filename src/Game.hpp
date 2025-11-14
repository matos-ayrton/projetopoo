#ifndef GAME_HPP
#define GAME_HPP

#include "Fase1.hpp"
#include "ASCII_Engine/Sprite.hpp"
#include "ASCII_Engine/SpriteAnimado.hpp"
#include "ASCII_Engine/SpriteBuffer.hpp"

class Game
{
public:
	Game(){}
	~Game(){}
	
	static void run()
	{
		SpriteBuffer buffer(142,72);
	
		Fase1 fase1("Fase1",Sprite("rsc/basefase.img"));
		
		fase1.init();
		int f1 = fase1.run(buffer);
		if (f1 == Fase::GAME_OVER){
			std::cout << "VOCE PERDEU! Atente-se a sua barra de vida..." << std::endl;
    	}
	}
};

#endif // GAME_HPP