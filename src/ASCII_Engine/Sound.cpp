#include "Sound.hpp"
#include <sstream>
#include <fstream>

#include <sys/types.h>
//#include <sys/wait.h>
#include <signal.h>
#include <unistd.h>

Sound::Sound(std::string soundName) : soundName(soundName),PID_child(-1),paused(false)
{

}

Sound::~Sound()
{

}

//nao funciona se soundName tiver espacos
bool Sound::play(unsigned times)
{

}


bool Sound::playloop() 
{
	return play(0);
}


bool Sound::stop()
{

}

bool Sound::pause()
{

}

bool Sound::unpause()
{
}


bool Sound::isplaying() const 
{

}