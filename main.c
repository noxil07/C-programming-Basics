#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main()
{
    int nbr=14;
    char listWord[][14]={"book","good","laugh","exam","cookies","listen","bye","succes","story","enjoy","health","suggar","baby","door"};
    char MysterW[9];
    char MyWord[9];
    int nbessay; int i,l;
    int equal;
    int j, ml, found, valid;
    char feedback[10];

    for (i=0; i<nbr;i++)
        printf("listWord[%d] %s \n" ,i,listWord[i]);

    srand(time(0));
    int k= rand();
    printf("k= %d \n ",k); k=k%nbr;
    printf("k=%d\n",k);
    char secretWord[10];
    strcpy(secretWord,listWord[k]);
    printf("secretWord = %s \n" ,secretWord);
    l=strlen(secretWord);
    printf("\n \n \t " ); for (i=0; i<l;i++) printf(" ? " );
    printf("\n You have only six attempts \n\n ");

    for (nbessay=1;nbessay<=6; nbessay++){
        do {
            printf(" \n Enter your word : \n");
            scanf("%s",MyWord);
            valid=1;
            for (i=0; MyWord[i]!='\0'; i++){
                if (MyWord[i]>='A' && MyWord[i]<='Z')
                    MyWord[i]=MyWord[i]+32;
                if (MyWord[i]<'a' || MyWord[i]>'z')
                    valid=0;
            }
            if (valid==0)
                printf("\n Invalid word, use only letters a-z \n");
        } while (valid==0);
        printf("\n Attempt number %d / 6 \n", nbessay);
        ml=strlen(MyWord);
        equal=1;
        for (i=0; i<l; i++){
            printf("%c %c \n ", secretWord[i],MyWord[i]);
            if (secretWord[i]!=MyWord[i]) {
                equal=0; break;
            }
        }
        if (ml!=l) equal=0;
        if(equal==1){
            printf("\n succes word found...\n ");
            break;
        }
        else
        { printf(" \n not same word \n\n ");
            for (i=0; i<l; i++){
                feedback[i]='#';
                if (i<ml) {
                    if (MyWord[i]==secretWord[i])
                        feedback[i]=MyWord[i];
                    else {
                        found=0;
                        for (j=0; j<l; j++)
                            if (MyWord[i]==secretWord[j]) found=1;
                        if (found==1) feedback[i]='!';
                    }
                }
            }
            feedback[l]='\0';
            printf(" Feedback : ");
            for (i=0; i<l; i++) printf(" %c ", feedback[i]);
            printf("\n");
        }
    }

    if (equal==1)
        printf("\n You win in %d attempts \n", nbessay);
    else
        printf("\n You lose, the word was %s \n", secretWord);
    return 0;
}
