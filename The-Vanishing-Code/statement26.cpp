#include <iostream>
#include <string>
using namespace std;
class CaseFile{

	private:// Private section
	string caseName;
	string caseStatus;
	public:// Public section
	CaseFile()
	{
		caseName="The Vanishing Code";
		caseStatus="open";
	}
	~CaseFile()
	{
		cout<<"Case file sealed."<<endl;
	}

};
class Suspect{

	private:// Private section
	string name;
	public:// Public section
	Suspect(string n)
	{
		name=n;
	}
	~Suspect()
	{
		cout<<"Suspect file closed: "<<name<<endl;
	}

};

int main()
{
	{
	Suspect Bilal("Bilal");
	}
	{
	CaseFile c;
	}
	cout<<"Investigation paused."<<endl;
	return 0;
}

