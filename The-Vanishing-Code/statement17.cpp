#include <iostream>
#include <string>
using namespace std;
class Suspect{

	private:// Private section
	string name;
	string role;
	string alibi="Not recorded";
	public:// Public section
	Suspect(string n,string r,string a)
	{
		name=n;
		role=r;
		alibi=a;
	}
	Suspect(string n,string r)
	{
		name=n;
		role=r;
	}
	void Show()
	{
		cout<<"Suspect: "<<name<<" - "<<role<<" - Alibi: "<<alibi<<endl;
	}

};

int main()
{
	Suspect kamran("Mr. Kamran","Manager","In a meeting till 10 pm");
	kamran.Show();
	Suspect ayesha("Ayesha","Intern");
	ayesha.Show();

	return 0;
}

