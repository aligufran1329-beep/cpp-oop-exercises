#include <iostream>
#include <string>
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
	Clue() {}
	void show()
	{
		cout<<"Clue "<<clueID<<" - "<<description<<endl;
	}
};
template <class T>
class EvidenceBox{
	
	private: 
	T item;
	public: 
	void put(T message)
	{
		item = message;
	}
	void Show()
	{
		cout<<"Evidence: "<<item<<endl;
	}
};
	
template <>
  void EvidenceBox<Clue>::Show()
  {
  	cout<<"Evidence: ";
  	item.show();
  }	
	
	
	
int main()
{	
	Clue clue1(1,"torn badge near server room");
	EvidenceBox<Clue> box;
	box.put(clue1);
	box.Show();
	
	return 0;
}

