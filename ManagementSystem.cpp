//Chase Allen
//12/8/25
//Management System in C++


#include <string>
#include <vector>
#include <iostream>

using namespace std;


class EmployeeInfo {
    // set up a class for employees 
    private:
    int id;
    string name;


    public: //allows the user to get the id and name
    int getid() {return id;}
    string getname() {return name;}
    // allows the user to set the id and name
    void setid(int newid) {id = newid;}
    void setname (string newname){name = newname;}
};

vector<EmployeeInfo> employee;
void Add(){

    int id;
    string name;
    EmployeeInfo Employee;
    // takes the users input to find there ID and Name
    cout <<"Enter the Employees ID NUM";
    cin >> id;
    cout <<"Enter the Employees Name";
    cin >> name;

    //sets the Employess id and name then push that info to our vector employee
    Employee.setid(id);
    Employee.setname(name);
    employee.push_back(Employee);


}
void View(){
    //runs a for loop to go through id and name for how everyone in the vector
    for (int i = 0; i<employee.size(); i++){
        cout << "The Employees ID is:" <<employee[i].getid() << endl;
        cout << "The Employees Name is:" <<employee[i].getname() << endl;
    }

}


void Search(){
    //ask the user for id since people could have the same name 
    int id; 
    cout<< "Enter the Employees id:";
    cin >> id;
    // runs through a for loop to check if the id matches
    for (int i = 0; i <employee.size(); i++){
        if (employee[i].getid() == id){
            cout <<"Employee with that id was found" <<endl;
            cout <<"Name: " << employee[i].getname() <<endl;
            return;
        }
    }
    cout << "Employee with the id was not found";


}
void Modify(){
int id; 
int newID;
string newName;
    cout<< "Enter the Employees id:";
    cin >> id;
//searches for an employee that matches the id
    for (int i = 0; i <employee.size(); i++){
        if (employee[i].getid() == id){
            cout <<"Employee with that id was found" <<endl;
            cout <<"Name: " << employee[i].getname() <<endl;
// takes a new id and name and changes the current info to that 
            cout << "Enter the new ID";
            cin >> newID;
            cout << "Enter the new name";
            cin >> newName;
            
            employee[i].setid(newID);
            employee[i].setname(newName);
            return;
        }

        }
    cout << "Employee with the id was not found";
}
void Delete(){
    int id; 
    cout<< "Enter the Employees id:";
    cin >> id;
    // runs through a for loop to check if the id matches
    for (int i = 0; i <employee.size(); i++){
        if (employee[i].getid() == id){
            cout <<"Employee with that id was found" <<endl;
            cout <<"Name: " << employee[i].getname() <<endl;
            employee.erase(employee.begin()+i);
            
            return;
        }
        
        }
        cout << "Employee with the id was not found";
    }
    
string Login(){
    string username;
    string password;
    //giving the info so people can test the program
    cout <<" To test this program i will give you the login informaiton"<<endl;
    cout<< "HR username == HR && password == password"<<endl;
    cout << "Manager username == Manager && password == password"<<endl;
    cout << "Employee username == Employee && password == password"<<endl;


    cout <<"Username: ";
    cin >> username;
    cout <<"Password: ";
    cin >> password;
    //checks to see if the username and password match with any of the following
    if (username == "HR" && password =="password"){
        return "HR";
    }
    else if (username == "Manager" && password =="password"){
        return "Manager";
    }
    else if (username == "Employee" && password =="password"){
        return "Employee";
    }
    return "Incorrect Login";
}
void HRmenu(){
    int choice;
    //askss the user to choose an option
    do {
        cout <<"1. Add Employees"<<endl;
        cout <<"2. View Employees"<<endl;
        cout <<"3. Search Employees"<<endl;
        cout <<"4. Modify Employees"<<endl;
        cout <<"5. Delete Employees"<<endl;
        cout <<"6. EXIT"<<endl;
        cin >> choice;
        //sends the user to the function of their chocie
        if (choice == 1) {
            Add();
        }
        else if (choice == 2) {
            View();
        }
        else if (choice == 3) {
            Search();
        }
        else if (choice == 4) {
            Modify();
        }
        else if (choice == 5) {
            Delete();
        }
        else if (choice == 6) {
            cout << "Exiting";
        }
        else {
            cout << "Invalid";
        }
        //leaves the HR menu once the choice as been 6
    } while (choice != 6);
}
void Managermenu(){
    int choice;
    //askss the user to choose an option
    do {
        cout <<"1. View Employees"<<endl;
        cout <<"2. Search Employees"<<endl;
        cout <<"3. EXIT"<<endl;
        cin >> choice;
        //sends the user to the function of their chocie
        if (choice == 1) {
            View();
        }
        else if (choice == 2) {
            Search();
        }
        else if (choice == 3) {
            cout << "Exiting";
        }
        else {
            cout << "Invalid";
        }
        //leaves the HR menu once the choice as been 6
    } while (choice != 3);
}
void Employeemenu(){
    int choice;
    //askss the user to choose an option
    do {
        cout <<"1. View Employees"<<endl;
        cout <<"2. EXIT"<<endl;
        cin >> choice;
        //sends the user to the function of their chocie
        if (choice == 1) {
            View();
        }
        else if (choice == 2) {
            cout << "Exiting";
        }
        else {
            cout << "Invalid";
        }
        //leaves the HR menu once the choice as been 6
    } while (choice != 2);
}
    


int main(){
// sets up 3 employees include their id and name

    EmployeeInfo employee1;
    EmployeeInfo employee2;
    EmployeeInfo employee3;
    employee1.setid(123);
    employee1.setname("John");
    employee2.setid(524);
    employee2.setname("Chase");
    employee3.setid(657);
    employee3.setname("Claire");
    employee.push_back(employee1);
    employee.push_back(employee2);
    employee.push_back(employee3);


    string poistion = Login();
    //Sends the user to a certain menu based on who they logged in as
    if (poistion == "HR"){
        HRmenu();
    }
    else if (poistion == "Manager"){
        Managermenu();
    }
    else if (poistion == "Employee"){
        Employeemenu();
    }
    else{
        cout<< "Login Failed";
    }
    return 0;
}

