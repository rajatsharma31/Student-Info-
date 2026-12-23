#include<stdio.h>
#include<string.h>
#include<conio.h>
#include<stdlib.h>
#define STUDINFO "STUD_INFO.txt"
struct SIS
{
    char S_ID[10];
    char S_NAME[25];
    char S_CLAS[15];
    char S_CITY[15];
    char S_EMAIL[25];
    char S_PNO[15];
}S;
FILE *fp, *fp1;
void addStudent();
void showStudent();
void searchStudent();
void modifyStudent();
void deleteStudent();
void MainModule();
void main()
{
    MainModule();
}

/*Main Module Start*/

void MainModule()
{
    char c;
    system("cls");
        printf("Student Information System\n\n");
    printf("1. Add Student\n");
    printf("2. Show Student\n");
    printf("3. Search Student\n");
    printf("4. Modify Student\n");
    printf("5. Delete Student\n");
    printf("6. Exit\n");
    c = getch();
    if ( c == '1'){
        addStudent();
    }
    else if ( c == '2'){
        showStudent();
    }
    else if ( c == '3'){
        searchStudent();
    }
    else if ( c == '4'){

    }
    else if ( c == '5'){

    }
    else if ( c == '6'){
        exit(0);
    }
    printf("\n\nDo you want to continue.. Press 1 else any key..\n\n");
    c = getch();
    if ( c == '1')
        MainModule();
}

/*Main Module END*/
/*ADd Student Module Start*/

void addStudent()
{
    char c;
    system("cls");
    printf("Add Student Module.. \n\n");
    printf("Enter Student ID -- ");
    fflush(stdin);
    scanf("%[^\n]s",&S.S_ID);
    printf("Enter Student Name -- ");
    fflush(stdin);
    scanf("%[^\n]s",&S.S_NAME);
    printf("Enter Student CLASS -- ");
    fflush(stdin);
    scanf("%[^\n]s",&S.S_CLAS);
    printf("Enter Student CITY -- ");
    fflush(stdin);
    scanf("%[^\n]s",&S.S_CITY);
    printf("Enter Student EMAIL -- ");
    fflush(stdin);
    scanf("%[^\n]s",&S.S_EMAIL);
    printf("Enter Student Phone No -- ");
    fflush(stdin);
    scanf("%[^\n]s",&S.S_PNO);
    fp = fopen(STUDINFO,"a+");
    fwrite(&S,sizeof(S),1,fp);
    printf("\n\nData Successfully Updated..\n\n");
    fclose(fp);
    printf("\nContinue With This Press 1, For Main Menu Press 2, For Exit Press 3\n");
    c = getch();
    if ( c == '1')
        addStudent();
    else if ( c == '2')
        MainModule();
    else if ( c == '3')
        exit(0);
}

/*ADd Student Module END*/
/*Show Student Module Start*/

void showStudent()
{
    system("cls");
    printf("Show Student Details \n\n");
    fp = fopen(STUDINFO,"r");
    if ( fp == NULL){
        printf("\n\nFile Not Found\n\n");
        fclose(fp);
    }
    printf("-----------------------------------------------------------------------------------------------------------\n");
    printf("%10s","STUD_ID");
    printf("%25s","STUDENT_NAME");
    printf("%15s","STUD_CLASS");
    printf("%15s","STUD_CITY");
    printf("%25s","STUD_EMAIL");
    printf("%15s\n","STUD_PHONE");
    printf("-----------------------------------------------------------------------------------------------------------\n");
    while(fread(&S, sizeof(S),1,fp)){
        printf("%10s",S.S_ID);
        printf("%25s",S.S_NAME);
        printf("%15s",S.S_CLAS);
        printf("%15s",S.S_CITY);
        printf("%25s",S.S_EMAIL);
        printf("%15s\n",S.S_PNO);
    }
    printf("-----------------------------------------------------------------------------------------------------------\n");
    fclose(fp);
}

/*Show Student Module END*/

/*Show Student Module Start*/

void searchStudent()
{
    char s_id[15];
    int cnt = 0;
    system("cls");
    printf("Search Student Details \n\n");
    printf("Enter Student ID For Search--");
    scanf("%s",&s_id);
    fp = fopen(STUDINFO,"r");
    if ( fp == NULL){
        printf("\n\nFile Not Found\n\n");
        fclose(fp);
    }
    printf("-----------------------------------------------------------------------------------------------------------\n");
    printf("%10s","STUD_ID");
    printf("%25s","STUDENT_NAME");
    printf("%15s","STUD_CLASS");
    printf("%15s","STUD_CITY");
    printf("%25s","STUD_EMAIL");
    printf("%15s\n","STUD_PHONE");
    printf("-----------------------------------------------------------------------------------------------------------\n");
    while(fread(&S, sizeof(S),1,fp)){
        if ( strcmpi(S.S_ID, s_id) == 0){
            printf("%10s",S.S_ID);
            printf("%25s",S.S_NAME);
            printf("%15s",S.S_CLAS);
            printf("%15s",S.S_CITY);
            printf("%25s",S.S_EMAIL);
            printf("%15s",S.S_PNO);
            cnt = 1;
        }
    }
    if ( cnt == 0)
        printf("\nNo Record Found..");
    printf("\n-----------------------------------------------------------------------------------------------------------\n");
    fclose(fp);
}




/*Show Student Module END*/

