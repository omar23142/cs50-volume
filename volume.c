// Modifies the volume of an audio file

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Number of bytes in .wav header
const int HEADER_SIZE = 44;

int main(int argc, char *argv[])
{
    // Check command-line arguments
    if (argc != 4)
    {
        printf("Usage: ./volume input.wav output.wav factor\n");
        return 1;
    }

    // Open files and determine scaling factor
    FILE *input = fopen(argv[1], "r");
    if (input == NULL)
    {
        printf("Could not open file.\n");
        return 1;
    }

    FILE *output = fopen(argv[2], "w");
    if (output == NULL)
    {
        printf("Could not open file.\n");
        return 1;
    }

    float factor = atof(argv[3]);

    // TODO: Copy header from input file to output file
    typedef uint8_t byte;
    typedef int16_t two_byte;
    byte arr[HEADER_SIZE];
    two_byte* arr2=malloc(sizeof(two_byte));


    int read_block_number=0;
    int write_block_number=0;
    read_block_number=fread(arr,sizeof(byte),HEADER_SIZE,input);
    if (read_block_number==HEADER_SIZE)
    write_block_number=fwrite(arr,sizeof(byte),HEADER_SIZE,output);
    if (write_block_number!=HEADER_SIZE){
    printf("the headerfile is not copy\n");
    return 1;
    }
    else // TODO: Read samples from input file and write updated data to output file
    {
    read_block_number = fread(arr2, sizeof(two_byte), 1, input);
while(read_block_number==1)
        {
       *arr2 *=  factor;
         // read next element
        write_block_number= fwrite(arr2,sizeof(two_byte),1,output);
        read_block_number = fread(arr2, sizeof(two_byte), 1, input);

    }
    }
    // Close files
    fclose(input);
    fclose(output);


}
