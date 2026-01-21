#include "Pikachu.h"
#include <stdio.h>

Pikachu::Pikachu(const char* name) {
	this->name = name;
	printf("1‘Ì–Ú : %s\n", name);
}

Pikachu::~Pikachu() {
}

Pikachu::Pikachu(const Pikachu& obj) {
	printf("%s‚ğƒRƒs[\n", obj.name);
	name = obj.name;
	printf("2‘Ì–Ú : %s\n", name);
}