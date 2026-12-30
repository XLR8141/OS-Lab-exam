#include <iostream>
#include <fcntl.h>
#include <unistd.h>
#include <cstring>

using namespace std;

int main() {
    const char* fifo = "msg_fifo";
    const char* message = "Hello OS";

    int fd = open(fifo, O_WRONLY);

    write(fd, message, strlen(message));
    cout << "Sent: " << message << endl;

    close(fd);

    return 0;
}
