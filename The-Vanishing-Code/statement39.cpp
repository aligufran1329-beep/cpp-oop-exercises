#include <iostream>
#include <string>
using namespace std;
class Suspect{

	private:// Private section
	string name;
	public:// Public section
	Suspect(string n)
	{
		name=n;
	}
	void show()
	{
		cout<<name<<endl;
	}
};

int main()
{
	Suspect suspects[4]={Suspect("Sara"),Suspect("Bilal"),Suspect("Mr. Kamran"),Suspect("Ayesha")};
	for(int i=0;i<4;i++)
	{
		suspects[i].show();
	}
	
	return 0;
}

