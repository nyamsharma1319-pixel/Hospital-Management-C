#include<stdio.h>

//......................All Structures Are made here............................//
struct Information{
    char name[50];
    char Address[50];
    long long MobileNO;
    int Aviablity;
    char AsignTo[50];
    char AppointmentWith[50];
};



//.........................Functions Are Made Here...............................//

void choose (int n);

void AddPatient(struct Information patients[]);
void AddDoctor(struct Information Doctors[]);
void viewPatient(struct Information patients[]);
void viewDoctor(struct Information Doctors[]);


//.............................Main Function..................................//

int main(){
    
    int n;
    printf("Choose what to do:\n 1. Add Patient Details \n 2. Add Doctor Details \n 3. view patients List \n 4. view Doctors List\n");
    scanf("%d",&n);
    choose(n);
    
  return 0;
}



//................................Function are Assign To here for get all values and do theri own workd..............................//

void choose(int n){
    struct Information patient[100];
    struct Information Doctor[100];
    if(n==1){
        printf("You choose Add patients Details \n");
        AddPatient(patient);

    }else if(n==2){
        printf("you choos Add doctor Details\n");
        AddDoctor(Doctor);
    }else if(n==3){
        printf("you choose view patient details\n");
        viewPatient(patient);
    }else if(n==4){
        printf("you choose view doctors details\n");
        viewDoctor(Doctor);
    }else{
        printf("Invalid option please type correct options\n");
    }
}



//.................................Information of Patients........................................//


void AddPatient(struct Information patients[]){
    int patientnumber;
    FILE *fp;
    fp = fopen("patient.dat","ab");

    if(fp == NULL){
        printf("File error \n");
        return;
    }
    printf("Enter how many patient you want to Add : ");
    scanf("%d",&patientnumber);
     getchar();
    
    for(int i = 0 ; i < patientnumber ; i++){
        printf("\nPatient %d\n", i+1);

        printf("Enter patient Name : ");
       
        fgets(patients[i].name, 50, stdin);

        printf("Enter patient Address : ");
        fgets(patients[i].Address,50,stdin);

        printf("Enter patient Mobile Number : ");
        scanf("%lld", &patients[i].MobileNO);
         getchar();

        printf("Enter patient Appoinment With Doctor Name: ");
        // scanf("%49s",patients.AppointmentWith);
        fgets(patients[i].AppointmentWith,50,stdin);
        fwrite(&patients[i], sizeof(struct Information), 1, fp);
    }
    
    fclose(fp);
    printf("\nPatient data saved successfully.\n");
    return;
}



//....................................Information of Doctors................................................//


void AddDoctor(struct Information Doctors[]){
    int DoctorNumbers;
    printf("Enter how many doctors details you want to Add");
    scanf("%d",&DoctorNumbers);
    getchar();

    FILE *fp;

    fp = fopen("doctors.dat", "ab");

    if(fp == NULL){
        printf("File error\n");
        return;
    }
    for(int i=0;i<DoctorNumbers ;i++){
        printf("\n Doctors %d \n",i+1);

        printf("Enter Doctor Name : ");
        
        // scanf("%49s",Doctors.name);
        fgets(Doctors[i].name,50,stdin);

        printf("Enter Doctor Address : ");
        // scanf("%49s",Doctors.Address);
        fgets(Doctors[i].Address,50,stdin);

        printf("Enter Doctor Number :");
        scanf("%lld",&Doctors[i].MobileNO);
        getchar();

        printf("Enter Assign To :");
        // scanf("%49s",Doctors.AsignTo);
        fgets(Doctors[i].AsignTo,50,stdin);

        printf("Enter When Doctor are Aviable :");
        scanf("%d",&Doctors[i].Aviablity);
        getchar();
        fwrite(&Doctors[i], sizeof(struct Information), 1, fp);
    }
     fclose(fp);
    printf("\nDoctor data saved successfully.\n");
    return;

}




//..........................View patients list function............................\\


void viewPatient(struct Information patients[]){
    FILE *fp;
    fp = fopen("patient.dat","rb");
    if(fp == NULL){
        printf("No patients Records found \n");
        return;
    }
    printf("Patients LIst : \n");
    
    while(fread(&patients[0],sizeof(struct Information),1,fp)){
        printf("Name : %s \n| Address : %s \n| Mobile No : %lld \n| Appoinment with : %s\n",patients[0].name,patients[0].Address,patients[0].MobileNO,patients[0].AppointmentWith);
    }
}





//..............................view Doctor List functions..................................\\

void viewDoctor(struct Information Doctors[]){
    FILE *fp;
    fp = fopen("doctors.dat","rb");
    if(fp == NULL){
        printf("No Doctors Records found \n");
        return;
    }
    printf("Doctors List : \n");

    while(fread(&Doctors[0],sizeof(struct Information),1,fp)){
        printf("Name : %s \n| Address : %s \n | Mobile No : %lld \n| Assign To : %s \n | Aviablity : %s", Doctors[0].name , Doctors[0].Address , Doctors[0].MobileNO,Doctors[0].AsignTo , Doctors[0].Aviablity);
    }
}



//......................................End Here...................................//
