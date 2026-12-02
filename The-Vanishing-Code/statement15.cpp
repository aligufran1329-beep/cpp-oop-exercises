#include <iostream>
#include <string>
using namespace std;
class CaseFile{

	private:// Private section
	string case_name;
	string status;
	public:// Public section
	CaseFile()
	{
		case_name="The Vanishing Code";
		status="open";
	}
	void show()
	{
		cout<<"Case file created: The Vanishing Code."<<endl;
		cout<<"Case: "<<case_name<<endl;
		cout<<"Status: "<<status<<endl;
	}

};
class Suspect{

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
		cout<<"Suspect: "<<name<<endl;
		cout<<"Suspicion: "<<suspicion<<endl;
	}

};

int main()
{
	CaseFile Case;
	Case.show();
	Suspect S1;
	S1.show();
	
	return 0;
}

