#include <iostream>
#include <string>
using namespace std;
class Suspect{

	private:// Private section
	string name="";
	string role="";
	string sealedNote="";
	public:// Public section
	void setDetails(string n,string r,string sn)
	{
	 name=n;
	 role=r;
	 sealedNote=sn;
	}
	void show()
	{
		cout<<"Suspect: "<<name<<" - "<<role<<endl;
	}
};

int main()
{
	Suspect Sara,Bilal,Kamran;
	Sara.setDetails("Sara","Senior Developer","knows the server password");
	Sara.show();
	Bilal.setDetails("Bilal","Developer","torn badge near the server room");
	Bilal.show();
	Kamran.setDetails("Mr.Kamran","Manager","meeting ended at 8 pm");
	Kamran.show();
	return 0;
}
