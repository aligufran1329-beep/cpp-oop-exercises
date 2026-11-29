#include <iostream>
#include <string>
using namespace std;

class Suspect{

	private:// Private section

	string name="";
	string role="";

	public:// Public section

	void setDetails(string n,string r)
	{
	 name=n;
	 role=r;
	}
	void show()
	{
		cout<<"Suspect: "<<name<<" - Role: "<<role<<endl;
	}
	void reactTo()
	{
		cout<<name<<" says: That is not mine."<<endl;
	}
};
class Clue{

	private:// Private section

	int clueId = 0;
	string description = "";

	public:// Public section

	void setClue(int i,string d)
	{
		clueId=i;
		description=d;
	}
	void show()
	{
		cout<<"Clue C"<<clueId<<": "<<description<<endl;
	}
};
int main()
{
	Suspect Bilal;
	Bilal.setDetails("Bilal","Developer");
	Bilal.show();
	Clue C1;
	C1.setClue(1,"torn badge near the server room");
	C1.show();
	Bilal.reactTo();
	return 0;
}
