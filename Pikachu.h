#pragma once

class Pikachu
{
public:
	Pikachu(const char* name);
	~Pikachu();
	Pikachu(const Pikachu& obj);

private:
	const char* name;
};

