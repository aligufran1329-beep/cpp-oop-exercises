#include <iostream>
#include <string>
using namespace std;
class Suspect
{

	private:// Private section

	string name="";
	string role="";
	int suspicion=0;

	public:// Public section

	Suspect(string n,string r,int s)
	{
		name =n;
		role =r;
		if(s>=0 && s<=100) { suspicion=s;}
	}
	void setSuspicion(int s)
	{
		if(s>=0 && s<=100) { suspicion=s;}
		else {cout<<"Invalid suspicion level."<<endl;}
	}
	int getSuspicion()
	{
	return suspicion;
	}
};

int main()
{
	Suspect Sara("Sara","Senior Developer",40);
	cout<<"Suspicion: "<<Sara.getSuspicion()<<endl;
	Sara.setSuspicion(140);
	cout<<"Suspicion: "<<Sara.getSuspicion()<<endl;

	return 0;
}
