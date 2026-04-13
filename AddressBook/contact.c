/*     Documentation
       Name : Kenchugundu Vasantha
       Date : 29-04-2025
       Description : AddressBook      */

#include <stdio.h>    //Includes standard input/output functions
#include <stdlib.h>   //Includes standard library functions like malloc, free
#include <string.h>   //Includes string manipulation functions
#include "contact.h"  //Includes custom header for contact structure/functions
#include "file.h"     //Includes custom header for file handling
#include "populate.h" //Includes custom header for data population

void listContacts(AddressBook *addressBook, int sortCriteria)   // Function to list contacts with sorting
{
    // Sort contacts based on the chosen criteria
    if (addressBook->contactCount == 0) //If no contacts exist
    {
        printf("No contacts available in the address book.\n");  //Inform user
        return ; // Exit the function
    }

    char str_temp1[50], str_temp2[50], str_temp3[50]; // Temporary storage for swapping
    int k = 1; // Serial number for display
    // Sort contacts based on the chosen criteria
    switch(sortCriteria)  //Decide sorting method
    {
        case 1:  // Case for sorting by name
        {
            //to display the contacts in alphabetical order
            for(int i = 0; i < addressBook->contactCount-1; i++)  // Outer loop for bubble sort
            {
                for(int j = 0; j < addressBook->contactCount -1- i; j++)  // Inner loop
                {
                    if(strcmp(addressBook -> contacts[j] . name , addressBook -> contacts[j+1] . name) > 0) // Compare names
                    {
                        // Swap name, phone, and email if out of order
                        strcpy(str_temp1, addressBook -> contacts[j] . name);
                        strcpy(str_temp2, addressBook -> contacts[j] . phone);
                        strcpy(str_temp3, addressBook -> contacts[j] . email);
                        strcpy(addressBook -> contacts[j] . name, addressBook -> contacts[j+1] . name);
                        strcpy(addressBook -> contacts[j] . phone, addressBook -> contacts[j+1] . phone);
                        strcpy(addressBook -> contacts[j] . email, addressBook -> contacts[j+1] . email);
                        strcpy(addressBook -> contacts[j+1] . name, str_temp1);
                        strcpy(addressBook -> contacts[j+1] . phone, str_temp2);
                        strcpy(addressBook -> contacts[j+1] . email, str_temp3); 
                    }
                }
            }
            //  To Display all the contacts
            printf("\nList all contacts:\n");  // Header for list
            printf("\nSN  NAME\tPHONE NUMBER\tEMAIL-ID\n");  // Column headers
            for(int i = 0; i < addressBook->contactCount; i++)  // Loop to print contacts
            {
                printf("%d. %s\t%s\t%s\n", k, addressBook -> contacts[i] . name, addressBook -> contacts[i] . phone, addressBook -> contacts[i] . email); // Print contact
                k++;  // Increment serial number
            }

        }
        break;
        case 2: // Case for sorting by phone number
        {
            //to display the contacts in numerical order
            for(int i = 0; i < addressBook->contactCount-1; i++) // Outer loop for bubble sort
            {
                for(int j = 0; j < addressBook->contactCount-1 -i; j++) // Inner loop

                {
                    if(strcmp(addressBook -> contacts[j] . phone, addressBook -> contacts[j+1] . phone) > 0) // Compare phone numbers
                    {
                        // Swap name, phone, and email if out of order
                        strcpy(str_temp1, addressBook -> contacts[j] . name);
                        strcpy(str_temp2, addressBook -> contacts[j] . phone);
                        strcpy(str_temp3, addressBook -> contacts[j] . email);
                        strcpy(addressBook -> contacts[j] . name, addressBook -> contacts[j+1] . name);
                        strcpy(addressBook -> contacts[j] . phone, addressBook -> contacts[j+1] . phone);
                        strcpy(addressBook -> contacts[j] . email, addressBook -> contacts[j+1] . email);
                        strcpy(addressBook -> contacts[j+1] . name, str_temp1);
                        strcpy(addressBook -> contacts[j+1] . phone, str_temp2);
                        strcpy(addressBook -> contacts[j+1] . email, str_temp3); 
                        
                    }
                }
            }
            //  To Display all the contacts
            printf("\nList all contacts:\n"); // Header for list
            printf("\nSN  NAME\tPHONE NUMBER\tEMAIL-ID\n"); // Header for list
            for(int i = 0; i < addressBook->contactCount; i++) // Header for list
            {
                printf("%d. %s\t%s\t%s\n", k, addressBook -> contacts[i] . name, addressBook -> contacts[i] . phone, addressBook -> contacts[i] . email);  // Print contact
                k++;  // Increment serial number
            }

        }
        break;
        case 3:  // Case for sorting by email
        {
            //to display the contacts in alphabetical order
            for(int i = 0; i < addressBook->contactCount-1; i++) // Outer loop for bubble sort
            {
                for(int j = 0; j < addressBook->contactCount-1 - i; j++) // Inner loop
                {
                    if(strcmp(addressBook -> contacts[j] . email, addressBook -> contacts[j+1] . email) > 0) // Compare emails

                    {
                        // Swap name, phone, and email if out of order
                        strcpy(str_temp1, addressBook -> contacts[j] . name);
                        strcpy(str_temp2, addressBook -> contacts[j] . phone);
                        strcpy(str_temp3, addressBook -> contacts[j] . email);
                        strcpy(addressBook -> contacts[j] . name, addressBook -> contacts[j+1] . name);
                        strcpy(addressBook -> contacts[j] . phone, addressBook -> contacts[j+1] . phone);
                        strcpy(addressBook -> contacts[j] . email, addressBook -> contacts[j+1] . email);
                        strcpy(addressBook -> contacts[j+1] . name, str_temp1);
                        strcpy(addressBook -> contacts[j+1] . phone, str_temp2);
                        strcpy(addressBook -> contacts[j+1] . email, str_temp3); 
                        
                    }
                }
            }
            //  To Display all the contacts
            printf("\nList all contacts:\n");  // Header for list
            printf("\nSN  NAME\tPHONE NUMBER\tEMAIL-ID\n"); // Column headers
            for(int i = 0; i < addressBook->contactCount; i++) // Loop to print contacts
            {
                printf("%d. %s\t%s\t%s\n", k, addressBook -> contacts[i] . name, addressBook -> contacts[i] . phone, addressBook -> contacts[i] . email);  // Print contact
                k++; // Increment serial number
            }
        }
        break;

        default:  // Invalid sortCriteria input
        printf("Invalid input\n"); // Notify user
        break;
    }
    
}
void name_validation(char*ptr,int*res) // Function to validate name input
{
    for(int i=0;i<strlen(ptr);i++) // Loop through each character
    {
        if(ptr[i]>='A' && ptr[i]<='Z' || ptr[i]>='a' && ptr[i]<='z' || ptr[i]==' ') //Check for uppercase letter // Check for lowercase letter // Check for space
        {
            return; // Valid character, return (may be logic bug)
        }
        else  // If character is not valid
        {
            *res=1; // Set result to indicate error
            printf("Entered name is not a character please try again"); // Print error
            return; // Exit the function
        }
    }
}
void mobile_num_validation(char*ptr1,AddressBook *addressBook,int*res) // Function to validate mobile number
{
    int mail_flag; // Unused variable (can be removed)
    int num_exist=0; // Flag to track if number exists
    int mobile_len=strlen(ptr1); // Get length of mobile number
    if(mobile_len==10) // Check if length is 10
    {
        int mobile_flag=0; // Flag to track non-digit characters
        for(int i=0;i<mobile_len;i++) // Loop through each character
        {
            if(ptr1[i]>='0' && ptr1[i]<='9') // Check if character is a digit
            {
                continue; // Continue if valid digit
            }
            else
            {
                mobile_flag=1; // Set flag for invalid character
                *res=1; // Set result as error
                printf("Entered Mobile number is Invalid"); // Show error
                return; // Exit function
            }
        }
        if(mobile_flag==0) // If number is valid
        {
            for(int i=0;i<addressBook->contactCount;i++) // Check if number already exists
            {
                if(strcmp(addressBook->contacts[i].phone,ptr1)==0) // Compare with existing number
                {
                    num_exist=1; // Set flag
                    *res=1; // Set result as error
                    printf("Enter the number is already existed"); // Show message
                    return; // Exit function
                }
                else
                {
                    continue; // Continue checking
                
                }
            }
        }
    } 
    else // If number length is not 10
    {
        *res=1; // Set result as error
        printf("Insuffient mobile number"); // Show message
        return; // Exit function
    }         
}
void mail_validation(char*ptr2,AddressBook *addressBook,int*res) // Function to validate email
{
   char ch='@'; // Character to look for
   int ch_count=0; // Count of '@'
   int mail_exist; // Flag for existing email
   int mail_len=strlen(ptr2); // Flag for existing email
   for(int i=1;i<mail_len;i++) // Loop through email (skip first char)
   {
      if(ptr2[i]==ch) // If '@' found
      {
        ch_count++; // Increment count
        break; // Stop after finding first '@'
      }
   }
   char sub_mail[10]=".com"; // Expected domain ending
   if(ch_count==1) // If '@' is present once
   {
      int m=0; // If '@' is present once
      int mail_flag=0; // Flag for valid .com match
      for(int n=(mail_len-4);n<mail_len;n++) // Check last 4 chars
      {
        if(sub_mail[m]==ptr2[n]) // Compare each char
        {
            mail_flag++; // Increase match count
            m++; // Move to next character
        }
      }
      if(mail_flag==4) // If full ".com" matches
      {
        for(int i=0;i<addressBook->contactCount;i++) // Check if email already exists
        {
            if(strcmp(addressBook->contacts[i].email,ptr2)==0) // Compare emails
            {
                mail_exist=1; // Set flag
                *res=1; // Set result as error
                printf("Entered mail is already existed"); // Show message
                return; // Exit function
            }
            else
            {
                continue; // Continue checking
            }
        }
        *res=0; // Set result as valid
      }
      else
      {
          *res=1; // Set result as invalid
          printf("You entered insufficient email"); // Show message
          return; // Exit function
      }
   }
   else // If '@' is missing or multiple
   {
    *res=1; // Set result as invalid
    printf("You entered invalid mail ID"); // Show message
   }
}



