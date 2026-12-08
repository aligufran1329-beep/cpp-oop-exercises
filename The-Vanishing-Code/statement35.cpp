#include <iostream>
#include <string>
using namespace std;

template <typename t>
  string isSame(t a,t b)
	{
		if(a==b) 
		{ 
			return "same";
		}
		else 
		{
			return "different";
		}
		
	}
int main()
{
	cout<<"Alibi: "<<isSame("In the office till 9 pm","In the office till 9 pm")<<endl;
	cout<<"Clue ids: "<<isSame(2,3)<<endl;

	return 0;
}

