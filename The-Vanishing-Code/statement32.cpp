#include <iostream>
#include <string>
using namespace std;
class Detective{

	private:// Private section
	string Name;
	string Question;
	public:// Public section
	Detective(string n,string question)
	{
		Name=n;
		Question=question;
	cout<<"Questioning "<<Name<<" about "<<Question<<endl;
	}
	Detective(string n)
	{
		Name=n;
	cout<<"Questioning "<<Name<<endl;	
	}
	
};

int main()
{
	Detective Suspect1("Sara","the server room password");
	Detective Suspect2("Bilal");
	
	return 0;
}