void initialize(AddressBook *addressBook) {
    addressBook->contactCount = 0; // Initialize contact count to zero 
    //populateAddressBook(addressBook); // (Optional) Populate from hardcoded data
    
    // Load contacts from file during initialization (After files)
    loadContactsFromFile(addressBook); // Load contacts from file
}
 

void saveAndExit(AddressBook *addressBook) {
    saveContactsToFile(addressBook); // Save contacts to file
    exit(EXIT_SUCCESS); // Exit the program
}
void createContact(AddressBook *addressBook)
{
	/* Define the logic to create a Contacts*/
    char name[50]; // Buffer for contact name
    char mobile_num[20]; // Buffer for contact number
    char mail[30]; // Buffer for email address
    printf("Enter the contact name: ");  // Prompt for name
    scanf(" %[^\n]",name); // Read full line input
    int ret=0; // Result flag for name validation
    name_validation(name,&ret); // Validate name
    if(ret==1) // If invalid name
    {
        return; // Exit function
    }
    else
    {
        strcpy(addressBook->contacts[addressBook->contactCount].name,name); // Save name
        printf("Name is added successfully\n"); // Confirmation message
    }
    printf("Enter the mobile number: "); //Prompt for mobile number
    scanf("%s",mobile_num); // Read mobile number
    int num=0; // Result flag for number validation

    mobile_num_validation(mobile_num,addressBook,&num); // Validate number
    if(num==1) // If invalid or duplicate
    {
        return; // Exit function
    }
    else
    {
        strcpy(addressBook->contacts[addressBook->contactCount].phone,mobile_num); // Save number
        printf("Mobile number is added successfully\n"); // Confirmation
    }
    printf("Enter the Email ID: "); // Prompt for email
    scanf("%s",mail); // Read email
    int mail_exists=0; // Result flag for email validation
    mail_validation(mail,addressBook,&mail_exists); // Validate email
    if(mail_exists==1) // If invalid or duplicate
    {
        return; // Exit function
    }
    else
    {
        strcpy(addressBook->contacts[addressBook->contactCount].email,mail);  // Save email
        addressBook->contactCount++; // Increment contact count
        printf("Email updated successfully\n"); // Confirmation
    }
}
void searchContact(AddressBook *addressBook) 
{
    /* Define the logic for search */
    char search[30]; // Buffer to hold search input
    int search_opt; // Variable for search option selection
    printf("Select Your choice: \n 1.name\n 2.phone\n 3.Email ID\n"); // Show search options
    printf("Enter your choice: ");
    scanf("%d",&search_opt); // Read user choice
    switch(search_opt)
    {
        case 1:
        printf("Enter the name: ");
        scanf(" %[^\n]",search);  // Read full name input
        int search_count=0; // Track number of matches
        int search_arr[200]; // Array to store indices of matching names
        int n=0; // Index for search_arr
        for(int i=0;i<addressBook->contactCount;i++) // Iterate over all contacts
        {
            if(strcmp(addressBook->contacts[i].name,search)==0) // Check if name matches
            {
                search_count++; // Increment match count
                search_arr[n++]=i; // Store index of matched contact
                printf("%d. Name : %s\n",i,addressBook->contacts[i].name); // Display contact
                printf(" Mobile Number : %s\n",addressBook->contacts[i].phone);
                printf(" Email ID : %s\n",addressBook->contacts[i].email);
                printf("\n");
            }
            else
            {
                continue;
            }
        }
        if(search_count>1)// If multiple matches found
        {
            int name_search1; // Index selected by user
            int flag=0; // Flag to validate selection
            printf("Enter the index number which contact you want to search: ");
            scanf("%d",&name_search1);
            for(int i=0;i<addressBook->contactCount;i++) // Validate selected index
            {
                if(name_search1==search_arr[i])
                {
                    flag=1;
                    break;
                }
            }
            if(flag==0) // Invalid selection
            {
                printf("You entered invalid choice! please try again");
                return;
            }
            if(flag) // Display the selected contact
            {
                printf("%d. Name: %s\n",name_search1,addressBook->contacts[name_search1].name);
                printf("  Mobile Number: %s\n",addressBook->contacts[name_search1].phone);
                printf("  Email ID: %s\n",addressBook->contacts[name_search1].email);
            }
        }
        if(search_count==0) // No match found
        {
            printf("Entered name is not in the contact list! please try again");
            return;
        }
        break;
        case 2: // Search by phone number
        printf("Entered the Mobile number: ");
        scanf("%s",search);
        int search_cnt1=0;
        int j;
        for(j=0;j<addressBook->contactCount;j++) // Search for matching number
        {
            if(strcmp(addressBook->contacts[j].phone,search)==0)
            {
                search_cnt1++;
                break;
            }
        }
        if(search_cnt1==1) // Found the match
        {
           printf("%d. name: %s\n",j,addressBook->contacts[j].name);
           printf("Mobile number: %s\n",addressBook->contacts[j].phone);
           printf("Email ID: %s\n",addressBook->contacts[j].email);
        }
        else // No match
        {
            printf("Your entered number is not in the contact list! please try with another number");
            return;
        }
        break;
        case 3: // Search by email
        printf("Enter the Email ID: ");
        scanf("%s",search);
        int search_count1=0;
        for(int i=0;i<addressBook->contactCount;i++) // Search for matching email
        {
            if(strcmp(addressBook->contacts[i].email,search)==0)
            {
                search_count1++;
                printf("%d.Name: %s\n",i,addressBook->contacts[i].name);
                printf("   Mobile Number: %s\n",addressBook->contacts[i].phone);
                printf("   Email ID: %s\n",addressBook->contacts[i].email);
                printf("\n");
            }
        }
        if(search_count1==0)  // No match found
        {
            printf("Entered mail is not in the contact list! please try again");
            return;
        }
        break;
        default: // Handle invalid search option
        printf("You entered invalid option! please try again");
    }  
}

