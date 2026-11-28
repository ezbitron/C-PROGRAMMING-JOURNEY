#include <stdio.h>
#include <string.h>


typedef struct students
{
    int RollNumber;
    char name[45];
    char dept[45];
    char course[45];
    int YearOfJoining;

} students;

void fun(students a, students b)
{
    int i = 0;
    while(a.dept[i]!='\0' && b.dept[i] != '\0')
    {
        if(a.dept[i] != b.dept[i]){
            printf("Different departments\n");
            return;
        }
        if(a.dept[i] == b.dept[i]){
            printf("Same departments\n");
            return;
        }

        i++;
    }
    return;
}

int main()
{
    students a, b;
    strcpy(a.dept, "Mechanical");
    strcpy(b.dept, "Mechanical");
    fun(a,b);
    return 0;
}