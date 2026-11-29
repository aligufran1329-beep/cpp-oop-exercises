#include <iostream>
#include <string>
using namespace std;
class CaseFile{

	private:// Private section

	string caseStatus ="Open";
	string culprit ="Bilal";

	public:// Public section

	void closeCase(string n)
	{
		if(n==culprit)
		{
			caseStatus ="Closed";
		}
	}
	void showstatus()
	{
		cout<<"Case status: "<<caseStatus<<endl;
	}

};

int main()
{
	CaseFile file;
	file.closeCase("Sara");
	file.showstatus();
	return 0;
}
