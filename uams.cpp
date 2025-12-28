/* ************************************************************
 * Assignment: UNIVERSITY ADMISSION MANAGEMENT SYSTEM
 * Student: Zainab Qudsia (2025-CS-1214) - Section-A
 * Subject: CS102 - Programming Fundamental
 * ************************************************************
 */

#include <iostream>
#include <string>
#include <conio.h>
#include <cstdlib>

using namespace std;

const string sysusername = "imzainab@gmail.com";
const string syspassword = "pass2word";

// Defining a structure to store collections of different data (of different data-type)
struct UAMSStudent {
    string name;
    string cnic;
    int obtained_marks_matric;
    int total_marks_matric;
    int obtained_marks_inter;
    int total_marks_inter;
    int ecat_score;
};

// Defining Array of Student structure
const int NMBER = 20;
UAMSStudent Students[NMBER];

// Function Declaration
bool funLogin();
int funPrompt();
UAMSStudent funAddStudent(int Counter);
void funViewStudent(UAMSStudent Student, int Counter);
void funDeleteStudent(string del_cnic);
void funUpdateStudent(string update_cnic);
void funViewMerits();

// Utility Variables
int counter = 0;

// Main Function 
int main() {

    bool flgLogin = false;
	int option;	
	string find_cnic;

	// Keep calling Login function until not logged-in successfully ...
    do {
       flgLogin = funLogin();
    }  while (flgLogin == false);

	// Give a pause before to move next
    _getch();

	// Keep calling prompt function until quit i.e. 3=exit
    do {
        option = funPrompt();

        if (option == 1) {
        	// User can add students in system till length of array (i.e. intNumber)
        	if (counter < NMBER) {
        		Students[counter] = funAddStudent(counter);
        		counter++;
			}

			cout << endl << "Student record added! Press any key to continue . . ." << endl;
            _getch();
                
		} else if (option == 2) {

			// User can view all students present in system
            cout << endl;
            cout << " ------------------------------------- " << endl;
            cout << "     View All Students Information     " << endl;
            cout << " ------------------------------------- " << endl;
            cout << endl;

            // Traverse all array indexes and list students' records
            for (int i = 0; i < counter; ++i) {
            	funViewStudent(Students[i], i);
            }
            
            cout << "\t Press any key to continue . . ." << endl;
            _getch();

		} else if (option == 3) {
	
			// User can update record of a student searching by CNIC
			cout << endl;
            cout << " ---------------------------------" << endl;
            cout << "       Update Student Data    	   " << endl;
            cout << " ---------------------------------" << endl;
            cout << endl;

			cout << " Enter Student CNIC: ";
		    cin.ignore();
		    getline(cin, find_cnic);
    
            funUpdateStudent(find_cnic);

            cout << "\t Press any key to continue . . ." << endl;
            _getch();

		} else if (option == 4) {
	
			// User can delete record of a student searching by CNIC
			cout << endl;
            cout << " ---------------------------------" << endl;
            cout << "        Delete Student Data       " << endl;
            cout << " ---------------------------------" << endl;
            cout << endl;
			cout << " Enter Student CNIC: ";
		    cin.ignore();
		    getline(cin, find_cnic);
    
            funDeleteStudent(find_cnic);
            
            cout << "\t Press any key to continue . . ." << endl;
            _getch();

        } else if (option == 5) {

        	funViewMerits();

			cout << "\t Press any key to continue . . ." << endl;
            _getch();
            
		} else {
            if (option != 6) {
                cout << " Invalid option entered! " << endl;
                _getch();
            }
        }
        
    } while (option != 6);
	
	//delete Students;
    return 0;
}

/**
* Function to Login into UAMS
*/
bool funLogin() {

//	system("CLS");

	bool flg = true;

    string input_username;
    string input_password;

	cout << endl;
    cout << "=======================================" << endl;
    cout << "|               UAMS Login            |" << endl;
    cout << "=======================================" << endl;
    cout << endl;

    cout << "Enter Your Username/Email Address: ";
    cin >> input_username;
    cout << "Enter Your Password: ";
    cin >> input_password;

    if (input_username != sysusername) {
        cout << "Invalid username entered! Please try again." << endl;
        flg = false;
    }

    if (flg == true && (input_password != syspassword)) 
	{
    	cout << "Invalid password entered! Please try again." << endl;
    	flg = false;
	}

    if (flg == true && (input_username == sysusername && input_password == syspassword)) {
        cout << endl << "You have logged-in, successfully! Press any key to continue . . ." << endl;
    }

    return flg;
}

