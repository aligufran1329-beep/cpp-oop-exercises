#include <iostream>
#include <string>
using namespace std;

template <class T>
class EvidenceBox{

	private:// Private section
	T item;
	public:// Public section
	void put(T message)
	{
		item = message;
	}
	void show() 
	{
		cout<<"Evidence: "<<item<<endl;
	}
	
};

int main()
{
	EvidenceBox <string> Box1;
	Box1.put("launch-code.cpp");
	Box1.show();  
	
	return 0;
}

