/*
Nick Ha

SNES.h
Guided Practice 9
7/20/2025
*/
#pragma once
#ifndef SNES_EMULATOR_H
#define SNES_EMULATOR_H

#include <iostream>
#include <string>

#include "RetroEmulator.h"

class SNES_Emulator : public RetroEmulator
{
public:
	SNES_Emulator(const std::string& name) : RetroEmulator(name) {}

	//have to use overide in order for virtual to work for SNES loadGame
	void loadGame(const std::string& gameName) const override
	{
		std::cout << "Loading" << gameName
			<< " on " << name << ", Enjoy your 16-bits nostagia" << std::endl;
	}
};
#endif // !SNES_EMULATOR_H

