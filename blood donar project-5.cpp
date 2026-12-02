#include <iostream>
#include <vector>
#include <string>
using namespace std;
struct Donor
{
    int id;
    string name;
    int age;
    string bloodGroup;
    string location;
    string contact;
    bool available;
};
struct Request
{
    int id;
    string hospital;
    string bloodGroup;
    int units;
    string urgency;
    string status;
};
class BloodDonorSystem
{
private:

    vector<Donor> donors;
    vector<Request> requests;
    bool validBloodGroup(string bg)
    {
        string groups[8] = {
            "A+", "A-", "B+", "B-",
            "AB+", "AB-", "O+", "O-"
        };

        for (int i = 0; i < 8; i++)
        {
            if (groups[i] == bg)
                return true;
        }
        return false;
    }
public:
    void registerDonor()
    {
        Donor d;

        cout << "\nEnter Donor ID: ";
        cin >> d.id;
        for (int i = 0; i < donors.size(); i++)
        {
            if (donors[i].id == d.id)
            {
                cout << "Duplicate ID!\n";
                return;
            }
        }
        cout << "Enter Name: ";
        getline(cin >> ws, d.name);

        cout << "Enter Age: ";
        cin >> d.age;
        if (d.age < 18 || d.age > 100)
        {
            cout << "Invalid Age!\n";
            return;
        }
        cout << "Enter Blood Group: ";
        cin >> d.bloodGroup;
        if (!validBloodGroup(d.bloodGroup))
        {
            cout << "Invalid Blood Group!\n";
            return;
        }
        cout << "Enter Location: ";
        getline(cin >> ws, d.location);
        cout << "Enter Contact: ";
        cin >> d.contact;
        d.available = true;
        donors.push_back(d);
        cout << "\nDonor Registered Successfully!\n";
    }
    void displayDonors()
    {
        if (donors.empty())
        {
            cout << "\nNo Donors Found!\n";
            return;
        }
        for (int i = 0; i < donors.size(); i++)
        {
            cout << "\nDonor ID: " << donors[i].id;
            cout << "\nName: " << donors[i].name;
            cout << "\nAge: " << donors[i].age;
            cout << "\nBlood Group: " << donors[i].bloodGroup;
            cout << "\nLocation: " << donors[i].location;
            cout << "\nContact: " << donors[i].contact;
            cout << "\nAvailable: "
                 << (donors[i].available ? "Yes" : "No");
        }
    }
    void searchDonor()
    {
        int id;
        cout << "\nEnter Donor ID: ";
        cin >> id;

        for (int i = 0; i < donors.size(); i++)
        {
            if (donors[i].id == id)
            {
                cout << "\nDonor Found!";
                cout << "\nName: " << donors[i].name;
                cout << "\nBlood Group: " << donors[i].bloodGroup;
                cout << "\nLocation: " << donors[i].location;
                cout << "\nContact: " << donors[i].contact;
                cout << endl;
                return;
            }
        }
        cout << "\nDonor Not Found!\n";
    }
    void updateAvailability()
    {
        int id, choice;
        cout << "\nEnter Donor ID: ";
        cin >> id;
        for (int i = 0; i < donors.size(); i++)
        {
            if (donors[i].id == id)
            {
                cout << "\n1. Available";
                cout << "\n2. Not Available";
                cout << "\nEnter Choice: ";
                cin >> choice;
                if (choice == 1)
                    donors[i].available = true;
                else if (choice == 2)
                    donors[i].available = false;
                else
                {
                    cout << "Invalid Choice!\n";
                    return;
                }
                cout << "\nAvailability Updated!\n";
                return;
            }
        }
        cout << "\nDonor Not Found!\n";
    }
    void deleteDonor()
    {
        int id;
        cout << "\nEnter Donor ID to Delete: ";
        cin >> id;
        for (int i = 0; i < donors.size(); i++)
        {
            if (donors[i].id == id)
            {
                donors.erase(donors.begin() + i);
                cout << "\nDonor Deleted Successfully!\n";
                return;
            }
        }
        cout << "\nDonor Not Found!\n";
    }
    void registerRequest()
    {
        Request r;
        cout << "\nEnter Request ID: ";
        cin >> r.id;
        for (int i = 0; i < requests.size(); i++)
        {
            if (requests[i].id == r.id)
            {
                cout << "Duplicate Request ID!\n";
                return;
            }
        }
        cout << "Enter Hospital Name: ";
        getline(cin >> ws, r.hospital);
        cout << "Enter Blood Group: ";
        cin >> r.bloodGroup;
        if (!validBloodGroup(r.bloodGroup))
        {
            cout << "Invalid Blood Group!\n";
            return;
        }
        cout << "Enter Required Units: ";
        cin >> r.units;
        if (r.units <= 0)
        {
            cout << "Invalid Units!\n";
            return;
        }
        cout << "Enter Urgency (High/Medium/Low): ";
        cin >> r.urgency;
        r.status = "Pending";
        requests.push_back(r);

        cout << "\nBlood Request Registered Successfully!\n";
    }
    void findMatchingDonors()
    {
        int id;
        cout << "\nEnter Request ID: ";
        cin >> id;
        for (int i = 0; i < requests.size(); i++)
        {
            if (requests[i].id == id)
            {
                bool found = false;
                cout << "\nMatching Donors:\n";
                for (int j = 0; j < donors.size(); j++)
                {
                    if (donors[j].bloodGroup ==
                        requests[i].bloodGroup &&
                        donors[j].available == true)
                    {
                        cout << "\nDonor ID: " << donors[j].id;
                        cout << "\nName: " << donors[j].name;
                        cout << "\nBlood Group: "<< donors[j].bloodGroup;
                        cout << "\nLocation: "<< donors[j].location;
                        found = true;
                    }
                }
                if (!found)
                    cout << "\nNo Matching Donors Found!\n";
                return;
            }
        }
        cout << "\nRequest Not Found!\n";
    }
    void displayRequests()
    {
        if (requests.empty())
        {
            cout << "\nNo Requests Found!\n";
            return;
        }
        for (int i = 0; i < requests.size(); i++)
        {
            cout << "\nRequest ID: " << requests[i].id;
            cout << "\nHospital: " << requests[i].hospital;
            cout << "\nBlood Group: " << requests[i].bloodGroup;
            cout << "\nUnits: " << requests[i].units;
            cout << "\nUrgency: " << requests[i].urgency;
            cout << "\nStatus: " << requests[i].status;
        }
    }
    void updateRequestStatus()
    {
        int id, choice;

        cout << "\nEnter Request ID: ";
        cin >> id;

        for (int i = 0; i < requests.size(); i++)
        {
            if (requests[i].id == id)
            {
                cout << "\n1. Pending";
                cout << "\n2. Completed";
                cout << "\n3. Cancelled";
                cout << "\nEnter Choice: ";
                cin >> choice;
                if (choice == 1)
                    requests[i].status = "Pending\n";

                else if (choice == 2)
                    requests[i].status = "Completed\n";

                else if (choice == 3)
                    requests[i].status = "Cancelled\n";

                else
                {
                    cout << "Invalid Choice!"<<endl;
                    return;
                }
                cout << "Request Status Updated!"<<endl;
                return;
            }
        }
        cout << "\nRequest Not Found!\n";
    }
    void displayReports()
    {
        int available = 0;
        int unavailable = 0;
        int pending = 0;
        int completed = 0;
        int cancelled = 0;
        for (int i = 0; i < donors.size(); i++)
        {
            if (donors[i].available)
                available++;
            else
                unavailable++;
        }
        for (int i = 0; i < requests.size(); i++)
        {
            if (requests[i].status == "Pending")
                pending++;
            else if (requests[i].status == "Completed")
                completed++;

            else if (requests[i].status == "Cancelled")
                cancelled++;
        }
        cout << "\n PROJECT REPORT\n";
        cout << "\nTotal Donors: " << donors.size();
        cout << "\nAvailable Donors: " << available;
        cout << "\nUnavailable Donors: " << unavailable;
        cout << "\n\nTotal Requests: " << requests.size();
        cout << "\nPending Requests: " << pending;
        cout << "\nCompleted Requests: " << completed;
        cout << "\nCancelled Requests: " << cancelled;
    }
};
int main()
{
    BloodDonorSystem system;
    int choice;
    do
    {
        cout << "\n BLOOD DONOR NETWORK SYSTEM";
        cout << "\n\n--- MODULE 1: DONOR REGISTRATION ---";
        cout << "\n1. Register Donor";
        cout << "\n\n--- MODULE 2: DONOR RECORDS ---";
        cout << "\n2. Display Donors";
        cout << "\n\n--- MODULE 3: DONOR SEARCH ---";
        cout << "\n3. Search Donor";
        cout << "\n\n--- MODULE 4: DONOR MANAGEMENT ---";
        cout << "\n4. Update Availability";
        cout << "\n5. Delete Donor";
        cout << "\n\n--- MODULE 5: EMERGENCY REQUEST ---";
        cout << "\n6. Register Blood Request";
        cout << "\n\n--- MODULE 6: DONOR COORDINATION ---";
        cout << "\n7. Find Matching Donors";
        cout << "\n\n--- MODULE 7: REQUEST MANAGEMENT ---";
        cout << "\n8. Display Requests";
        cout << "\n9. Update Request Status";
        cout << "\n\n--- MODULE 8: REPORTS ---";
        cout << "\n10. Display Reports";
        cout << "\n\n0. Exit";
        cout << "\n\nEnter Your Choice: ";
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
                system.updateAvailability();
                break;
            case 5:
                system.deleteDonor();
                break;
            case 6:
                system.registerRequest();
                break;
            case 7:
                system.findMatchingDonors();
                break;
            case 8:
                system.displayRequests();
                break;
            case 9:
                system.updateRequestStatus();
                break;
            case 10:
                system.displayReports();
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

