#include <stdio.h>
#include <string.h>
 struct book{
     int bookid;
     char bookname[50];
     char authorname[50];
     int available;
 };
  int count =0;
  struct book s[100];
int addbook()
{
    int i,n;
   
    printf(" number of books to be added : ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
     printf(" id of book : "); 
     scanf("%d",&s[i].bookid);
     printf(" name of the book : ");
     scanf("%s",s[i].bookname);
     printf(" name of the author : ");
     scanf("%s",s[i].authorname);
     s[i].available=1;
     count ++;
    }
    
}    

int viewbook(){
    int i;
    printf("no of books available : %d\n",count);
    for(i=0;i<count;i++){
     printf(" id of book : %d\n",s[i].bookid); 
     printf(" name of the book : %s\n",s[i].bookname);
      printf(" name of the author : %s\n",s[i].authorname);
      if(s[i].available==1){
          printf("book is available\n");
          
      }
      else{
          printf("book is not available");
      }
    }
    
}
int searchbook(){
    printf("enter book name:");
    int i;
    char search[50];
    scanf("%s",search);
    for(i=0;i<count;i++){
        if(strcmp(s[i].bookname,search)==0){
            printf("the book is available\n");
            printf(" id of book : %d\n",s[i].bookid); 
            printf(" name of the book : %s\n",s[i].bookname);
            printf(" name of the author : %s\n",s[i].authorname);
       }
       
    }
    
}

int issuebook(){
    int i;
    char bname[50];
    printf(" Enter the name of the book to issue : \n");
    scanf("%s",bname);
    for(i=0;i<count;i++){
        if(strcmp(s[i].bookname,bname)!=0){
            continue;
        }
        else{
            if(s[i].available==1){
                s[i].available=0;
                printf("book issued succesfully\n");
            }
            else{
                printf("book is already issued\n");
            }
        }

        
    }
   
    

}




int savereport(){
    FILE*Pr;
    int i;
    Pr=fopen("report.txt","w");
    if(Pr==NULL){
        printf("\n unable to create report file \n");
    }
    Pr=fopen("libraray report.txt","w");
    for(i=0;i<count;i++){
        fprintf(Pr," id of book : %d\n",s[i].bookid); 
        fprintf(Pr," name of the book : %s\n",s[i].bookname);
        fprintf(Pr," name of the author : %s\n",s[i].authorname);  
    
    if(s[i].available==1){
        fprintf(Pr,"status : available\n\n");
    }
    else{
         fprintf(Pr,"status : issued\n\n");
    } 
}
     fclose(Pr);
    printf("\nreport saved successfully in report.txt\n");
 
}

int returnbook(){
     int id,i;
    printf("\nenter book id to return: ");
    scanf("%d",&id);
    for(i=0;i<count;i++) {
        if(s[i].bookid==id){ 
            if(s[i].available==0) {
                s[i].available=1;
                printf("\nbook returned successfully!\n");
            }
    
            else {
                printf("\nbook already available!\n");
            }
        }
    }
}

int main(){
    int n;
    do{
       printf("1. Admin\n");
       printf("2. Student\n");
       printf("3. Exit\n");
       printf("Enter your choice : ");
       scanf("%d",&n);
       switch(n){
           case 1:
            printf("1. Addbook\n");
            printf("2. Issuebook\n");
            printf("3. Save report\n");
            printf("4. Exit\n");
            printf("Enter your choice : ");
            int m;
            scanf("%d",&m);
            switch(m){
                case 1:addbook();break;
                case 2:issuebook();break;
                case 3:savereport();break;
                case 4:break;
            }
            break;
            
            case 2:
            printf("1. viewbook\n");
            printf("2. searchbook\n");
            printf("3. lendbook\n");
            printf("4. returnbook\n");
            printf("5. Exit\n");
            printf("Enter your choice : ");
            int q;
            scanf("%d",&q);
            switch(q){
                case 1:viewbook();break;
                case 2:searchbook();break;
                case 3:issuebook();break;
                case 4:returnbook();break;
                case 5:break;
            }
            break;
            
       }
      
    }
    while(n!=3);
    return 0;    
}