void editContact(AddressBook *addressBook)  // Function to edit contact in address book

{
	/* Define the logic for Editcontact*/
    char edit[30];  // Temporary storage for name to edit
    char new_name[30]; // To store new name
    char new_num[30]; // To store new phone number
    char new_mail[30]; // To store new email
    printf("Select your choice:\n 1.Name\n 2.Phone\n 3.Email ID\n"); // Ask user what to search by
    int option;
    scanf("%d",&option);
    getchar();// Consume newline
    int i,index=-1,found_count=0; // Initialize variables
    switch(option)  // Switch case for search option
    {
        case 1:
        printf("Enter the name: ");
        scanf("%[^\n]",edit);
        getchar();
        int edit_arr[200]; // To store matched indexs
        int n=0;
        for(i=0;i<addressBook->contactCount;i++) // Loop through contacts
        {
            if(strcmp(addressBook->contacts[i].name,edit)==0) // If name matches
            {
                edit_arr[n++]=i;  // Save index
                printf("%d. Name: %s\n",i,addressBook->contacts[i].name);  // Print matched name
                printf("    Mobile Number: %s\n",addressBook->contacts[i].phone);
                printf("    Email ID: %s\n",addressBook->contacts[i].email);
                found_count++;// Increment match count
                index=i;
            }
        }
        int flag1=0;
        if(found_count==0)// If no match found
        {
            printf("Name not found! please try again.\n");
            return;
        }
        else if(found_count>1)// If multiple matches
        {
            printf("Enter the index of the contact you want to edit: ");
            scanf("%d",&index);
            getchar();
            if(index>=0 && index<addressBook->contactCount) // Valid index
            {
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    if(index==edit_arr[i]) // If index exists in matched array
                    {
                        flag1=1;
                        break;
                    }
                }
                if(flag1==0)// If invalid index
                {
                    printf("You entered invalid choice! please try again");
                    return;
                }
            }
        }
        if(flag1 == 1 || found_count == 1)// If single valid match
        {
            printf("Enter your choice for which detail you want to edit:\n 1.name\n 2.number\n 3.email\n 4.all\n");
            int edit_opt;
            scanf("%d",&edit_opt);
            getchar();
            switch(edit_opt)// Edit option switch
            {
                case 1:
                printf("Enter the new name: ");
                scanf("%[^\n]",new_name);
                getchar();
                strcpy(addressBook->contacts[index].name,new_name);  // Update name
                printf("New name updated successfully.\n");
                break;

                case 2:
                printf("Enter the new number: ");
                scanf("%s", new_num);
                getchar();
                mobile_num_validation(new_num,addressBook,&edit_opt); // Validate phone
                if(edit_opt==1)
                {
                    return;
                }
                strcpy(addressBook->contacts[index].phone,new_num); // Update phone
                printf("New number updated successfully.\n");
                break;

                case 3:
                printf("Enter the new email: ");
                scanf("%[^\n]", new_mail);
                getchar();
                mail_validation(new_mail,addressBook,&edit_opt);// Validate email
                if(edit_opt==1)
                {
                    return;
                }
                strcpy(addressBook->contacts[index].email,new_mail); // Update email
                printf("New email updated successfully.\n");
                break;

                case 4:
                printf("Enter the new name: ");
                scanf("%[^\n]", new_name);
                getchar();
                //strcpy(addressBook->contacts[index].name,new_name);
                printf("Enter the new number ");
                scanf("%s",new_num);
                getchar();
                mobile_num_validation(new_num,addressBook,&edit_opt);
                if(edit_opt==1)
                {
                    return;
                }
                //strcpy(addressBook->contacts[index].phone,new_num);
                printf("Enter the new_mail: ");
                scanf("%s",new_mail);
                getchar();
                mail_validation(new_mail,addressBook,&edit_opt);
                if(edit_opt==1)
                {
                    return;
                }
                strcpy(addressBook->contacts[index].name,new_name);// Update all fields
                strcpy(addressBook->contacts[index].phone,new_num);
                strcpy(addressBook->contacts[index].email,new_mail);
                printf("Contact edited successfull.\n");
                break;
                default:
                   printf("Invalid choice! please try again.\n");
                   return;
            }
            break;
            default:
                printf("You enter invalid choice! please try again");
        }
    }
}

