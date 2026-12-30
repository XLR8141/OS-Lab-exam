#include <iostream>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>

using namespace std;

int main() {
    const char* fifo = "msg_fifo";
    char buffer[100];

    mkfifo(fifo, 0666);

    int fd = open(fifo, O_RDONLY);

    int bytesRead = read(fd, buffer, sizeof(buffer) - 1);
    if (bytesRead > 0) {
        buffer[bytesRead] = '\0'; 
        cout << "Received: " << buffer << endl;
    }

    close(fd);
    unlink(fifo);

    return 0;
}
