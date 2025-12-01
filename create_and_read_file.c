//Pre Process Directives
#include <stdio.h>
#include <string.h>

//Main function begins program execution
int main(){
    //Variable to be used in the code
    int n; //Looping variable

    //Character array to hold the complete/full path to the file we'll be working with
    char completePath[100];
    completePath[0] = '\0'; // Initialize for strcat()

    //Character array to hold the name of the file and extension of the file we'll be working with
    char fileName[20];

    //Character array to hold the content of the text to be entered/keyed in by the user and then written to the file
    char userMessage[100];

    //Prompt the user for the message to be written to the file
    printf("Please enter the message to be written to the file -> \n");
    fgets(userMessage, sizeof(userMessage), stdin);

    //Remove the newline character and replace it with a null character
    userMessage[strcspn(userMessage, "\n")] = '\0';

    //File pointer to the file to be written and read
    FILE *file2WriteRead;

    //Path to the location of the file
    strcat(completePath, "C:\\Users\\odhia\\Documents\\adse_2509\\sem1\\c_programming\\files\\");

    //Prompt the user for the name of the file to be crated written and read from
    printf("Please enter the name of the file to be created, written and read from -> \n");
    fgets(fileName, sizeof(fileName), stdin);

    //Remove the newline character and replace it with a null character
    fileName[strcspn(fileName, "\n")] = '\0';

    //Join the path and the file name to be created
    strcat(completePath, fileName);

    //Add the extension to the file name
    strcat(completePath, ".txt");

    //Display the complete path to the file
    printf("\nThe path to the file to be created is %s\n", completePath);

    //Create and open it in append mode
    file2WriteRead = fopen(completePath, "a+");

    if(file2WriteRead != NULL){
        //Inform the user that the file has been successfully created/located
        printf("The file '%s' has been successfully created or located\n\n", fileName);

        //Write the user's message to the file
        printf("Writing to the file...\nPlease wait...\n");

        for(n = 0; n < strlen(userMessage); n++){
            fputc(userMessage[n], file2WriteRead);
        }

        //Add newline to the file
        fputc('\n', file2WriteRead);

        //Go to the beginning of the file
        rewind(file2WriteRead);

        //Read the contents of the file
        printf("\nContent of the file");
        printf("\n-------------------------------\n");

        int ch;
        while((ch = fgetc(file2WriteRead)) != EOF){
            putchar(ch);
        }

        printf("\n-------------------------------\n");

        //Close the file
        printf("\nClosing the file\n");
        fclose(file2WriteRead);
    }
    else {
        printf("\nFailed to create the file\n");
    }

    return 0;
}
