#include <iostream>
#include <string>
using namespace std;
class Suspect{

	private:// Private section
	string name="";
	string alibi="";
	public:// Public section
	void setDetails(string n,string a)
	{
	 name=n;
	 alibi=a;
	}
	void show()
	{
		cout<<"Suspect: "<<name<<endl;
		cout<<"Alibi: "<<alibi<<endl;
	}
};

int main()
{
	Suspect Sara;
	Sara.setDetails("Sara","In the office till 9 pm");
	Sara.show();
	return 0;
}
