#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>>



typedef struct
{
    char username[12];
    char password[12];
}admin;

typedef struct
{
    char ID[10];
    char name[12];
    char department[25];
    char phone_number[12];
    char age[3];
    char salary[10];
    char currency[10];
}employee;


admin admins[5];
char username[12];
char password[12];
char ID[10];
employee employees[10];
unsigned char employees_count=0;




void introduction(void);
void initialize_admins(char username0[],char pass0[],char username1[],char pass1[],char username2[],char pass2[],char username3[],char pass3[],char username4[],char pass4[]);
unsigned char username_check(void);
unsigned char password_check(void);
void initialize_employees(void);
void display_employees(void);
void add_user(void);
void edit_user(void);
void delete_user(void);
void search_user(void);







int main()
{
    introduction();
    initialize_admins("abanoub","abanoub","bassant","bassant","loai","loai","khaled","khaled","kirolos","kirolos");//(username1,password1,username2,password2.......)
    if(username_check()==0)
    {
        printf("You don't have access to the database\n");
        return 1;
    }
    if(password_check()==0)
    {
        printf("Access Denied\n");
        return 2;
    }
    initialize_employees();
    display_employees();

    char option=0;
    do
    {
        if(option>=0 && option<=5)
        {
            printf("\nWhat do you want to do?\n(Enter: 1 to add user, 2 to edit user, 3 to delete user, 4 to display all employees, 5 to search for a user, 0 to exit the program)\n");
        }
        scanf(" %d",&option);
        switch(option)
        {
        case 1:
            {
                add_user();
                break;
            }
        case 2:
            {
                edit_user();
                break;
            }
        case 3:
            {
                delete_user();
                break;
            }
        case 4:
            {
                display_employees();
                break;
            }
        case 5:
            {
                search_user();
                break;
            }
        case 0:
            {
                printf("\n\nThanks for using\n");
                break;
            }
        default:
            {
                printf("\nInvalid Input, Enter: 1 to add user, 2 to edit user, 3 to delete user, 4 to display all employees, 0 to exit the program\n");
            }
        }
    }while(option!=0);

    return 0;
}










































void introduction(void)
{
    printf("                          ==================================================================\n");
    printf("                          |            WELCOME TO EMPLOYEE MANAGEMENT SYSTEM               |\n");
    printf("                          |----------------------------------------------------------------|\n");
    printf("                          |   -> Secure admin login required (Authorized only)             |\n");
    printf("                          |   -> Manage employee data: View | Add | Edit | search | Delete |\n");
    printf("                          |----------------------------------------------------------------|\n");
    printf("                          |                      Developed by: [TEAM 2]                    |\n");
    printf("                          =================================================================\n\n");
    printf("Please log in with your admin username and password...\n\n");
}


//To store username and password of admins who have access to the database
void initialize_admins(char username0[],char pass0[],char username1[],char pass1[],char username2[],char pass2[],char username3[],char pass3[],char username4[],char pass4[])
{
    strcpy(admins[0].username,username0);
    strcpy(admins[0].password,pass0);

    strcpy(admins[1].username,username1);
    strcpy(admins[1].password,pass1);

    strcpy(admins[2].username,username2);
    strcpy(admins[2].password,pass2);

    strcpy(admins[3].username,username3);
    strcpy(admins[3].password,pass3);

    strcpy(admins[4].username,username4);
    strcpy(admins[4].password,pass4);
}

//To check whether the entered username have access to database or not
unsigned char username_check(void)
{

    printf("Username: ");
    scanf("%s",&username);
    for(unsigned char i=0;i<5;i++)
    {
        if(strcmp(username,admins[i].username)==0)
        {
            return 1;
        }
    }
    return 0;
}

//To check if the entered password matches the username entered or not
unsigned char password_check(void)
{
    for(unsigned char trials=0;trials<3;trials++)
    {
        printf("Password: ");
        scanf("%s",&password);
        for(unsigned char i=0;i<5;i++)
        {
            if(strcmp(username,admins[i].username)==0)
            {
                if(strcmp(password,admins[i].password)==0)
                {
                    return 1;
                }
            }
        }
        if(trials<2)
        {
            printf("Incorrect Password, Please try again\n");
        }
    }
    return 0;
}


