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
		    }
		  	cout<<"request id already exists"<<endl;
	
		    }
		}
		cout << "Enter Hospital Name: ";
        cin >> r.hospital;

        cout << "Enter Required Blood Group: ";
        cin >> r.bloodGroup;

        cout << "Enter Number of Units: ";
        cin >> r.units;

        if (r.units <= 0)
        {
            cout << "Invalid Unit Quantity!\n";
            return;
        }

        cout << "Enter Urgency (High/Medium/Low): ";
        cin >> r.urgency;

        r.status = "Submitted";

        requests.push_back(r);

        cout << "\nBlood Request Registered Successfully!\n";
    }

    // 5. Blood Group Compatibility
    bool isCompatible(string donor, string receiver)
    {
        if (receiver == "A+")
            return donor == "A+" || donor == "A-" ||
                   donor == "O+" || donor == "O-";

        if (receiver == "A-")
            return donor == "A-" || donor == "O-";

        if (receiver == "B+")
            return donor == "B+" || donor == "B-" ||
                   donor == "O+" || donor == "O-";

        if (receiver == "B-")
            return donor == "B-" || donor == "O-";

        if (receiver == "AB+")
            return true;

        if (receiver == "AB-")
            return donor == "AB-" || donor == "A-" ||
                   donor == "B-" || donor == "O-";

        if (receiver == "O+")
            return donor == "O+" || donor == "O-";

        if (receiver == "O-")
            return donor == "O-";

        return false;
    }

    // 6. Find Compatible Donors
    void findCompatibleDonors()
    {
        int id;

        cout << "\nEnter Request ID: ";
        cin >> id;

        for (Request r : requests)
        {
            if (r.id == id)
            {
                cout << "\nCompatible Donors:\n";

                bool found = false;

                for (Donor d : donors)
                {
                    if (isCompatible(d.bloodGroup, r.bloodGroup)
                        && d.available)
                    {
                        cout << "\nDonor ID: " << d.id;
                        cout << "\nName: " << d.name;
                        cout << "\nBlood Group: " << d.bloodGroup;
                        cout << "\nLocation: " << d.location;
                        cout << "\n------------------\n";

                        found = true;
                    }
                }

                if (!found)
                    cout << "No compatible available donors found.\n";

                return;
            }
        }

        cout << "Request Not Found!\n";
    }

    // 7. Update Donor Availability
    void updateAvailability()
    {
        int id, choice;

        cout << "\nEnter Donor ID: ";
        cin >> id;

        for (Donor &d : donors)
        {
            if (d.id == id)
            {
                cout << "1. Available\n";
                cout << "2. Not Available\n";
                cout << "Enter Choice: ";
                cin >> choice;

                if (choice == 1)
                    d.available = true;
                else if (choice == 2)
                    d.available = false;
                else
                {
                    cout << "Invalid Choice!\n";
                    return;
                }

                cout << "Availability Updated!\n";
                return;
            }
        }

        cout << "Donor Not Found!\n";
    }

    // 8. Display Requests
    void displayRequests()
    {
        if (requests.empty())
        {
            cout << "\nNo Blood Requests!\n";
            return;
        }

        for (Request r : requests)
        {
            cout << "\nRequest ID: " << r.id;
            cout << "\nHospital: " << r.hospital;
            cout << "\nBlood Group: " << r.bloodGroup;
            cout << "\nUnits: " << r.units;
            cout << "\nUrgency: " << r.urgency;
            cout << "\nStatus: " << r.status;
            cout << "\n----------------------\n";
        }
    }
};

int main()
{
    BloodDonorSystem system;
    int choice;

    do
    {
        cout << "\n===== BLOOD DONOR NETWORK =====\n";

        cout << "1. Register Donor\n";
        cout << "2. Display Donors\n";
        cout << "3. Search Donor\n";
        cout << "4. Register Blood Request\n";
        cout << "5. Find Compatible Donors\n";
        cout << "6. Update Availability\n";
        cout << "7. Display Blood Requests\n";
        cout << "0. Exit\n";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                system.registerDonor();
                break;

            case 2:
                system.displayDonors();
                break;

            case 3:
                system.searchDonor();
                break;

            case 4:
                system.registerRequest();
                break;

            case 5:
                system.findCompatibleDonors();
                break;

            case 6:
                system.updateAvailability();
                break;

            case 7:
                system.displayRequests();
                break;

            case 0:
                cout << "\nThank You!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while (choice != 0);

    return 0;
}
		
		
	}  
			
		
 };
