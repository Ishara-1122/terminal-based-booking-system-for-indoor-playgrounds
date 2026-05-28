#include <stdio.h>
#include <string.h>

// ============================
// STRUCTURES
// ============================

struct Customer{
    int customerID;
    char name[50];
    char phone[15];
    char password[20];
};

struct Court{
    int courtNo;
    char courtName[30];
    char status[20];
};

struct Booking{
    int bookingID;
    int customerID;
    int courtNo;
    char bookingDate[20];
    int timeSlot;
};

struct Equipment{
    int equipmentID;
    char equipmentName[50];
    int quantity;
};

struct Report{
    int totalBookings;
    int totalCustomers;
    int totalEquipmentRented;
};

// ============================
// GLOBAL ARRAYS
// ============================

struct Customer customers[100];
struct Court courts[2];
struct Booking bookings[500];
struct Equipment equipments[100];

int customerCount = 0;
int bookingCount = 0;
int equipmentCount = 0;

// ============================
// FUNCTION DECLARATIONS
// ============================

// Customer Functions
void registerCustomer();
int customerLogin();
void updateCustomer();
void searchCustomer();
void displayCustomers();

// Court Functions
void addCourt();
void displayCourts();
void updateCourtStatus();
void searchCourt();
void availableCourts();

// Booking Functions
void createBooking();
int checkAvailability(int courtNo, char date[], int timeSlot);
void cancelBooking();
void searchBooking();
void displayBookings();

// Equipment Functions
void addEquipment();
void displayEquipment();
void rentEquipment();
void returnEquipment();
void searchEquipment();

// Report/Admin Functions
void dailyReport();
void monthlyReport();
void bookingStatistics();
void adminLogin();
void systemSummary();


// 1. REGISTER CUSTOMER
void registerCustomer() {

    if (customerCount >= 100) {
        printf("\nError: Maximum customer limit reached!\n");
        return;
    }

    printf("\n--- Customer Registration ---\n");
    
    customers[customerCount].customerID = customerCount + 1;
    printf("Assigned Customer ID: %d\n", customers[customerCount].customerID);

    printf("Enter Name: ");
    scanf(" %[^\n]", customers[customerCount].name);

    printf("Enter Phone Number: ");
    scanf("%s", customers[customerCount].phone);

    printf("Enter Password: ");
    scanf("%s", customers[customerCount].password);

    customerCount++;
    printf("Registration Successful!\n");
}

// 2. CUSTOMER LOGIN
int customerLogin() {
    int enteredID;
    char enteredPassword[20];

    printf("\n--- Customer Login ---\n");
    printf("Enter Customer ID: ");
    scanf("%d", &enteredID);
    printf("Enter Password: ");
    scanf("%s", enteredPassword);

    // Loop through the array to find a match
    for (int i = 0; i < customerCount; i++) {
        if (customers[i].customerID == enteredID) {
            // Check if the password matches
            if (strcmp(customers[i].password, enteredPassword) == 0) {
                printf("Login Successful! Welcome, %s.\n", customers[i].name);
                return enteredID;
            } else {
                printf("Incorrect password!\n");
                return -1;
            }
        }
    }

    printf("Customer ID not found!\n");
    return -1;
}

// 3. UPDATE CUSTOMER
void updateCustomer() {
    int searchID;
    char passwordEntered[20];
    printf("\n--- Update Customer Information ---\n");
    printf("Enter Customer ID to update: ");
    scanf("%d", &searchID);

    for (int i = 0; i < customerCount; i++) {
        if (customers[i].customerID == searchID) {
            printf("Current Details - Name: %s, Phone: %s\n", customers[i].name, customers[i].phone);
            
            printf("Enter the password to update: ");
            scanf("%s", passwordEntered);

            if (strcmp(customers[i].password,passwordEntered) == 0) {
                
                printf("Enter New Name: ");
                scanf(" %[^\n]", customers[i].name);

                printf("Enter New Phone Number: ");
                scanf("%s", customers[i].phone);

                printf("Enter New Password: ");
                scanf("%s", customers[i].password);

                printf("Customer information updated successfully!\n");
                return ;

            } else {
                printf("Incorrect password!\n");
            }

        }else{
            printf("Customer ID not found!\n");

        }
    }
}

// 4. SEARCH CUSTOMER
void searchCustomer() {
    int searchID;
    printf("\n--- Search Customer ---\n");
    printf("Enter Customer ID: ");
    scanf("%d", &searchID);

    for (int i = 0; i < customerCount; i++) {
        if (customers[i].customerID == searchID) {
            printf("\nCustomer Found:\n");
            printf("ID: %d\n", customers[i].customerID);
            printf("Name: %s\n", customers[i].name);
            printf("Phone: %s\n", customers[i].phone);
            return;
        }
    }
    printf("Customer with ID %d not found.\n", searchID);
}

// 5. DISPLAY CUSTOMERS
void displayCustomers() {
    if (customerCount == 0) {
        printf("\nNo customers registered in the system yet.\n");
        return;
    }

    printf("\n==================================================\n");
    printf("%-10s %-25s %-15s\n", "ID", "Name", "Phone");
    printf("==================================================\n");

    for (int i = 0; i < customerCount; i++) {
        printf("%-10d %-25s %-15s\n", 
               customers[i].customerID, 
               customers[i].name, 
               customers[i].phone);
    }
    printf("==================================================\n");
}


int main(){
    int i;
    for(i=0;i<5;i++){
        registerCustomer();
    }

displayCustomers();
}


