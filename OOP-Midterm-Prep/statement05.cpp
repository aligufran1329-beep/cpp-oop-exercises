#include <iostream>
#include <string>
using namespace std;
class Clue{

	private:// Private section
	int clueID = 0;
	string description = "";
	public:// Public section
	void setClue(int i,string d)
	{
		clueID=i;
		description=d;
	}
	void show()
	{
		cout<<"Clue C"<<clueID<<": "<<description<<endl;
	}
};

int main()
{
	Clue C1,C2;
	C1.setClue(1,"Torn badge near the server room.");
	C2.setClue(2,"Coffee cup still warm at midnight.");
	C1.show();
	C2.show();
	return 0;
}
