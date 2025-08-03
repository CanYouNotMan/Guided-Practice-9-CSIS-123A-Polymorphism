/*
Nick Ha

RetroEmulator.h
Guided Practice 9
7/20/2025
*/
#pragma once
#ifndef RETROEMULATOR_H
#define RETROEMULATOR_H

#include <iostream>
#include <string>

class RetroEmulator
{
protected:
	std::string name;

public:

	//constructors
	RetroEmulator(const std::string& name) : name(name) {}

	//Purely virutal functions for loading a game
	//set it up so other file who use loadGame can override and change how they want
	//to implement game
	virtual void loadGame(const std::string& ganeName) const = 0;

	virtual ~RetroEmulator() {};

};

#endif // !RETROEMULATOR_H

