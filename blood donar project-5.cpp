#include <iostream>
#include<vector>
using namespace std;
struct donor
{
	int id,age;
	string name;
	string bloodgroup;
	string location;
	bool available;
};
struct request
{
	int id,units;
	string hospital;
	string bloodgroup;
	string urgency;
	string status;

};
class blooddonorsystem
{
	private:
		vector<donor> donors;
		vector<request> requests;
	public:
		void registerdonor()
		{
			donor d;
			cout<<"\nenter donor id:";
			cin>>d.id;
			for(int i=0;i< donors.size();i++)
			{
				if(donors[i].id==d.id)
				{
					cout<<"you have already registered";
					return;
			
				}
			}
			cout<<"\nenter your name: ";
			cin>>d.name;
			cout<<"\nenter your age: ";
			cin>>d.age;
			if(d.age<18 || d.age>90)
			{
				cout<<"\ninvalid age";
				return;
			}
			cout<<"\nenter your blood group: ";
			cin>>d.bloodgroup;
			string groups[]={"A+","A-","B+","B-","AB+","AB-","O+","O-"
			};
			bool valid = false;
		    for(int i=0;i<8;i++)
			{
				if (groups[i]==d.bloodgroup)
				valid=true;
			}
			if(!valid)
			{
				cout<<"\ninvalid Blood Group!";
				return;
			};
			cout<<"enter location:";
			cin>>d.location;
		
			
			
			
		}
 };