/**
* Function to display a prompt for an action i.e. add, view, exit
*/
int funPrompt() 
{
	int option;

	system("CLS");
    cout << endl;
    cout << "===========================================" << endl;
    cout << "|             Welcome to UAMS             |" << endl;
    cout << "===========================================" << endl;
    cout << endl;
    cout << " 1. Add Students" << endl;
    cout << " 2. View Students" << endl;
    cout << " 3. Update Student" << endl;
    cout << " 4. Delete Student" << endl;
    cout << " 5. View Merits" << endl;
    cout << " 6. Exit" << endl;
    cout << endl;
    cout << "Enter your option (1-6) : " ;
    cin  >> option;
    
    return option;
}

/**
* Function to add a student record
*/
UAMSStudent funAddStudent(int Counter)
{
	system("CLS");
    UAMSStudent Student;
	
	cout << endl;
    cout << "-----------------------------------" << endl;
    cout << " Enter Student #-" << (Counter + 1) << "  Data  " << endl ;
    cout << "-----------------------------------" << endl;
    
    cin.ignore();
    cout << "Enter student full name: "; 
    getline(cin, Student.name);
    cout << "Enter student CNIC: ";
    getline(cin, Student.cnic);

    cout << "Enter total marks of matric: ";
    cin >> Student.total_marks_matric;
    cout << "Enter obtained marks of matric: ";
    cin >> Student.obtained_marks_matric;
    cout << "Enter total marks of intermediate: ";
    cin >> Student.total_marks_inter;
    cout << "Enter obtained marks of intermediate: ";
    cin >> Student.obtained_marks_inter;
    cout << "Enter E-CAT score: ";
    cin >> Student.ecat_score;
    cout << endl;

    return Student;
}

/**
* Function to dispaly and view a student record
*/
void funViewStudent(UAMSStudent Student, int Counter)
{
	float percentage = 0;

    cout << "\t Student #-" << (Counter + 1) << endl;
    cout << "\t ------------- " << endl;
    cout << "\t Name: " << Student.name << endl;
    cout << "\t CNIC: " << Student.cnic << endl;
    
    percentage = (float(Student.obtained_marks_matric) / float(Student.total_marks_matric)) * 100;
    cout << "\t Matric Marks: " << Student.obtained_marks_matric << "/" << Student.total_marks_matric << " (" << percentage << "%)" << endl;
    
	percentage = (float(Student.obtained_marks_inter) / float(Student.total_marks_inter)) * 100;
	cout << "\t Intermediate Marks: " << Student.obtained_marks_inter << "/" << Student.total_marks_inter << " (" << percentage << "%)" << endl;

    cout << "\t E-CAT score: " << Student.ecat_score << endl;
    
	cout << endl;
}

/**
* Function to find and Delete a student record
*/
void funDeleteStudent(string del_cnic)
{
	bool flgFound = false;
    
    // Search for the student based on his CNIC
    for (int i = 0; i < counter; i++) {
        if (Students[i].cnic == del_cnic) {
            // Student found, now shift students to fill the gap
            for (int j = i; j < counter - 1; j++) {
                Students[j] = Students[j + 1];  // Shift all students one position left
            }

            counter--;  // Decrease the Student counter
            flgFound = true;
            break;
        }
    }
    
    if (flgFound == true) {
    	cout  << endl << " Student having CNIC#" << del_cnic << " deleted, successfully! " << endl << endl;
	} else if (flgFound == false) {
		cout  << endl << " Student having CNIC#" << del_cnic << " not found! " << endl << endl;
	}
}

