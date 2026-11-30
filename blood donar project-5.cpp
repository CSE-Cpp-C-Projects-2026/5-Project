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
			d.available=true;
			donors.push_back(d);
			cout<<"donar registered successfully!"<<endl;
	    }
	    void displaydonors()
	    {
	    	if (donors.empty())
	    	{
	    		cout<<"no donors available!"<<endl;
		
			return;
		    }
		    for(donor d : donors)
		    {
			cout<<"donor id: "<d.id<<endl;
			cout<<"name: "<<d.name<<endl;
			cout<<"age: "<<d.age<<endl;
			cout<<"bloodgroup: "<<d.bloodgroup<<endl;
			cout<<"location: "<<d.location<<endl;
			cout<<"available: "<<(d.available? "yes":"no");
			cout<<"\n---------------\n";
		    }
	    }
	    void searchdonor()
	    {
	    	int id;
	    	cout<<"enter donor id:";
	    	cin>>id;
	    	for(donor d:donors)
	    	{
	    		if(d.donor==id)
	    		{
	    			cout<<"donor found!"<<endl;
	    			cout<<"name: "<<d.name<<endl;
	    			cout<<"bloodgroup: "<<d.bloodgroup<<endl;
	    			cout<<"location: "<<d.location<<endl;
	    			cout<<"available: "<<(d.available?"yes":"no")<<endl;	
				}
		    }   
		}
		void registerrequest()
		  {
		  	request r;
		  	cout<<"enter request id: "<<endl;
		  	cin>>r.id;
		  	for(request x:requests)
		  	{
		  	if (x.id)	
		  	{
		  	cout<<"request id already exists"<<endl;
	
		    }
		}
	}  
			
		
 };
