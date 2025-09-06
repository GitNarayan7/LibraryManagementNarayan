#include <stdio.h>
#include <string.h>
#include <stdlib.h>

    int membook[];
    int booknum = 0;
    int nums = 0;
    int ids[] = {};
    char names[40][30];
    int ages[] = {};
    char namings[35][30];
    int bookids[] = {};


void LibraryMembers(char name[],int age){

           strcpy(names[nums],name);

           ages[nums] = age;
            ids[nums] = rand();
           nums++;
}

void booksname(char naming[]) {

            strcpy(namings[booknum],naming);
            bookids[booknum] = rand();
            printf("book added\n\n");
            booknum++;

}



void showdata(){
    printf("MEMBERS DATA : \n\n");
    for(int i = 0; i <= nums-1; i++){
        printf("member id: %d \n",ids[i]);
        printf("member name: %s \n",names[i]);
        printf("member age: %d \n",ages[i]);
        printf("Book Issued = %d \n\n\n",membook[i]);
}

printf("\n\nBOOK'S DATA : \n\n");
    for(int i = 0; i <= booknum-1; i++){
    printf("%d : %s \n",bookids[i],namings[i]);
}

}

void giveBook(int bookid,int memid){
    for(int i = 0; i <= nums-1; i++){
        if(ids[i] == memid){
            membook[i] = bookid;
        }
    }
}


void main(){
    int close = 0;

        int choice;
        int ids;
        int age;
        char naming[50];
        char name[40];
    while( close == 0){
            printf("\n welcome to Narayan Public pathshala \n");
            printf("1: add member: \n");
            printf("2: add book: \n");
            printf("3: Issue Book : \n");
            printf("4: Show DATA : \n ");
            printf("5: Exit\n ");

        printf("\n\n enter your option: ");
        scanf("%d",&choice);

    switch (choice){
            case 1:
                printf("enter name: ");
                scanf("%s",name);
                printf("enter age: ");
                scanf("%d",&age);
                printf("member added\n\n");
                LibraryMembers(name,age);
                break;
            case 2:
                printf("enter book name: ");
                scanf("%s",naming);
                booksname(naming);
                break;
            case 3:
                int bookid,memid;
                printf("\nEnter Member ID : ");
                scanf("%d",memid);
                printf("\nEnter Book ID : ");
                scanf("%d",bookid);
                giveBook(bookid,memid);
                break;
            case 4:
                showdata();
                break;

            case 5:
                close = 1;
                break;




            default:
                printf("\n wrong input\n\n");


}
    }

    printf("\n program closed!");


}

