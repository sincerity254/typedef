#include <stdio.h>

typedef int numbers;
typedef char strings[50];
typedef char Initials[5];
int main() {
//typedef = reserved keyword that gives a datatype a "nickname"
// typedef existing_type new_name;

/*numbers x = 21;
numbers y = 17;*/

/*strings name1= "McKenzie";
strings name2= "Lorenzo";*/

Initials personnel1 = "CEO";
Initials personnel2 = "MD";
Initials personnel3 = "DIR";
Initials personnel4 = "EXEC";




printf("%s\n", personnel1);
printf("%s\n", personnel2);
printf("%s\n", personnel3);
printf("%s\n", personnel4);

    return 0;
}
