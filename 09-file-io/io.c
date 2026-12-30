#include <stdio.h>

// formatted input
void read_whale_file(void) {
    FILE *fp;
    char name[512]; // big enough for any name this program will encounter
    float length;
    int mass;

    fp = fopen("whales.txt", "r");
    while (fscanf(fp, "%s %f %d", name, &length, &mass) != EOF)
        printf("%s whale, %d tonnes, %.1f meters\n", name, mass, length);
    fclose(fp);
}

// write to a text file
void write_to_text_file(void) {
    FILE *fp;
    int num = 17;

    // what happens if there's no such file: if there is no such file, it
    // creates a file named output.txt
    fp = fopen("output.txt", "w");

    fputc('B', fp);
    fputc('\n', fp);
    fprintf(fp, "i wrote with formatted printf, and i wrote num=%d\n", num);
    fprintf(stdout, "this wrote to stdout not fp, num:%d\n", num);
    fputs("hellw\n", fp);
    fclose(fp);
}

// binary file io
void binary_file_io(void) {
    FILE *fp;
    unsigned char bytes[6] = {12, 66, 0, 139, 255, 88};
    // int intarr[6] = {1, 2, 3, 4, 5, 6};

    printf("size of char: %zu\n", sizeof(char));
    printf("size of bytes: %zu\n", sizeof(bytes));
    // printf("size of int array: %zu\n", sizeof(intarr));
    fp = fopen("output.bin", "wb"); // wb: write binary

    fwrite(bytes, sizeof(char), 6, fp);
    fclose(fp);

    // read from that file.
    unsigned char c;
    fp = fopen("output.bin", "rb");

    while (fread(&c, sizeof(char), 1, fp) > 0) {
        printf("%d\n", c);
    }

    fclose(fp);

    // structs and number caveats
    fp = fopen("test.bin", "wr");
    unsigned short v = 0x1234;
    printf("size of short: %zu", sizeof(short));
    fwrite(&v, sizeof v, 1, fp);
    // hexdump shows 34 12: because our arch is little endian.
}

int main(void) {
    // these two are the same
    printf("hello wordl!\n");
    fprintf(stdout, "hello wordl!\n");

    // Reading from text file
    FILE *fp;
    fp = fopen("hello.txt", "r");

    int c = fgetc(fp); // Read a single character
    printf("%c\n", c); // Print char to stdout

    fclose(fp); // Close the file when done
    // All streams are automatically closed when the program exits.

    // eof, EOF is a macros
    fp = fopen("hello.txt", "r");
    while ((c = fgetc(fp)) != EOF)
        printf("%c", c);

    fclose(fp);

    // Reading file line by line
    fp = fopen("quote.txt", "r");
    char s[1024]; // big enough for any line this program will encounter
    // If the buffer’s not big enough to read in an entire line, it’ll just stop
    // reading mid-line, and the next call to fgets() will continue reading the
    // rest of the line char s[8];
    int linecount = 0;
    while (fgets(s, sizeof s, fp) != NULL)
        printf("%d: %s", ++linecount, s);

    fclose(fp);

    printf("Formatted input:\n");
    read_whale_file();
    printf("\n");

    printf("Write to a text file:\n");
    write_to_text_file();
    printf("\n");

    printf("Binary file IO:\n");
    binary_file_io();
    printf("\n");
}
