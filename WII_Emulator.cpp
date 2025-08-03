/*
Nick Ha

WII.h
Guided Practice 9
7/20/2025
*/
#pragma once
#ifndef WII_EMULATOR_H
#define WII_EMULATOR_H

#include <iostream>
#include <string>

#include "RetroEmulator.h"

class WII_Emulator : public RetroEmulator
{
public:
	WII_Emulator(const std::string& name) : RetroEmulator(name) {}

	//have to use overide in order for virtual to work for WII loadGame
	void loadGame(const std::string& gameName) const override
	{
		std::cout << "Loading" << gameName
			<< " on " << name << ", Enjoy your WII console nostagia" << std::endl;
	}
};
#endif // !SNES_EMULATOR_H

