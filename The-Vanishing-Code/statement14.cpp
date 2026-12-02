#include <iostream>
#include <string>
using namespace std;
class Clue{

	private:// Private section
	int clueID;
	string description;
	public:// Public section
	Clue()
	{
		clueID=0;
		description="No clue yet";
	}
	void show()
	{
		cout<<"Clue file opened."<<endl;
		cout<<"Clue "<<clueID<<" :  "<<description<<endl;
	}

};

int main()
{
	Clue C1,C2;
	C1.show();
	C2.show();

	return 0;
}

