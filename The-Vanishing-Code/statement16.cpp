#include <iostream>
#include <string>
using namespace std;
class Suspect{

	private:// Private section
	string name="";
	string role="";
	public:// Public section
	Suspect(string n,string r)
	{
		name=n;
		role=r;
	}
	void show()
	{
		cout<<"Suspect: "<<name<<" - "<<role<<endl;		
	}

};

int main()
{
	Suspect Sara("Sara","Senior Developer");
	Sara.show();
	Suspect Bilal("Bilal","Developer");
	Bilal.show();

	return 0;
}

