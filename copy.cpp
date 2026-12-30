#include <iostream>
#include <fcntl.h>
#include <unistd.h>

using namespace std;

int main() {

    int src = open("source.txt", O_RDONLY);
    if (src < 0) {
        cout << "Error opening source.txt" << endl;
        return 1;
    }

    int dest = open("backup.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (dest < 0) {
        cout << "Error opening backup.txt" << endl;
        close(src);
        return 1;
    }

    char buffer[100];
    ssize_t bytesRead;

    cout << "Copied content: ";
    while ((bytesRead = read(src, buffer, sizeof(buffer))) > 0) {
        write(dest, buffer, bytesRead);
        write(STDOUT_FILENO, buffer, bytesRead);
    }
    cout << endl;

    close(src);
    close(dest);

    return 0;
}
