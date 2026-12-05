#include <iostream>
#include <string>
using namespace std;
class Suspect{

	private:// Private section
	string name;
	string role;
	int suspicion=0;
	public:// Public section
	Suspect()
	{
		name="Unknown";
		role="Unknown";
		suspicion=0;
	}
	Suspect(string n,string r,int s)
	{
		name=n;
		role=r;
		if(s>=0 && s<=100) {suspicion=s;}
	}
	Suspect(const Suspect& other)
	{
		name=other.name;
		role=other.role;
		suspicion=other.suspicion;
		cout<<"Suspect file copied."<<endl;
	}
	void show()
	{
		cout<<"Name: "<<name<<" - "<<"Suspicion: "<<suspicion<<endl;
	}
	
};

int main()
{
	Suspect sara("Sara","Senior Developer",40);
	Suspect backup=sara;
	Suspect backup2;
	backup2=sara;
	sara.show();
	backup.show();
	backup2.show();

	return 0;
}

