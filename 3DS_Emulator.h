/*
Nick Ha

3DS.h
Guided Practice 9
7/20/2025
*/
#pragma once
#ifndef _3DS_EMULATOR_H
#define _3DS_EMULATOR_H

#include <iostream>
#include <string>

#include "RetroEmulator.h"

class _3DS_Emulator : public RetroEmulator
{
public:
	_3DS_Emulator(const std::string& name) : RetroEmulator(name) {}

	//have to use overide in order for virtual to work for 3DS loadGame
	void loadGame(const std::string& gameName) const override
	{
		std::cout << "Loading" << gameName
			<< " on " << name << ", Enjoy your 3DS console nostagia" << std::endl;
	}
};
#endif 

