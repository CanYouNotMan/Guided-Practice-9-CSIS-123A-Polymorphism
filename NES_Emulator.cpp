/*
Nick Ha

NES.h
Guided Practice 9
7/20/2025
*/
#pragma once
#ifndef NES_Emulator_H
#define NES_Emulator_H

#include <iostream>
#include <string>

#include "RetroEmulator.h"

class NES_Emulator : public RetroEmulator
{
public:
	NES_Emulator(const std::string& name) : RetroEmulator(name) {}

	//have to use overide in order for virtual to work for NES loadGame
	void loadGame(const std::string& gameName) const override
	{
		std::cout << "Loading" << gameName
			<< " on " << name << ", Enjoy your 8-bits nostagia" << std::endl;
	}
};

#endif