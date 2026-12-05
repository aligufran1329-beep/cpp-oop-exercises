#include <iostream>
#include <string>
using namespace std;
class Suspect{

	private:// Private section
	string name;
	string role;
	int suspicion;
	public:// Public section
	Suspect(string n,string r,int s)
	{
		name=n;
		role=r;
		if(s>=0 && s<=100) {suspicion=s;}
	}
	void show()
	{
		cout<<"Suspect: "<<name<<" - Suspicion: "<<suspicion<<endl;
	}
};

int main()
{
	Suspect Sara("Sara","Senior Developer",40);
	Suspect Backup=Sara;
	Sara.show();
	Backup.show();

	return 0;
}

