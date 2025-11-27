#include <stdio.h>

int main(){
    
    FILE *file;
    
    char name[100];
    char section[30];
    int number;
    int choice= 1;
    
        file = fopen("student_records.txt", "a+");
        
        if(file == NULL){
            printf("File does not exist! \n");
            return 1;
        }
            while(choice == 1){
            printf("Enter student ID Number: ");
            scanf("%d", &number);
            getchar();
            
            printf("Enter Complete Name: ");
            fgets(name, sizeof(name), stdin);
            
             printf("Enter Section: ");
            fgets(section, sizeof(section), stdin);
            
            fprintf(file, "ID Number: %d\n ", number);
            fprintf(file, "Complete Name: %s\n ", name);
            fprintf(file, "Section: %s\n ", section);
            
            printf("Record added and saved succesfully<3 \n");
    
            printf("Add another student? [Enter 1 for Yes, 0 for No]:");
            scanf("%d", &choice);
            }
            
            printf("Student records have been saved");
            
            fclose(file);
        
    return 0;
}