//initializing data base
void initialize_employees(void)
{
    strcpy(employees[0].name,"Ahmed");
    strcpy(employees[0].ID,"1200");
    strcpy(employees[0].department,"Sales");
    strcpy(employees[0].phone_number,"01020333782");
    strcpy(employees[0].salary,"800.00");
    strcpy(employees[0].currency,"$");
    strcpy(employees[0].age,"23");

    strcpy(employees[1].name,"Salah");
    strcpy(employees[1].ID,"1203");
    strcpy(employees[1].department,"Production");
    strcpy(employees[1].phone_number,"01117786014");
    strcpy(employees[1].salary,"650.00");
    strcpy(employees[1].currency,"$");
    strcpy(employees[1].age,"19");

    strcpy(employees[2].name,"Salma");
    strcpy(employees[2].ID,"1233");
    strcpy(employees[2].department,"Customer Service");
    strcpy(employees[2].phone_number,"01250997281");
    strcpy(employees[2].salary,"850.00");
    strcpy(employees[2].currency,"LE");
    strcpy(employees[2].age,"22");

    strcpy(employees[3].name,"John");
    strcpy(employees[3].ID,"1503");
    strcpy(employees[3].department,"Design");
    strcpy(employees[3].phone_number,"01007668531");
    strcpy(employees[3].salary,"900.00");
    strcpy(employees[3].currency,"EUR");
    strcpy(employees[3].age,"26");

    strcpy(employees[4].name,"Layla");
    strcpy(employees[4].ID,"1250");
    strcpy(employees[4].department,"Marketing");
    strcpy(employees[4].phone_number,"01099064518");
    strcpy(employees[4].salary,"1000.00");
    strcpy(employees[4].currency,"LE");
    strcpy(employees[4].age,"23");


    employees_count=5;
}


void display_employees(void)
{
    printf("\n------------|--------|------------------|----------------|-------|----------|----------\n");
    printf("    Name    |   ID   |    Department    |  Phone Number  |  Age  |  Salary  | Currency \n");
    printf("------------|--------|------------------|----------------|-------|----------|----------\n");
    for(unsigned char i=0;i<employees_count;i++)
    {
        printf("%s",employees[i].name);
        for(unsigned char spaces=0;spaces<(12-strlen(employees[i].name));spaces++)
        {
            printf(" ");
        }
        printf("|");
        printf("%s",employees[i].ID);
        for(unsigned char spaces=0;spaces<(8-strlen(employees[i].ID));spaces++)
        {
            printf(" ");
        }
        printf("|");
        printf("%s",employees[i].department);
        for(unsigned char spaces=0;spaces<(18-strlen(employees[i].department));spaces++)
        {
            printf(" ");
        }
        printf("|");
        printf("%s",employees[i].phone_number);
        for(unsigned char spaces=0;spaces<(16-strlen(employees[i].phone_number));spaces++)
        {
            printf(" ");
        }
        printf("|");
        printf("%s",employees[i].age);
        for(unsigned char spaces=0;spaces<(7-strlen(employees[i].age));spaces++)
        {
            printf(" ");
        }
        printf("|");
        printf("%s",employees[i].salary);
        for(unsigned char spaces=0;spaces<(10-strlen(employees[i].salary));spaces++)
        {
            printf(" ");
        }
        printf("|");
        printf("%s",employees[i].currency);
        for(unsigned char spaces=0;spaces<(10-strlen(employees[i].currency));spaces++)
        {
            printf(" ");
        }
        printf("\n");
        printf("------------|--------|------------------|----------------|-------|----------|----------\n");
    }
}



void add_user(void)

