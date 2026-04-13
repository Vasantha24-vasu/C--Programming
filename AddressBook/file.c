#include <stdio.h>
#include "file.h"
#include "contact.h"
void saveContactsToFile(AddressBook *addressBook) {
    
  FILE *fp=fopen("Counts.csv","w");
  if(fp==NULL)
  {
    printf("File is not found\n");
    return;
  }
  fprintf(fp,"#%d\n",(addressBook -> contactCount));

  for(int i =0;i<addressBook->contactCount;i++)
  {
     fprintf(fp, "%s,", addressBook -> contacts[i].name);
     fprintf(fp, "%s,", addressBook -> contacts[i].phone);
     fprintf(fp, "%s\n", addressBook -> contacts[i].email);
  }
 
}

void loadContactsFromFile(AddressBook *addressBook) {
    FILE *fp;
    fp=fopen("Counts.csv","r");
    if(fp==NULL)
    {
       printf("File is not foundt\n");
       return;
    }
    for(int i = 0; i<addressBook -> contactCount; i++)
    {
      fscanf(fp,"%[^,]", addressBook -> contacts[addressBook->contactCount].name);
      fscanf(fp,"%[^,]", addressBook -> contacts[addressBook->contactCount].phone);
      fscanf(fp,"%[^\n]\n", addressBook -> contacts[addressBook->contactCount].email);
    }
    fclose(fp);
}
