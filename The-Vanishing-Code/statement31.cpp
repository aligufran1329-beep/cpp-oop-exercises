#include <iostream>
#include <string>
using namespace std;
class CaseFile{

	public:// Public section
	void addNote(int n)
	{
		cout<<"Note: Clue "<<n<<endl;
	}
	void addNote(string message)
	{
		cout<<"Note: "<<message<<endl;
	}
	
};

int main()
{
	CaseFile c1;
	c1.addNote("Server room door was opened");
	c1.addNote(2);
	return 0;
}

