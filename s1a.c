#include <stdio.h>
#include <sys/stat.h>
int main(int argc, char *argv[]) {
if (argc < 2) {
printf("Error: No file names provided.\n");
printf("Usage: %s file1 file2 file3 ...\n", argv[0]);
return 1;
}
for (int i = 1; i < argc; i++) {
const char *filename = argv[i];
struct stat file_stat;
if (stat(filename, &file_stat) == 0) {
printf("File: %s\n", filename);
printf("Inode Number: %lu\n", (unsigned long)file_stat.st_ino);
} else {
printf("Error: Could not retrieve information for %s\n", filename);
}
}
return 0;
}