{
    if (employees_count >= 10) //Check if database is full
    {
        printf("Can't add employees Database is full.\n");
        return;
    }

    employee new_employee;   //to store new employee data


    int valid_name = 0;
    while (!valid_name)
{
    printf("Enter Name: ");
    getchar();
    fgets(new_employee.name, sizeof(new_employee.name), stdin);


    size_t len = strlen(new_employee.name);
    if (len > 0 && new_employee.name[len - 1] == '\n')
        new_employee.name[len - 1] = '\0';

    valid_name = 1;
    for (int i = 0; i < strlen(new_employee.name); i++)
    {
        if (!isalpha(new_employee.name[i]) && new_employee.name[i] != ' ')
        {
            valid_name = 0;
            printf("Invalid name! Use letters and spaces only.\n");
            break;
        }
    }
}



    unsigned char unique_ID = 1;
    unsigned char not_unique_ID = 0;
    unsigned char id_status = not_unique_ID;
    int valid_id = 0;

    while (id_status == not_unique_ID)
    {
        printf("Enter ID (numbers only): ");
        scanf("%s", new_employee.ID);

        valid_id = 1;
        for (int i = 0; i < strlen(new_employee.ID); i++)
        {
            if (!isdigit(new_employee.ID[i]))
            {
                valid_id = 0;
                printf("ID must contain digits only.\n");
                break;
            }
        }

        // Check for positivity
        if (valid_id && atoi(new_employee.ID) <= 0)
        {
            valid_id = 0;
            printf("ID must be a positive number.\n");
        }

        // Check ID
        if (valid_id)
        {
            id_status = unique_ID;
            for (unsigned char i = 0; i < employees_count; i++)
            {
                if (strcmp(new_employee.ID, employees[i].ID) == 0)
                {
                    printf("ID already exists, please enter a unique ID.\n");
                    id_status = not_unique_ID;
                    break;
                }
            }
        }
    }

int dept_choice;            // Departmanet
do {
    printf("\nSelect Department:\n");
    printf("1. Sales\n");
    printf("2. Production\n");
    printf("3. Customer Service\n");
    printf("4. Design\n");
    printf("5. Marketing\n");
    printf("6. Other (Enter manually)\n");
    printf("Enter choice (1-6): ");
    scanf("%d", &dept_choice);

    switch(dept_choice) {
        case 1:
            strcpy(new_employee.department, "Sales");
            break;
        case 2:
            strcpy(new_employee.department, "Production");
            break;
        case 3:
            strcpy(new_employee.department, "CustomerService");
            break;
        case 4:
            strcpy(new_employee.department, "Design");
            break;
        case 5:
            strcpy(new_employee.department, "Marketing");
            break;
        case 6:
            while (1) {
                printf("Enter Department Name: ");
                scanf(" %[^\n]%*c", &new_employee.department);

                int valid_dept = 1;
                for (int i = 0; i < strlen(new_employee.department); i++) {
                    if (!isalpha(new_employee.department[i])) {
                        valid_dept = 0;
                        printf("Invalid input! Department name must contain letters only.\n");
                        break;
                    }
                }

                if (valid_dept)
                    break;
            }
            break;
        default:
            printf("Invalid choice. Please select between 1 and 6.\n");
    }
} while (dept_choice < 1 || dept_choice > 6);




unsigned char len = 0;
int is_valid_phone = 0;

do {
    printf("Enter Phone Number: ");
    scanf("%s", new_employee.phone_number);
    len = strlen(new_employee.phone_number);
    is_valid_phone = 1;

    // Check length
    if (len < 7 || len > 11) {
        printf("Invalid Phone Number length. Must be between 7 and 11 digits.\n");
        is_valid_phone = 0;
        continue;
    }

    // Check digits only
    for (int i = 0; i < len; i++) {
        if (!isdigit(new_employee.phone_number[i])) {
            printf("Phone Number must contain digits only.\n");
            is_valid_phone = 0;
            break;
        }
    }
    // Check for duplicate phone number
    if (is_valid_phone) {
        for (int i = 0; i < employees_count; i++) {
            if (strcmp(new_employee.phone_number, employees[i].phone_number) == 0) {
                printf("This Phone Number already exists.\n");
                is_valid_phone = 0;
                break;
            }
        }
    }

} while (!is_valid_phone);




    unsigned char ageee=0;  // age
    do
    {
            printf("Enter Age: ");
            scanf("%s", new_employee.age);
            ageee=atoi(new_employee.age);
            if(ageee<18||ageee>60)
            {
                printf("Invalid Age, must be between 18 and 60, Please try again.\n");
            }
    }while(ageee < 18 || ageee > 60);




char salary_input[20];    // salary
float salary = -1;

do {
    printf("Enter Salary : ");
    scanf("%s", salary_input);

    int is_valid = 1;
    int dot_count = 0;

    for (int i = 0; salary_input[i] != '\0'; i++) {
        if (salary_input[i] == '.') {
            dot_count++;
            if (dot_count > 1) {
                is_valid = 0;
                break;
            }
        } else if (!isdigit(salary_input[i])) {
            is_valid = 0;
            break;
        }
    }

    if (is_valid) {
        salary = atof(salary_input);
        if (salary <= 0) {
            printf("Invalid Salary. Must be a positive number.\n");
            is_valid = 0;
        } else {
            sprintf(new_employee.salary, "%.2f", salary);
        }
    } else {
        printf("Invalid input! Salary must be numeric only.\n");
    }

} while (salary <= 0);




    int currency_choice = 0;   // currency
    do {
        printf("Select Currency:\n");
        printf("1. LE\n");
        printf("2. $\n");
        printf("3. EUR\n");
        printf("Enter choice (1-3): ");
        scanf("%d", &currency_choice);

        switch(currency_choice)
        {
            case 1:
                strcpy(new_employee.currency, "LE");
                break;
            case 2:
                strcpy(new_employee.currency, "$");
                break;
            case 3:
                strcpy(new_employee.currency, "EUR");
                break;
            default:
                printf("Invalid choice. Please select 1, 2, or 3.\n");
        }
    } while (currency_choice < 1 || currency_choice > 3);


    employees[employees_count] = new_employee;  // Save the new employee to new free space in the array
    employees_count++;

    printf("\nEmployee added \n");
}



