#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Clue{

	private:// Private section
	int clueID;
	string description;
	public:// Public section
	Clue(int id,string d)
	{
		clueID=id;
		description=d;
	}
	void show()
	{
		cout<<"Clue "<<clueID<<": "<<description<<endl;
	}
};

int main()
{
	vector<Clue> clues;
	clues.push_back(Clue(1,"torn badge"));
	clues.push_back(Clue(2,"coffee cup"));
	clues.push_back(Clue(3,"sealed envelope"));
	cout<<"Total clues: "<<clues.size()<<endl;
	
	for(int i=0;i<(int) clues.size();i++)
	{
		clues[i].show();
	}
	
	return 0;
}

