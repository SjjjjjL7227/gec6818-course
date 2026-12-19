#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <errno.h>
#include <string.h>

#define MAX_OPEN 100000

int main(void)
{
    int fds[MAX_OPEN];
    int count = 0;
    int fd, i, n;

    /* 先确保文件存在 */
    fd = open("a.txt", O_RDWR | O_CREAT | O_APPEND, 0666);
    if (fd < 0) {
        perror("open a.txt");
        return 1;
    }
    close(fd);

    while (1) {
        fd = open("a.txt", O_RDONLY);
        if (fd < 0) {
            break;
        }
        if (count < MAX_OPEN) {
            fds[count] = fd;
        }
        count++;
    }

    printf("成功打开 %d 次\n", count);
    printf("失败原因: errno=%d (%s)\n", errno, strerror(errno));

    n = count < MAX_OPEN ? count : MAX_OPEN;
    for (i = 0; i < n; i++) {
        close(fds[i]);
    }

    return 0;
}