void edit_user(void)
{
    char editedID[10];
    char IDfound;
    char edited_index;
    do
    {
            printf("\nEnter the ID of the user you want to edit\n(Enter 0 to exit editing)\nID: ");
            scanf(" %s", &editedID);
            IDfound=0;
            if(!strcmp(editedID,"0"))
            {
                return;
            }
            for(unsigned char i=0;i<employees_count;i++)
            {
                if(!strcmp(editedID,employees[i].ID))
                {
                    IDfound=1;
                    edited_index=i;
                    break;
                }
            }
            if(IDfound==0)
            {
                printf("\nID not found!!!\n\n");
            }
    }while(IDfound==0);
    //Now I have the index of the employee I want to edit

    char another_edit=0;
    printf("What do you want to edit for %s\n",employees[edited_index].name);
    do
    {
        if(another_edit==1)
        {
            printf("\n\nWhat else do you want to edit for %s\n",employees[edited_index].name);
        }
        char edit_choice;
        do
        {
            printf("(Enter: 1 to edit Department, 2 to edit Phone Number, 3 to edit Age, 4 to edit Salary, 5 to edit Currency, 0 to exit editing)\n");
            edit_choice=100;
            scanf("%d", &edit_choice);

            switch(edit_choice)
            {
            case 0:
                {
                    return;
                }
            case 1:
                {
                    char dep_choice;
                    do
                    {
                        printf("\nSelect New Department:\n");
                        printf("For Sales ---------------> Enter 1\n");
                        printf("For Production ----------> Enter 2\n");
                        printf("For Customer Service ----> Enter 3\n");
                        printf("For Design --------------> Enter 4\n");
                        printf("For Marketing -----------> Enter 5\n");
                        printf("For Other Choice --------> Enter 6\n");
                        printf("Choice: ");
                        dep_choice=100;
                        scanf("%d",&dep_choice);
                        switch(dep_choice)
                        {
                        case 1:
                            {
                                strcpy(employees[edited_index].department,"Sales");
                                break;
                            }
                        case 2:
                            {
                                strcpy(employees[edited_index].department,"Production");
                                break;
                            }
                        case 3:
                            {
                                strcpy(employees[edited_index].department,"Customer Service");
                                break;
                            }
                        case 4:
                            {
                                strcpy(employees[edited_index].department,"Design");
                                break;
                            }
                        case 5:
                            {
                                strcpy(employees[edited_index].department,"Marketing");
                                break;
                            }
                        case 6:
                            {
                                char valid_department;
                                char newDep[25];
                                do
                                {
                                    valid_department=1;
                                    printf("Enter Department Manually\nNew Department: ");
                                    scanf(" %[^\n]%*c",&newDep);
                                    for(unsigned char i=0,len=strlen(newDep);i<len;i++)
                                    {
                                        if((!isalpha(newDep[i])) && (newDep[i]!=' '))
                                        {
                                            valid_department=0;
                                            break;
                                        }
                                    }
                                    if(valid_department==0)
                                    {
                                        printf("Invalid Department, Department must contain letters and spaces only,, Please try again\n\n");
                                    }
                                }while(valid_department==0);
                                strcpy(employees[edited_index].department,newDep);
                                break;
                            }
                        default:
                            {
                                printf("Invalid Department Choice, Please try again\n\n\n");
                                break;
                            }
                        }
                    }while(dep_choice<1 || dep_choice>6);
                    printf("\nDone, Department Updated Successfully\n\n");
                    break;
                }
            case 2:
                {
                    char validPN;
                    do
                    {
                        validPN=1;
                        printf("Enter New Phone Number\n(Must be between 7 and 11 numbers)\nPhone Number: ");
                        char newPN[15];
                        scanf(" %[^\n]%*c", &newPN);
                        unsigned char len=strlen(newPN);
                        if(len<7 || len>11)
                        {
                            validPN=0;
                        }
                        if(validPN==1)
                        {
                            for(unsigned char i=0;i<len;i++)
                            {
                                if(!isdigit(newPN[i]))
                                {
                                    validPN=0;
                                    break;
                                }
                            }
                        }
                        if(validPN==0)
                        {
                            printf("Invalid Phone Number, Please try again\n\n");
                        }
                        else
                        {
                            strcpy(employees[edited_index].phone_number,newPN);
                        }
                    }while(validPN==0);
                    printf("\nDone, Phone Number Updated Successfully\n\n");
                    break;
                }
            case 3:
                {
                    char validAGE;
                    do
                    {
                        validAGE=0;
                        char check_newAge[5];
                        printf("Enter New Age\n(Must be between 18 and 60)\nAge: ");
                        scanf(" %[^\n]%*c",&check_newAge);
                        for(unsigned char i=0,len=strlen(check_newAge);i<len;i++)
                        {
                            if(!isdigit(check_newAge[i]))
                            {
                                validAGE=7;
                                printf("\nInvalid Age, Please try again\n\n");
                                break;
                            }
                        }
                        if(validAGE!=7)
                        {
                            int newAge= atoi(check_newAge);
                            if(newAge>17 && newAge<61)
                            {
                                validAGE=1;
                            }
                            if(validAGE==0)
                            {
                                printf("\nInvalid Age, Please try again\n\n");
                            }
                            else
                            {
                                sprintf(employees[edited_index].age,"%d",newAge);
                            }


                        }
                    }while(validAGE!=1);
                    printf("\nDone, Age Updated Successfully\n\n");
                    break;
                }
            case 4:
                {
                    char validSalary;
                    do
                    {
                        validSalary=0;
                        char check_salary[10];
                        printf("Enter New Salary\n(Minimum Salary:200)\nSalary: ");
                        scanf(" %[^\n]%*c",&check_salary);
                        for(unsigned char i=0,len=strlen(check_salary);i<len;i++)
                        {
                            if(!isdigit(check_salary[i]))
                            {
                                validSalary=7;
                                printf("\nInvalid Salary, Please try again\n\n");
                                break;
                            }
                        }
                        if(validSalary!=7)
                        {
                            int newSalary= atoi(check_salary);
                            if(newSalary>=200)
                            {
                                validSalary=1;
                            }
                            if(validSalary==0)
                            {
                                printf("\nInvalid Salary, Please try again\n\n");
                            }
                            else
                            {
                                sprintf(employees[edited_index].salary,"%d",newSalary);
                            }

                        }
                    }while(validSalary!=1);
                    printf("\nDone, Salary Updated Successfully\n\n");
                    break;
                }
            case 5:
                {
                    char currency_option=0;
                    do
                    {
                        printf("\nSelect New Currency\n");
                        printf("For LE ----> Enter 1\n");
                        printf("For $ -----> Enter 2\n");
                        printf("For EUR ---> Enter 3\n");
                        scanf("%d",&currency_option);

                        switch(currency_option)
                        {
                        case 1:
                            {
                                strcpy(employees[edited_index].currency,"LE");
                                break;
                            }
                        case 2:
                            {
                                strcpy(employees[edited_index].currency,"$");
                                break;
                            }
                        case 3:
                            {
                                strcpy(employees[edited_index].currency,"EUR");
                                break;
                            }
                        default:
                            {
                                printf("Invalid Choice, Please try again\n\n");
                                break;
                            }
                        }
                    }while(currency_option!=1 && currency_option!=2 && currency_option!=3);
                    printf("\nDone, Currency Updated Successfully\n\n");
                    break;
                }
                        default:
                            {
                                printf("\nInvalid Choice, Please try again\n\n");
                                break;
                            }
            }

        }while(edit_choice<0 || edit_choice>5);


        printf("Do You Want to Continue Editing for %s ?\n(Enter: 0 for No , 1 for Yes)\nChoice: ",employees[edited_index].name);
        do
        {
            scanf("%d",&another_edit);
            if(another_edit!=0 && another_edit!=1)
            {
                printf("\nInvalid Choice, Please Enter: 0 for No , 1 for Yes\nChoice: ");
            }
        }while(another_edit!=0 && another_edit!=1);



    }while(another_edit==1);


}




















