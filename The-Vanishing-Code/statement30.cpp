#include <iostream>
#include <string>
using namespace std;
void log(string message)
{
	cout<<"Log: "<<message<<endl;
}
void log(int clueID)
{
	cout<<"Log: Clue "<<clueID<<endl;
}
void log(string name,int suspicion)
{
	cout<<"Log: "<<name<<" - Suspicion "<<suspicion<<endl;
}
int main()
{
	log("Case Opened");
	log(1);
	log("Sara",40);

	return 0;
}

