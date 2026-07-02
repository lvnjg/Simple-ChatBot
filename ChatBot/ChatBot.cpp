#include <iostream>
#include <string>
using namespace std;
string lower_text(string text);
string upper_text(string name);
int main() {
	string* user_questions = new string[100];
	string* bot_answers = new string[100];
	string user_text;
	string name;

	cout << "Bot's answer (Bot), user's answer (User). Type 0 to stop the chat." << endl;

	cout << "\nBot: Hello! I am Vega AI." << endl;
	cout << "Bot: What is your name?" << endl;
	cout << "User: ";
	getline(cin, name);
	name = upper_text(name);
	cout << "Bot: Nice to meet you, " << name << "!" << endl;

	user_questions[0] = "hi";
	user_questions[1] = "good morning";
	user_questions[2] = "good night";
	user_questions[3] = "how are you?";
	user_questions[4] = "i am fine too";
	user_questions[5] = "what is your name?";
	user_questions[6] = "what is my name?";
	user_questions[7] = "what can you do?";
	user_questions[8] = "how old are you?";
	user_questions[9] = "what is c++?";
	user_questions[10] = "thank you";
	user_questions[11] = "bye";
	user_questions[12] = "who created you?";
	user_questions[13] = "what is math?";
	user_questions[14] = "what is a computer?";
	user_questions[15] = "can you help me?";
	user_questions[16] = "what language do you speak?";
	user_questions[17] = "what is ai?";

	bot_answers[0] = "Hello, " + name + "! What would you like to talk about today?";
	bot_answers[1] = "Good morning, " + name + "!";
	bot_answers[2] = "Good night, " + name + ". Sleep well!";
	bot_answers[3] = "I'm doing well, " + name + ". How are you?";
	bot_answers[4] = "I'm glad to hear that!";
	bot_answers[5] = "My name is Vega AI.";
	bot_answers[6] = "Your name is " + name + ".";
	bot_answers[7] = "I can answer simple questions and have conversations.";
	bot_answers[8] = "I do not have an age like humans.";
	bot_answers[9] = "C++ is a powerful programming language.";
	bot_answers[10] = "You are welcome!";
	bot_answers[11] = "Goodbye, " + name + "!";
	bot_answers[12] = "I was created by a C++ programmer.";
	bot_answers[13] = "Math is the science of numbers and calculations.";
	bot_answers[14] = "A computer is a machine that processes information.";
	bot_answers[15] = "Of course! I will try my best, " + name + ".";
	bot_answers[16] = "I speak English.";
	bot_answers[17] = "AI means Artificial Intelligence.";
	int n = 17;

	while (true) {
		bool info = false;
		cout << "User: ";
		getline(cin, user_text);
		user_text = lower_text(user_text);
		if (user_text == "0" || user_text == "bye") {
			cout << "Bot: Goodbye, " + name + "!";
			break;
		}
		for (int i = 0; i <= n; i++) {
			if (user_text == user_questions[i]) {
				cout << "Bot: " << bot_answers[i] << endl;
				info = true;
				break;
			}
		}
		if (!info) {
			cout << "Bot: I don't know the answer. Tell me, please." << endl;
			string new_user_text;
			cout << "User: ";
			getline(cin, new_user_text);
			n++;
			user_questions[n] = user_text;
			bot_answers[n] = upper_text(new_user_text);
			cout << "Bot: Thank you, " + name + ", now I know it." << endl;
		}
	}
	delete[] user_questions;
	delete[] bot_answers;
	user_questions = nullptr;
	bot_answers = nullptr;
}
string upper_text(string name) {
	name[0] = toupper(name[0]);
	for (int i = 1; i < name.length(); i++) {
		name[i] = tolower(name[i]);
	}
	return name;
}
string lower_text(string text) {
	for (int i = 0; i < text.length(); i++) {
		text[i] = tolower(text[i]);
	}
	return text;
}