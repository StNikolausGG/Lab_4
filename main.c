#include <stdio.h>

int main()
{
    char* file_path = "test.txt";
    char buffer[1000] = "";
    int result = compress(file_path, &buffer);
    return 0;
}

int compress(char * file_path, char* buffer)
{
    FILE* reader = fopen(file_path, "r");
    if (reader)
    {
        scanf(reader, "%c", buffer);
    }
    else
    {
        return 1;
    }
}
