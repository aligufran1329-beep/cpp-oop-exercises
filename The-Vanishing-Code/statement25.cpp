#include <iostream>
#include <string>
using namespace std;
class Clue{

	private:// Private section
	int clueID;
	string description;
	public:// Public section
	Clue(int id,string d)
	{
		clueID=id;
		description=d;
	}
	~Clue()
	{
		cout<<"Clue C"<<clueID<<" filed away"<<endl;
	}
	
};

int main()
{
	{ 
		Clue c1(1,"torn badge near the server room");
		Clue c2(2,"coffee still warm at mid night");
	}
	cout<<"Block ended"<<endl;

	return 0;
}

