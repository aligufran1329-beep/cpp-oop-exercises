#include <iostream>
#include <string>
using namespace std;
class Suspect{

	private:// Private section
	string name;
	int suspicion;
	public:// Public section
	Suspect(string n,int s)
	{
		name=n;
		if(s>=0 && s<=100) {suspicion=s;}
	}	
	inline int getSuspicion() { return suspicion;}
};

int main()
{
	Suspect sara("Sara",40);
	Suspect bilal("Bilal",55);
	Suspect kamran("Mr. Kamran",30);
	Suspect ayesha("Ayesha",25);
	cout<<"Sara: "<<sara.getSuspicion()<<endl;
	cout<<"Bilal: "<<bilal.getSuspicion()<<endl;
	cout<<"Mr. Kamran: "<<kamran.getSuspicion()<<endl;
	cout<<"Ayesha: "<<ayesha.getSuspicion()<<endl;
	
	return 0;
}

