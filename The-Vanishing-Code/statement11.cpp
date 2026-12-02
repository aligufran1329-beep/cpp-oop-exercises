#include <iostream>
#include <string>
using namespace std;
class Suspect
{

	private:// Private section
	
	string name="Bilal";
	string alibi="";
	
	public:// Public section
	
	void setAlibi(string a)
	{
		if(a!="")
		{
		alibi= a;
		}
		else
		{
		cout<<"Alibi cann't be empty."<<endl;
		}
	}
	string getAlibi()
	{
		return alibi;
	}
	string getName()
	{
		return name;
	}
	
};

int main()
{
	Suspect bilal;
	bilal.setAlibi("");
	bilal.setAlibi("At home asleep.");
	cout<<"Alibi: "<<bilal.getAlibi();
	return 0;
}

