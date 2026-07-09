#include <string>
#include "text_functions.h"
std::string upper_text(std::string name) {
	name[0] = toupper(name[0]);
	for (int i = 1; i < name.length(); i++) {
		name[i] = tolower(name[i]);
	}
	return name;
}
std::string lower_text(std::string text) {
	for (int i = 0; i < text.length(); i++) {
		text[i] = tolower(text[i]);
	}
	return text;
}