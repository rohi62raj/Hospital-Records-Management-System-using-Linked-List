
#include <iostream>
using namespace std;
//------------------------------------------------------------
class PRecord
{
public:
    int patientID;
    string patientName;
    int patientAge;
    string diseaseDetail;
    PRecord *next;
    PRecord()
    {
        next = nullptr;
    }
};
//------------------------------------------------------------
class DRecord
{
public:
    int doctorID;
    string doctorName;
    string speciality;
    DRecord *next;
    DRecord()
    {
        next = nullptr;
    }
};
//------------------------------------------------------------
class Appointment
{
public:
    int patientID;
    int doctorID;
    string date;
    string time;
    Appointment *next;
    Appointment()
    {
        next = nullptr;
    }
};
//------------------------------------------------------------
class HMS
{
private:
    PRecord *patientRecords;
    DRecord *doctorDetails;
    Appointment *appointmentDetails;
    void patientSearchDetailed(int pid);
    void doctorSearchDetailed(int did);

public:
    HMS()
    {
        patientRecords = nullptr;
        doctorDetails = nullptr;
        appointmentDetails = nullptr;
    }
    //--------------Patient_Record_Management-----------------
    void addPatientRecord();
    void editPatientRecord();
    void searchPatientRecord();
    void deletePatientRecord();
    void viewAllPatientRecords();
    bool checkIfPatientExists(int pid);
    //--------------Doctor_Record_Management------------------
    void addDoctorRecord();
    void editDoctorRecord();
    void searchDoctorRecord();
    void deleteDoctorRecord();
    void viewAllDoctorRecords();
    bool checkIfDoctorExists(int did);
    //---------------Appointment_Management-------------------
    void scheduleAppointment();
    void editAppointment();
    void searchAppointment();
    void deleteAppointment(int pid);
    void viewAllAppointments();
    //--------------- Bill_Management-------------------------
    void generateBill();
};
//------------------------------------------------------------
int main()
{
    HMS obj;
    cout << "\n*****************************************" << endl;
    cout << "*\tHospital Management System\t*" << endl;
    cout << "*****************************************" << endl;
    cout << "\nChoices: " << endl;
    cout << "1. Patient Record Management" << endl;
    cout << "2. Doctor Record Management" << endl;
    cout << "3. Appointment Management" << endl;
    cout << "4. Bill Management" << endl;
    cout << "5. Exit" << endl;
    while (true)
    {
        int choice;
        cout << "\nEnter choice(HMS): ";
        cin >> choice;
        if (choice == 1)
        {
            cout << "\n*****************************************" << endl;
            cout << "*\tPatient Record Management\t*" << endl;
            cout << "*****************************************" << endl;
            cout << "\nChoices: " << endl;
            cout << "1. Add new patient record" << endl;
            cout << "2. Edit patient record" << endl;
            cout << "3. Search patient record" << endl;
            cout << "4. Delete existng patient record" << endl;
            cout << "5. View all patient records" << endl;
            cout << "6. Check if a patient exist" << endl;
            cout << "7. Exit" << endl;
            bool flag = true;
            while (flag)
            {
                int choice1;
                cout << "\nEnter choice(PRM): ";
                cin >> choice1;
                switch (choice1)
                {
                case 1:
                    int n;
                    cout << "\nEnter the number of patient records to add : ";
                    cin >> n;
                    for (int i = 0; i < n; i++)
                    {
                        obj.addPatientRecord();
                    }
                    break;
                case 2:
                    cout << "\n<Edit Patient Record>" << endl;
                    obj.editPatientRecord();
                    break;
                case 3:
                    cout << "\n<Search Patient Record>" << endl;
                    obj.searchPatientRecord();
                    break;
                case 4:
                    cout << "\n<Delete Patient Record>" << endl;
                    obj.deletePatientRecord();
                    break;
                case 5:
                    obj.viewAllPatientRecords();
                    break;
                case 6:
                    int pID;
                    cout << "Enter patient's ID: ";
                    cin >> pID;
                    if (obj.checkIfPatientExists(pID))
                    {
                        cout << "Yes, patient with [ID: " << pID << "] exist" << endl;
                    }
                    else
                    {
                        cout << "No, patient with [ID: " << pID << "] does not exist" << endl;
                    }
                    break;
                case 7:
                    flag = false;
                    break;
                default:
                    cout << "Invalid choice, enter again!" << endl;
                }
            }
        }
        else if (choice == 2)
        {
            cout << "\n*****************************************" << endl;
            cout << "*\tDoctor Record Management\t*" << endl;
            cout << "*****************************************" << endl;
            cout << "\nChoices: " << endl;
            cout << "1. Add new doctor record" << endl;
            cout << "2. Edit doctor record" << endl;
            cout << "3. Search doctor record" << endl;
            cout << "4. Delete existng doctor record" << endl;
            cout << "5. View all doctor records" << endl;
            cout << "6. Check if a doctor exist" << endl;
            cout << "7. Exit" << endl;
            bool flag = true;
            while (flag)
            {
                int choice2;
                cout << "\nEnter choice(DRM): ";
                cin >> choice2;
                if (choice2 == 7)
                    break;
                switch (choice2)
                {
                case 1:
                    int n;
                    cout << "\nEnter the number of doctor records to add : ";
                    cin >> n;
                    for (int i = 0; i < n; i++)
                    {
                        obj.addDoctorRecord();
                    }
                    break;
                case 2:
                    cout << "\n<Edit Doctor Record>" << endl;
                    obj.editDoctorRecord();
                    break;
                case 3:
                    cout << "\n<Search Doctor Record>" << endl;
                    obj.searchDoctorRecord();
                    break;
                case 4:
                    cout << "\n<Delete Doctor Record>" << endl;
                    obj.deleteDoctorRecord();
                    break;
                case 5:
                    obj.viewAllDoctorRecords();
                    break;
                case 6:
                    int dID;
                    cout << "\nEnter the doctor's ID: ";
                    cin >> dID;
                    if (obj.checkIfDoctorExists(dID))
                    {
                        cout << "Yes, doctor with [ID: " << dID << "] exist" << endl;
                    }
                    else
                    {
                        cout << "No, doctor with [ID: " << dID
                             << "] doesn't exist" << endl;
                    }
                    break;
                case 7:
                    flag = false;
                    break;
                default:
                    cout << "Invalid chocice, enter again!" << endl;
                }
            }
        }
        else if (choice == 3)
        {
            cout << "\n*****************************************" << endl;
            cout << "*\tAppointment Management \t*" << endl;
            cout << "*****************************************" << endl;
            cout << "\nChoices: " << endl;
            cout << "1. Schedule Appointment" << endl;
            cout << "2. Edit Appointment" << endl;
            cout << "3. Search Appointment" << endl;
            cout << "4. Delete Appointment" << endl;
            cout << "5. View All Appointments" << endl;
            cout << "6. Exit" << endl;
            bool flag = true;
            while (flag)
            {
                int choice3;
                cout << "\nEnter chocie(AM): ";
                cin >> choice3;
                switch (choice3)
                {
                case 1:
                    cout << "\n<Schedule Appointment>" << endl;
                    obj.scheduleAppointment();
                    break;
                case 2:
                    cout << "\n<Edit Appointment>" << endl;
                    obj.editAppointment();
                    break;
                case 3:
                    cout << "\n<Search Appointment>" << endl;
                    obj.searchAppointment();
                    break;
                case 4:
                    int pID;
                    cout << "\n<Delete Appointment>" << endl;
                    cout << "Enter patient's ID: ";
                    cin >> pID;
                    obj.deleteAppointment(pID);
                    break;
                case 5:
                    obj.viewAllAppointments();
                    break;
                case 6:
                    flag = false;
                    break;
                default:
                    cout << "Invalid choice, enter again" << endl;
                }
            }
        }
        else if (choice == 4)
        {
            cout << "\n*****************************************" << endl;
            cout << "*\t Bill Management \t*" << endl;
            cout << "*****************************************" << endl;
            cout << "\nChoices: " << endl;
            cout << "1. Generate Bill" << endl;
            cout << "2. Exit" << endl;
            bool flag = true;
            while (flag)
            {
                int choice4;
                cout << "\nEnter choice(BM): ";
                cin >> choice4;
                switch (choice4)
                {
                case 1:
                    obj.generateBill();
                    break;
                case 2:
                    flag = false;
                    break;
                default:
                    cout << "Invalid choice, enter again!" << endl;
                }
            }
        }
        else if (choice == 5)
        {
            cout << "Exiting" << endl;
            break;
        }
        else
        {
            cout << "Invalid choice, enter again!" << endl;
        }
    }
}
//------------------------------------------------------------
void HMS::addPatientRecord()
{
    PRecord *newRecord = new PRecord();
    if (newRecord == nullptr)
    {
        cout << "\nError: No space left for adding new patient record " << endl;
        return;
    }
    cout << "\nEnter patient id: ";
    cin >> newRecord->patientID;
    cin.ignore();
    cout << "Enter patient's name: ";
    getline(cin, newRecord->patientName);
    cout << "Enter patient's age: ";
    cin >> newRecord->patientAge;
    cin.ignore();
    cout << "Enter disease details: ";
    getline(cin, newRecord->diseaseDetail);
    if (patientRecords == nullptr)
    {
        patientRecords = newRecord;
    }
    else
    {
        PRecord *temp = patientRecords;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = newRecord;
    }
}
//------------------------------------------------------------
void HMS::editPatientRecord()
{
    if (patientRecords == nullptr)
    {
        cout << "Error: No patient records available" << endl;
        return;
    }
    int pid;
    cout << "Enter patient id: ";
    cin >> pid;
    PRecord *temp = patientRecords;
    while (temp != nullptr)
    {
        if (temp->patientID == pid)
            break;
        else
        {
            temp = temp->next;
        }
    }
    if (temp == nullptr)
    {
        cout << "No patient record found with [ID: " << pid << "]" << endl;
        return;
    }
    else
    {
        cout << "\nChoices: " << endl;
        cout << "1. Modify Patient ID" << endl;
        cout << "2. Modify Patient Name" << endl;
        cout << "3. Modify Patient Age" << endl;
        cout << "4. Modify Disease Details" << endl;
        cout << "5. Modify All Details" << endl;
        cout << "6. Exit" << endl;
        bool flag = true;
        while (flag)
        {
            int choice;
            cout << "\nEnter the attribute to modify: ";
            cin >> choice;
            switch (choice)
            {
            case 1:
                cout << "\nEnter new ID: ";
                cin >> temp->patientID;
                flag = false;
                break;
            case 2:
                cout << "\nEnter new Name: ";
                cin.ignore();
                getline(cin, temp->patientName);
                flag = false;
                break;
            case 3:
                cout << "\nEnter new Age: ";
                cin >> temp->patientAge;
                flag = false;
                break;
            case 4:
                cout << "\nEnter new disease details: ";
                cin.ignore();
                getline(cin, temp->diseaseDetail);
                flag = false;
                break;
            case 5:
                cout << "\nEnter new ID: ";
                cin >> temp->patientID;
                cout << "Enter new Name: ";
                cin.ignore();
                getline(cin, temp->patientName);
                cout << "Enter new Age: ";
                cin >> temp->patientAge;
                cout << "Enter new disease details: ";
                cin.ignore();
                getline(cin, temp->diseaseDetail);
                flag = false;
                break;
            case 6:
                return;
            default:
                cout << "Invalid choice, enter again!" << endl;
            }
        }
        cout << "[" << temp->patientID << ", ";
        cout << temp->patientName << ", ";
        cout << temp->patientAge << ", ";
        cout << temp->diseaseDetail << "]" << endl;
    }
}
//------------------------------------------------------------
void HMS::searchPatientRecord()
{
    if (patientRecords == nullptr)
    {
        cout << "Error: No patient records available" << endl;
        return;
    }
    int pid;
    cout << "Enter patient ID: ";
    cin >> pid;
    PRecord *temp = patientRecords;
    while (temp != nullptr)
    {
        if (temp->patientID == pid)
            break;
        else
        {
            temp = temp->next;
        }
    }
    if (temp == nullptr)
    {
        cout << "Error: No patient record found with [ID: " << pid << "]" << endl;
        return;
    }
    else
    {
        cout << "[" << temp->patientID << ", ";
        cout << temp->patientName << ", ";
        cout << temp->patientAge << ", ";
        cout << temp->diseaseDetail << "]" << endl;
    }
}
//------------------------------------------------------------
void HMS::deletePatientRecord()
{
    if (patientRecords == nullptr)
    {
        cout << "Error: No patient records available" << endl;
        return;
    }
    int pid;
    cout << "Enter patient ID: ";
    cin >> pid;
    PRecord *temp = patientRecords;
    PRecord *previous = nullptr;
    while (temp != nullptr)
    {
        if (temp->patientID == pid)
            break;
        else
        {
            previous = temp;
            temp = temp->next;
        }
    }
    if (temp == nullptr)
    {
        cout << "Error: No patient found with [ID: " << pid << "]" << endl;
        return;
    }
    else
    {
        cout << "The following record has been deleted: " << endl;
        cout << "[" << temp->patientID << ", ";
        cout << temp->patientName << ", ";
        cout << temp->patientAge << ", ";
        cout << temp->diseaseDetail << "]" << endl;
        deleteAppointment(pid);
        if (temp == patientRecords)
        {
            patientRecords = patientRecords->next;
            delete temp;
        }
        else
        {
            previous->next = temp->next;
            delete temp;
        }
    }
}
//------------------------------------------------------------
void HMS::viewAllPatientRecords()
{
    PRecord *temp = patientRecords;
    cout << "[";
    while (temp != nullptr)
    {
        cout << "[" << temp->patientID << ", ";
        cout << temp->patientName << ", ";
        cout << temp->patientAge << ", ";
        cout << temp->diseaseDetail << "]";
        if (temp->next != nullptr)
            cout << "," << endl
                 << " ";
        temp = temp->next;
    }
    cout << "]" << endl;
}
bool HMS::checkIfPatientExists(int pid)
{
    if (patientRecords == nullptr)
        return false;
    PRecord *temp = patientRecords;
    while (temp != nullptr)
    {
        if (temp->patientID == pid)
            return true;
        temp = temp->next;
    }
    return false;
}
//------------------------------------------------------------
void HMS::addDoctorRecord()
{
    DRecord *newRecord = new DRecord();
    if (newRecord == nullptr)
    {
        cout << "\nError: No space left to add new doctor record " << endl;
        return;
    }
    cout << "\nEnter doctor ID: ";
    cin >> newRecord->doctorID;
    cout << "Enter doctor name: ";
    cin.ignore();
    getline(cin, newRecord->doctorName);
    cout << "Enter speciality: ";
    getline(cin, newRecord->speciality);
    if (doctorDetails == nullptr)
    {
        doctorDetails = newRecord;
    }
    else
    {
        DRecord *temp = doctorDetails;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = newRecord;
    }
}
//------------------------------------------------------------
void HMS::editDoctorRecord()
{
    if (doctorDetails == nullptr)
    {
        cout << "Error: No doctor record available" << endl;
        return;
    }
    DRecord *temp = doctorDetails;
    int did;
    cout << "Enter doctor ID: ";
    cin >> did;
    while (temp != nullptr)
    {
        if (temp->doctorID == did)
            break;
        else
        {
            temp = temp->next;
        }
    }
    if (temp == nullptr)
    {
        cout << "Error: No record found with [ID: " << did << "]" << endl;
        return;
    }
    else
    {
        cout << "\nChoices: " << endl;
        cout << "1. Modify Doctor ID" << endl;
        cout << "2. Modify Doctor's Name" << endl;
        cout << "3. Modify Doctor's Speciality" << endl;
        cout << "4. Modify All details" << endl;
        cout << "5. Exit" << endl;
        bool flag = true;
        while (flag)
        {
            int choice;
            cout << "\nEnter the attribute to modify: ";
            cin >> choice;
            switch (choice)
            {
            case 1:
                cout << "\nEnter the new ID: ";
                cin >> temp->doctorID;
                flag = false;
                break;
            case 2:
                cout << "\nEnter the new Name: ";
                cin.ignore();
                getline(cin, temp->doctorName);
                flag = false;
                break;
            case 3:
                cout << "\nEnter the new Speciality: ";
                cin.ignore();
                getline(cin, temp->speciality);
                flag = false;
                break;
            case 4:
                cout << "\nEnter the new ID: ";
                cin >> temp->doctorID;
                cout << "Enter the new Name: ";
                cin.ignore();
                getline(cin, temp->doctorName);
                cout << "Enter the new Speciality: ";
                getline(cin, temp->speciality);
                flag = false;
                break;
            case 5:
                return;
            default:
                cout << "Invalid choice, enter again!" << endl;
            }
        }
        cout << "[" << temp->doctorID << ", ";
        cout << temp->doctorName << ", ";
        cout << temp->speciality << "]" << endl;
    }
}
//------------------------------------------------------------
void HMS::searchDoctorRecord()
{
    if (doctorDetails == nullptr)
    {
        cout << "Error: No doctor record available" << endl;
        return;
    }
    DRecord *temp = doctorDetails;
    int did;
    cout << "Enter the doctor's ID: ";
    cin >> did;
    while (temp != nullptr)
    {
        if (temp->doctorID == did)
            break;
        else
        {
            temp = temp->next;
        }
    }
    if (temp == nullptr)
    {
        cout << "Error: No record found with [ID: " << did << "]" << endl;
        return;
    }
    else
    {
        cout << "[" << temp->doctorID << ", ";
        cout << temp->doctorName << ", ";
        cout << temp->speciality << "]" << endl;
    }
}
//------------------------------------------------------------
void HMS::deleteDoctorRecord()
{
    if (doctorDetails == nullptr)
    {
        cout << "Error: No doctor record available" << endl;
        return;
    }
    DRecord *temp = doctorDetails;
    DRecord *previous = nullptr;
    int did;
    cout << "Enter the doctor's ID: ";
    cin >> did;
    while (temp != nullptr)
    {
        if (temp->doctorID == did)
            break;
        else
        {
            previous = temp;
            temp = temp->next;
        }
    }
    if (temp == nullptr)
    {
        cout << "Error: No record found with [ID: " << did << "]" << endl;
        return;
    }
    else
    {
        cout << "The following record has been deleted: " << endl;
        cout << "[" << temp->doctorID << ", ";
        cout << temp->doctorName << ", ";
        cout << temp->speciality << "]" << endl;
        if (temp == doctorDetails)
        {
            doctorDetails = doctorDetails->next;
            delete temp;
        }
        else
        {
            previous->next = temp->next;
            delete temp;
        }
    }
}
//------------------------------------------------------------
void HMS::viewAllDoctorRecords()
{
    DRecord *temp = doctorDetails;
    cout << "[";
    while (temp != nullptr)
    {
        cout << "[" << temp->doctorID << ", ";
        cout << temp->doctorName << ", ";
        cout << temp->speciality << "]";
        if (temp->next != nullptr)
        {
            cout << "," << endl
                 << " ";
        }
        temp = temp->next;
    }
    cout << "]" << endl;
}
//------------------------------------------------------------
bool HMS::checkIfDoctorExists(int did)
{
    if (doctorDetails == nullptr)
        return false;
    DRecord *temp = doctorDetails;
    while (temp != nullptr)
    {
        if (temp->doctorID == did)
            return true;
        temp = temp->next;
    }
    return false;
}
//------------------------------------------------------------
void HMS::scheduleAppointment()
{
    Appointment *newAppointment = new Appointment();
    if (newAppointment == nullptr)
    {
        cout << "Error: No space left to add new appointments"
             << endl;
        return;
    }
    int pid, did;
    cout << "Enter patient's id: ";
    cin >> pid;
    if (!checkIfPatientExists(pid))
    {
        cout << "Error: No patient found with [ID: " << pid << "]" << endl;
        return;
    }
    cout << "Enter doctor's id: ";
    cin >> did;
    if (!checkIfDoctorExists(did))
    {
        cout << "Error: No doctor found with [ID: " << did << "]" << endl;
        return;
    }
    newAppointment->patientID = pid;
    newAppointment->doctorID = did;
    cout << "Enter date: ";
    cin.ignore();
    getline(cin, newAppointment->date);
    cout << "Enter time: ";
    getline(cin, newAppointment->time);
    if (appointmentDetails == nullptr)
    {
        appointmentDetails = newAppointment;
    }
    else
    {
        Appointment *temp = appointmentDetails;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = newAppointment;
    }
}
//------------------------------------------------------------
void HMS::editAppointment()
{
    if (appointmentDetails == nullptr)
    {
        cout << "Error: No appointments available" << endl;
        return;
    }
    int pid;
    cout << "Enter patient's ID: ";
    cin >> pid;
    Appointment *temp = appointmentDetails;
    while (temp != nullptr)
    {
        if (temp->patientID == pid)
            break;
        temp = temp->next;
    }
    if (temp == nullptr)
    {
        cout << "Error: No appointment found with patient [ID: " << pid << "]" << endl;
    }
    else
    {
        cout << "\nChoices: " << endl;
        cout << "1. Modify doctor's ID" << endl;
        cout << "2. Modify date" << endl;
        cout << "3. Modify time" << endl;
        cout << "4. Modify all" << endl;
        bool flag = true;
        while (flag)
        {
            int choice;
            cout << "\nEnter the attribute to update: ";
            cin >> choice;
            switch (choice)
            {
            case 1:
                cout << "\nEnter the new doctor's ID: ";
                cin >> temp->doctorID;
                flag = false;
                break;
            case 2:
                cout << "\nEnter the new date: ";
                cin.ignore();
                getline(cin, temp->date);
                flag = false;
                break;
            case 3:
                cout << "\nEnter the new time: ";
                cin.ignore();
                getline(cin, temp->time);
                flag = false;
                break;
            case 4:
                cout << "\nEnter the new doctor's ID: ";
                cin >> temp->doctorID;
                cout << "Enter the new date: ";
                cin.ignore();
                getline(cin, temp->date);
                cout << "Enter the new time: ";
                getline(cin, temp->time);
                flag = false;
                break;
            default:
                cout << "Invalid choice, enter again!" << endl;
            }
        }
        cout << "[" << temp->patientID << ", ";
        cout << temp->doctorID << ", ";
        cout << temp->date << ", ";
        cout << temp->time << "]" << endl;
    }
}
//------------------------------------------------------------
void HMS::searchAppointment()
{
    if (appointmentDetails == nullptr)
    {
        cout << "Error: No appointment record available" << endl;
        return;
    }
    Appointment *temp = appointmentDetails;
    int pid;
    cout << "Enter patient's ID: ";
    cin >> pid;
    int count = 0;
    while (temp != nullptr)
    {
        if (temp->patientID == pid)
        {
            cout << "\nPatient Details: ";
            patientSearchDetailed(pid);
            cout << "Doctor Details: ";
            doctorSearchDetailed(temp->doctorID);
            cout << "Date: " << temp->date << endl;
            cout << "Time: " << temp->time << endl;
            count++;
            break;
        }
        temp = temp->next;
    }
    if (count == 0)
    {
        cout << "Error: No appointments found with patient [ID:" << pid << "] " << endl;
    }
}
//------------------------------------------------------------
void HMS::deleteAppointment(int pid)
{
    if (appointmentDetails == nullptr)
    {
        cout << "Error: No appointment record available" << endl;
        return;
    }
    Appointment *temp = appointmentDetails;
    Appointment *previous = nullptr;
    while (temp != nullptr)
    {
        if (temp->patientID == pid)
            break;
        else
        {
            previous = temp;
            temp = temp->next;
        }
    }
    if (temp == nullptr)
    {
        cout << "Error: No patient found with [ID: " << pid << "]" << endl;
        return;
    }
    else
    {
        cout << "The following appointment is deleted: " << endl;
        cout << "[" << temp->patientID << ", ";
        cout << temp->doctorID << ", ";
        cout << temp->date << ", ";
        cout << temp->time << "]" << endl;
        if (temp == appointmentDetails)
        {
            appointmentDetails = appointmentDetails->next;
            delete temp;
        }
        else
        {
            previous->next = temp->next;
            delete temp;
        }
    }
}
//------------------------------------------------------------
void HMS::viewAllAppointments()
{
    Appointment *temp = appointmentDetails;
    cout << "[";
    while (temp != nullptr)
    {
        cout << "[" << temp->patientID << ", ";
        cout << temp->doctorID << ", ";
        cout << temp->date << ", ";
        cout << temp->time << "]";
        if (temp->next != nullptr)
            cout << "," << endl
                 << " ";
        temp = temp->next;
    }
    cout << "]" << endl;
}
//------------------------------------------------------------
void HMS::generateBill()
{
    if (patientRecords == nullptr)
    {
        cout << "Error: No patient records available" << endl;
        return;
    }
    int pid;
    cout << "\nEnter patient's ID: ";
    cin >> pid;
    PRecord *temp = patientRecords;
    while (temp != nullptr)
    {
        if (temp->patientID == pid)
            break;
        temp = temp->next;
    }
    if (temp == nullptr)
    {
        cout << "Error: No patient found with patient [ID: "
             << pid << "]" << endl;
        return;
    }
    float medicineCharges = 0, consultationFee = 0;
    cout << "Enter consultation fee: ";
    cin >> consultationFee;
    cout << "Enter medicine charges: ";
    cin >> medicineCharges;
    cout << "\n*************|Bill|*********************" << endl;
    cout << "Name: " << temp->patientName << endl;
    cout << "Age: " << temp->patientAge << endl;
    cout << "Consultation fee: " << consultationFee << endl;
    cout << "Medicine charges: " << medicineCharges << endl;
    cout << "Total payable amount: " << consultationFee + medicineCharges << endl;
    cout << "*****************************************" << endl;
}
//------------------------------------------------------------
void HMS::patientSearchDetailed(int pid)
{
    PRecord *temp = patientRecords;
    while (temp != nullptr)
    {
        if (temp->patientID == pid)
        {
            cout << "[" << temp->patientID << ", " << temp->patientName << ", " << temp->patientAge << ", " << temp->diseaseDetail << "]" << endl;
            break;
        }
        temp = temp->next;
    }
}
//------------------------------------------------------------
void HMS::doctorSearchDetailed(int did)
{
    DRecord *temp = doctorDetails;
    while (temp != nullptr)
    {
        if (temp->doctorID == did)
        {
            cout << "[" << temp->doctorID << ", " << temp->doctorName << ", " << temp->speciality << "]" << endl;
            break;
        }
        temp = temp->next;
    }
}
