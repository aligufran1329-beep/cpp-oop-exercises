#include <iostream>
#include <string>
using namespace std;
class Suspect
{

	private:// Private section
	
	string name="";
	string role="";
	string alibi="";
	int suspicion=0;
	
	public:// Public section
	
	void setName(string n) { name= n;}
	void setRole(string r) { role= r;}
	void setAlibi(string a) 
	{ if(a!="") {alibi= a;}
	  else {cout<<"Alibi cann't be empty."<<endl;}
	}
	void setSuspicion(int s)
	{ if(s>=0 && s<=100) {suspicion=s;}
	  else {cout<<"Invalid Suspicion."<<endl;}
	}
	string getName() { return name;}
	string getRole() { return role;}
	string getAlibi() { return alibi;}
	int getSuspicion() { return suspicion;}

};

int main()
{
	Suspect Ayesha;
	Ayesha.setName("Ayesha");
	Ayesha.setRole("Intern");
	Ayesha.setAlibi("In the library Studying");
	Ayesha.setSuspicion(25);
	cout<<"Suspect Card"<<endl;
	cout<<"Name: "<<Ayesha.getName()<<endl;
	cout<<"Role: "<<Ayesha.getRole()<<endl;
	cout<<"Alibi: "<<Ayesha.getAlibi()<<endl;
	cout<<"Suspicion: "<<Ayesha.getSuspicion()<<endl;
	
	return 0;
}

