#include <iostream>
#include <string>
using namespace std;

int main()
{
	/*Detective Ali — has: notebook — does: questions suspects
	Suspect Sara — has: alibi — does: answers questions
	Clue C1 — has: description — does: points to a place
	Server — has: project files — does: records logins*/
	string detective = "Ali";
	string suspect= "Sara";
	string clue = "C1";
	cout<<"Detective "<<detective<<" - has: notebook - does: questions suspects"<<endl;
	cout<<"Suspect "<<suspect<<" - has: alibi - does: answers questions"<<endl;
	cout<<"Clue "<<clue<<" - has: description - does: points to a place"<<endl;
	cout<<"Server - has: project files - does: records logins"<<endl;
	return 0;
}
