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
	inline string isSealed(string s)
	{
		if(description.find(s)!=string::npos)
		{
			string a="yes";
			return a;
		}
		else
		{
			string b="no";
			return b;
		}	
	}
	int getID() {return clueID;}
};

int main()
{
	Clue c2(2,"coffee cup");
	Clue c3(3,"the sealed envelope");
	cout<<"Clue "<<c2.getID()<<" sealed: "<<c2.isSealed("sealed")<<endl;	
	cout<<"Clue "<<c3.getID()<<" sealed: "<<c3.isSealed("sealed")<<endl;	
	
	return 0;
}

