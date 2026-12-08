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
	void show()
	{
		cout<<name<<": "<<suspicion<<endl;
	}	
	inline int getSuspicion() { return suspicion;}
};

int main()
{
	Suspect suspects[4]={Suspect("Sara",40),Suspect("Bilal",55),Suspect("Mr. Kamran",30),Suspect("Ayesha",25)};
	int highest=0;
	for(int i=0;i<4;i++)
	{
		suspects[i].show();
		if(suspects[i].getSuspicion()>highest)
		{
			highest=suspects[i].getSuspicion();
		}
	}
	cout<<"Highest Suspicion: "<<highest<<endl;
	
	return 0;
}

