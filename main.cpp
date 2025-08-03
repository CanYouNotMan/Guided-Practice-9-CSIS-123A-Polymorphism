/*
Nick Ha

main.cpp
Guided Practice 9
7/20/2025
*/
#include <iostream>
#include <vector>

#include "RetroEmulator.h"
#include "NES_Emulator.h"
#include "3DS_Emulator.h"
#include "SNES_Emulator.h"
#include "WII.h"

int main()
{
	//Create a vector of RetroEmulator pointers

	//Polymorphism in C++ only works through pointers or references.
	//If you store objects directly(std::vector<RetroEmulator>), 
	//slicing occurs : only the base part is kept, and derived class behavior is lost.
	std::vector<RetroEmulator*> emulators;
	emulators.push_back(new NES_Emulator("Nintendo Entertainment System Emulator"));
	emulators.push_back(new SNES_Emulator("Super Nintendo Entertainment System Emulator"));
	emulators.push_back(new _3DS_Emulator("Hand Held Nintendo Entertainment System Emulator"));
	emulators.push_back(new WII_Emulator("Nintendo Joycon Entertainment System Emulator"));

	std::vector<std::string> gamesNES = { " Super Mario Bros. 3", " Contra" };
	std::vector<std::string> gamesSNES = { " Super Mario Bros.", " The Legend of Zelda: A link to the past" };
	std::vector<std::string> games3DS = { " Super Mario Bros. 2", " Mario Kart 7" };
	std::vector<std::string> gamesWII = { " Mario Kart WII.", " Wii Sport" };

	// Load games for each emulator
	for (const auto& game : gamesNES)			//load game from gamesNES file
	{
		emulators[0]->loadGame(game);
	}

	for (const auto& game : gamesSNES)			//load game from gamesSNES file
	{
		emulators[1]->loadGame(game);
	}

	for (const auto& game : games3DS)			//load game from games3DS file
	{
		emulators[2]->loadGame(game);
	}

	for (const auto& game : gamesWII)			//load game from gamesWII file
	{
		emulators[3]->loadGame(game);
	}

	//cleanup
	for (auto emulator : emulators)
	{
		delete emulator;
	}
	return 0;
}