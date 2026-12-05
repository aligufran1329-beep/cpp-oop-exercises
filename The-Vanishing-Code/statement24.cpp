#include <iostream>
#include <string>
using namespace std;
class Suspect{

	private:// Private section
	string name;
	string role;
	public:// Public section
	Suspect(string n,string r)
	{
		name=n;
		role=r;
	}
	~Suspect()
	{
		cout<<"Suspect file closed: "<<name<<endl;
	}

};

int main()
{
	Suspect sara("Sara","Senior Developer");

	return 0;
}

