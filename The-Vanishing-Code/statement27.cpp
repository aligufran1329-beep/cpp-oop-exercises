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
	inline int getClueID() {return clueID;}
};

int main()
{
	Clue c1(1,"torn badge near the server room");
	cout<<"Clue id: "<<c1.getClueID()<<endl;

	return 0;
}

