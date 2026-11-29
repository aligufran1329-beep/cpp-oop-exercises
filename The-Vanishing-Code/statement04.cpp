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
		cout<<"Suspect: "<<name<<endl;
		cout<<"Role: "<<role<<endl;
	}
};

int main()
{
	Suspect Sara;
	Sara.setDetails("Sara","Senior Developer");
	Sara.show();
	return 0;
}