/**
* Function to find and Update a student record
*/
void funUpdateStudent(string update_cnic)
{
	bool flgFound = false;
    int temp_index = 0;

    string name_new, cnic_new;
    int total_marks_matric_new, obtained_marks_matric_new, total_marks_inter_new, obtained_marks_inter_new, ecat_score_new;

    // Search for the student based on his CNIC
    for (int i = 0; i < counter; i++) {
        if (Students[i].cnic == update_cnic) {
            // Student found, and save its position(index) in a tempvaribale 
            temp_index = i;

            flgFound = true;
            break; // Skip remaining records
        }
    }    

	if (flgFound == false) {
		cout  << endl << " Student having CNIC#" << update_cnic << " not found! " << endl << endl;
	} else if (flgFound == true) {
		
		cout << endl << endl;
	    cout << " ---------------------------------------------- " << endl;
	    cout << " Update '" << Students[temp_index].name << "' student's data " << endl;
	    cout << " Note: Leave empty or enter 0, if no need to update: " << endl;
	    cout << " ---------------------------------------------- " << endl;
	    cin.ignore();
	    cout << "Enter student's new full name : " ; 
	    getline(cin, name_new);
	    cout << "Enter student's new CNIC : " ;
	    getline(cin, cnic_new);
	    cout << "Enter new total number of matric : " ;
	    cin >> total_marks_matric_new;
	    cout << "Enter new obtained number of matric: " ;
	    cin >> obtained_marks_matric_new;
	    cout << "Enter new total number of intermediate: " ;
	    cin >> total_marks_inter_new;
	    cout << "Enter new obtained number of intermediate: " ;
	    cin >> obtained_marks_inter_new;
	    cout << "Enter new E-CAT score: " ;
	    cin >> ecat_score_new;

	    if (name_new != "") {
	        Students[temp_index].name = name_new;
	    }
	
	    if (cnic_new != "") {
	        Students[temp_index].cnic = cnic_new;
	    }
	
	    if (total_marks_matric_new > 0) {
	        Students[temp_index].total_marks_matric = total_marks_matric_new;
	    }
	
	    if (obtained_marks_matric_new > 0) {
	        Students[temp_index].obtained_marks_matric = obtained_marks_matric_new;
	    }
	
	    if (total_marks_inter_new > 0) {
	        Students[temp_index].total_marks_inter = total_marks_inter_new;
	    }
	
	    if (obtained_marks_inter_new > 0) {
	        Students[temp_index].obtained_marks_inter = obtained_marks_inter_new;
	    }
		
	    if (ecat_score_new > 0) {
	        Students[temp_index].ecat_score = ecat_score_new;
	    }

    	cout  << endl << " Student having CNIC#" << update_cnic << " updated, successfully! " << endl << endl;
	}  
}


/**
* Function to view merits
*/
void funViewMerits()
{
	/*
	The aggregate formula for UET Engineering is as:
	- 25% = (25/100 = 0.25) of Matriculation Marks
	- 45% = (25/100 = 0.45) of Intermediate Marks
	- 30% = (25/100 = 0.30) of ECAT Marks 
	Merit Aggregate = (0.25 x Matriculation) + (0.45 x Intermediate) + (0.3 x ECAT)
	*/

	float merit_aggregate = 0;
	float percentage_matric = 0;
	float percentage_inter = 0;
	int ecat_score = 0;
	string matric_result;
	string inter_result;

    cout << endl << endl;
    cout << "---------------------------------------------------------------------------------------------------------------------" << endl;
    cout << " \t\t\t\t\t View Students Merits " << endl ;
    cout << "---------------------------------------------------------------------------------------------------------------------" << endl;
    cout << " Name \t\t\t\t CNIC \t\t\t Matric-Marks \t Inter-Marks \t ECAT-Score \t Aggregate" << endl;
    cout << endl;
    
    if (counter > 0) {
	    // Traverse all array indexes and list students' records
	    for (int i = 0; i < counter; ++i) {
	    	percentage_matric = 0;
	    	percentage_inter = 0;
	
		    percentage_matric = (float(Students[i].obtained_marks_matric) / float(Students[i].total_marks_matric)) * 100;
		    
			percentage_inter = (float(Students[i].obtained_marks_inter) / float(Students[i].total_marks_inter)) * 100;
			
			// Calculate Merit Aggregate
			merit_aggregate = (0.25 * float(Students[i].obtained_marks_matric)) + (0.45 * float(Students[i].obtained_marks_inter)) + (0.3 * Students[i].ecat_score);
			
			cout << Students[i].name << "\t\t" 
				 << Students[i].cnic << "\t\t " 
				 << Students[i].obtained_marks_matric << "/" << Students[i].total_marks_matric << "(" << percentage_matric << "%)"
				 << "\t " << Students[i].obtained_marks_inter << "/" << Students[i].total_marks_inter << "(" << percentage_inter << "%)"
				 << "\t " << Students[i].ecat_score 
				 << "\t " << merit_aggregate 
				 << endl;
	    }
	} else if (counter <= 0) {
		cout << "No Data Found!";
	}
    cout << endl << endl;

}