void delete_user(void)
{

    unsigned char del_id[10];
    unsigned char id_found = 0;

    do {
        printf("Enter user ID: ");
        scanf("%s", &del_id);

        for (unsigned char index = 0; index < employees_count; index++) {
            if (!strcmp(del_id, employees[index].ID)) {
                id_found = index + 1;
                break;
            }
        }

        if (!id_found) {
            printf("ID not found!\n");
        }

    } while (!id_found);


    strcpy(employees[id_found - 1].ID,           employees[employees_count - 1].ID);
    strcpy(employees[id_found - 1].age,          employees[employees_count - 1].age);
    strcpy(employees[id_found - 1].currency,     employees[employees_count - 1].currency);
    strcpy(employees[id_found - 1].department,   employees[employees_count - 1].department);
    strcpy(employees[id_found - 1].name,         employees[employees_count - 1].name);
    strcpy(employees[id_found - 1].phone_number, employees[employees_count - 1].phone_number);
    strcpy(employees[id_found - 1].salary,       employees[employees_count - 1].salary);

    employees_count--;
    printf("Deleted successfully!\n");
}

void search_user(void){

    unsigned char user [10];
    unsigned char user_index = 0;

    do {
        printf("Enter user ID or Name: ");
        scanf("%s", &user);

        for (unsigned char index = 0; index < employees_count; index++) {
            if ((!strcmp(user, employees[index].ID))| (!strcmp(user, employees[index].name))) {
                user_index = index + 1;
                printf("---------------------------------------------------------------------------------------------\n");
                printf(" %-5s | %-11s | %-24s | %-11s | %-3s | %-9s | %-9s \n",
                       "ID", "Name", "Department", "Phone", "Age", "Salary", "Currency");
                printf("---------------------------------------------------------------------------------------------\n");
                printf(" %-5s | %-11s | %-24s | %-11s | %-3s | %-9s | %-9s \n",
           employees[user_index-1].ID,
           employees[user_index-1].name,
           employees[user_index-1].department,
           employees[user_index-1].phone_number,
           employees[user_index-1].age,
           employees[user_index-1].salary,
           employees[user_index-1].currency);
    printf("---------------------------------------------------------------------------------------------\n");
            }
        }

        if (!user_index) {
            printf("user not found!\n");
        }

    } while (!user_index);



}
