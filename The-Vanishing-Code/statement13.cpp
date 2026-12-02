#include <iostream>
#include <string>
using namespace std;
class Suspect
{

	private:// Private section
	
	string name;
	string role;
	int suspicion;
	
	public:// Public section
	
	Suspect()
	{
		name="Unknown";
		role="Unknown";
		suspicion=0;
	}
	void show()
	{
		cout<<"A new suspect file is open."<<endl;
		cout<<"Name: "<<name<<endl;
		cout<<"Role: "<<role<<endl;
		cout<<"Suspicion: "<<suspicion<<endl;
	}

};

int main()
{
	Suspect s1;
	s1.show();
	
	return 0;
}

