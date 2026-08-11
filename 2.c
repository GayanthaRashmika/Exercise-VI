#include<stdio.h>
#include<stdlib.h>

#define MEMORY_SIZE 200
#define MAX_VARIABLES 100

int memory[MEMORY_SIZE];
int used[MEMORY_SIZE];

void *variables[MAX_VARIABLES];
int variableSize[MAX_VARIABLES];
int variableUsed[MAX_VARIABLES];

void displayMemory(){
    printf("\nMemory status:\n");

    for(int i=0;i<MEMORY_SIZE;i++){
        if(used[i]==1)
            printf("#");
        else
            printf(".");

        if((i+1)%20==0)
            printf("\n");
    }

    printf("\n# = allocated block\n");
    printf(". = free block\n");
}

int freeBlocks(){
    int count=0;

    for(int i=0;i<MEMORY_SIZE;i++){
        if(used[i]==0)
            count++;
    }

    return count;
}

void *NewMalloc(int dataType){
    if(dataType<=0){
        printf("Invalid memory size\n");
        return NULL;
    }

    if(dataType>freeBlocks()){
        printf("Not enough free memory\n");
        return NULL;
    }

    int start=-1;
    int count=0;

    for(int i=0;i<MEMORY_SIZE;i++){
        if(used[i]==0)
            count++;
        else
            count=0;

        if(count==dataType){
            start=i-dataType+1;
            break;
        }
    }

    if(start==-1){
        printf("There are enough free blocks but they are not contiguous\n");
        printf("Defragment the memory and try again\n");
        return NULL;
    }

    for(int i=start;i<start+dataType;i++){
        used[i]=1;
        memory[i]=0;
    }

    return &memory[start];
}

void NewFree(void *ptr){
    if(ptr==NULL){
        printf("Invalid pointer\n");
        return;
    }

    int found=-1;

    for(int i=0;i<MAX_VARIABLES;i++){
        if(variableUsed[i]==1 && variables[i]==ptr){
            found=i;
            break;
        }
    }

    if(found==-1){
        printf("Pointer was not found\n");
        return;
    }

    int start=((int *)ptr)-memory;

    for(int i=start;i<start+variableSize[found];i++){
        used[i]=0;
        memory[i]=0;
    }

    variables[found]=NULL;
    variableSize[found]=0;
    variableUsed[found]=0;

    printf("Memory freed successfully\n");
}

void Defragment(){
    int nextBlock=0;

    for(int i=0;i<MAX_VARIABLES;i++){
        if(variableUsed[i]==1){
            int oldStart=((int *)variables[i])-memory;
            int size=variableSize[i];

            if(oldStart!=nextBlock){
                for(int j=0;j<size;j++){
                    memory[nextBlock+j]=memory[oldStart+j];
                }

                variables[i]=&memory[nextBlock];
            }

            nextBlock+=size;
        }
    }

    for(int i=0;i<MEMORY_SIZE;i++){
        if(i<nextBlock)
            used[i]=1;
        else{
            used[i]=0;
            memory[i]=0;
        }
    }

    printf("Memory defragmented successfully\n");
}

int findVariable(){
    for(int i=0;i<MAX_VARIABLES;i++){
        if(variableUsed[i]==0)
            return i;
    }

    return -1;
}

void allocateMemory(){
    int choice;
    int amount;
    int size=0;

    printf("\n########################\n");
    printf("## 1. char             ##\n");
    printf("## 2. short            ##\n");
    printf("## 3. int              ##\n");
    printf("## 4. long             ##\n");
    printf("## 5. long long        ##\n");
    printf("## 6. float            ##\n");
    printf("## 7. double           ##\n");
    printf("## 8. long double      ##\n");
    printf("########################\n");

    printf("Enter the data type: ");
    scanf("%d",&choice);

    switch(choice){
        case 1:
            size=sizeof(char);
            break;

        case 2:
            size=sizeof(short);
            break;

        case 3:
            size=sizeof(int);
            break;

        case 4:
            size=sizeof(long);
            break;

        case 5:
            size=sizeof(long long);
            break;

        case 6:
            size=sizeof(float);
            break;

        case 7:
            size=sizeof(double);
            break;

        case 8:
            size=sizeof(long double);
            break;

        default:
            printf("Invalid data type\n");
            return;
    }

    printf("Enter the number of elements: ");
    scanf("%d",&amount);

    if(amount<=0){
        printf("Invalid number of elements\n");
        return;
    }

    int totalSize=size*amount;
    int variableNumber=findVariable();

    if(variableNumber==-1){
        printf("Maximum variable count reached\n");
        return;
    }

    void *ptr=NewMalloc(totalSize);

    if(ptr==NULL)
        return;

    variables[variableNumber]=ptr;
    variableSize[variableNumber]=totalSize;
    variableUsed[variableNumber]=1;

    printf("Memory allocated successfully\n");
    printf("Variable number = %d\n",variableNumber);
    printf("Starting block = %ld\n",((int *)ptr)-memory);
    printf("Number of blocks = %d\n",totalSize);
}

void freeMemory(){
    int variableNumber;

    printf("Enter the variable number: ");
    scanf("%d",&variableNumber);

    if(variableNumber<0 || variableNumber>=MAX_VARIABLES){
        printf("Invalid variable number\n");
        return;
    }

    if(variableUsed[variableNumber]==0){
        printf("Variable does not have allocated memory\n");
        return;
    }

    NewFree(variables[variableNumber]);
}

void displayVariables(){
    int found=0;

    printf("\nAllocated variables:\n");

    for(int i=0;i<MAX_VARIABLES;i++){
        if(variableUsed[i]==1){
            int start=((int *)variables[i])-memory;

            printf("Variable %d",i);
            printf(" | Starting block = %d",start);
            printf(" | Blocks = %d\n",variableSize[i]);

            found=1;
        }
    }

    if(found==0)
        printf("No variables are allocated\n");
}

int main(){
    for(int i=0;i<MEMORY_SIZE;i++){
        memory[i]=0;
        used[i]=0;
    }

    for(int i=0;i<MAX_VARIABLES;i++){
        variables[i]=NULL;
        variableSize[i]=0;
        variableUsed[i]=0;
    }

    while(1){
        int choice;

        printf("\n################################\n");
        printf("##     MEMORY ALLOCATION      ##\n");
        printf("################################\n");
        printf("## 1. Allocate memory         ##\n");
        printf("## 2. Free memory             ##\n");
        printf("## 3. Display memory          ##\n");
        printf("## 4. Display variables       ##\n");
        printf("## 5. Defragment memory       ##\n");
        printf("## 6. Display free blocks     ##\n");
        printf("## 7. Exit                    ##\n");
        printf("################################\n");

        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                allocateMemory();
                break;

            case 2:
                freeMemory();
                break;

            case 3:
                displayMemory();
                break;

            case 4:
                displayVariables();
                break;

            case 5:
                Defragment();
                break;

            case 6:
                printf("Free blocks = %d\n",freeBlocks());
                break;

            case 7:
                printf("Exiting\n");
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}