void deleteContact(AddressBook *addressBook) // Function to delete contact
{
	/* Define the logic for deletecontact */
    char delete[30];// Temp for input
    printf("select your choice: 1.name\n, 2.phone\n, 3.email ID\n");
    int option;
    scanf("%d",&option);
    getchar();
    switch(option)
    {
        case 1:
        printf("Enter the name: ");
        scanf("%[^\n]",delete);
        getchar();
        int name_found=0;
        int s;
        int delete_arr[200];
        int n=0;
        for(int i=0;i<addressBook->contactCount;i++)// Search for name
        {
            if(strcmp(addressBook->contacts[i].name,delete)==0)
            {
                name_found++;
                delete_arr[n++]=i;
                printf("%d. Name : %s\n",i,addressBook->contacts[i].name);
                printf("    Mobile Number : %s\n",addressBook->contacts[i].phone);
                printf("    Email ID : %s\n",addressBook->contacts[i].email);
                if(name_found==1)
                {
                    s=i;
                }
            }
            int flag=0;
            if(name_found>1)// Multiple matches
            {
                int name_index;
                printf("Enter the index which contact you wanna delete: ");
                scanf("%d",&name_index);
                getchar();
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    if(name_index==delete_arr[i])
                    {
                        flag=1;
                        s=name_index;
                        break;
                    }
                }  
                if(flag==0)
                {
                    printf("You entered invalid choice! please try again");
                    return;
                }   
            }
            if(flag==1 || name_found == 1) // Delete contact
            {
                for(int j=s;j<addressBook->contactCount;j++)
                {
                    addressBook->contacts[s]=addressBook->contacts[s+1];
                }
                printf("Contact deleted successfully");
                addressBook->contactCount--;
                return;
            }
            if(name_found==0)
            {
                printf("Contact name is not found! please try again");
                return;
            }
            break;
        case 2:
            printf("Enter the number: ");
            scanf("%s",delete);
            getchar();
            int number_found=0;
            for(int i=0;i<addressBook->contactCount;i++)
            {
                if(strcmp(addressBook->contacts[i].phone,delete)==0)
                {
                    number_found=1;
                    for(int j=1;j<addressBook->contactCount;j++)
                    {
                        addressBook->contacts[j]=addressBook->contacts[j+1];
                    }
                    printf("Contact deleted successfully");
                    addressBook->contactCount--;
                    return;
                }
                else
                {
                    continue;
                }
            }
            if(number_found==0)
            {
                printf("contact number is not found! please try again");
                return;
            }
            break;
        case 3:
                printf("Enter the mail ID: ");
                scanf("%s",delete);
                getchar();
                int mail_found=0;
                int s1;
                for(int k=0;k<addressBook->contactCount;k++)
                {
                    if(strcmp(addressBook->contacts[k].email,delete)==0)
                    {
                        mail_found++;
                        printf("%d. Name : %s\n",k,addressBook->contacts[k].name);
                        printf("    Mobile Number : %s\n",addressBook->contacts[k].phone);
                        printf("    Email ID : %s\n",addressBook->contacts[k].email);
                    }
                    if(mail_found == 1)
                    {
                        s1=k;
                    }
                }
                if(mail_found > 1)
                {
                    int mail_index;
                    printf("Enter the index which contact you wanna delete : ");
                    scanf("%d",&mail_index);
                    getchar();
                    s1 = mail_index;
                }
                if( mail_found >= 1)
                {
                    for(int j = s1; j<addressBook -> contactCount;j++)
                    {
                        //Deleting the contact by shifting characters to left side
                        addressBook->contacts[j] = addressBook->contacts[j+1];
                    }
                    printf("Contact deleted successfully");
                    addressBook -> contactCount--;
                    return;
                }
                else
                {
                    printf("Contact mail is not found! please try again");
                    return;
                }
                break;
        default :
                printf("You entered invalid choice!, please try again");
            
        }
    }
}