#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <errno.h>
#include <string.h>

#define BUFSIZE 4096

int main(int argc, char *argv[])
{
    int src_fd, dst_fd;
    ssize_t n;
    char buf[BUFSIZE];

    if (argc != 3) {
        fprintf(stderr, "用法: %s <源文件> <目标文件>\n", argv[0]);
        return 1;
    }

    src_fd = open(argv[1], O_RDONLY);
    if (src_fd < 0) {
        perror("open 源文件");
        return 1;
    }

    dst_fd = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (dst_fd < 0) {
        perror("open 目标文件");
        close(src_fd);
        return 1;
    }

    while ((n = read(src_fd, buf, BUFSIZE)) > 0) {
        ssize_t off = 0;

        while (off < n) {
            ssize_t w = write(dst_fd, buf + off, n - off);
            if (w < 0) {
                perror("write");
                close(src_fd);
                close(dst_fd);
                return 1;
            }
            off += w;
        }
    }

    if (n < 0) {
        perror("read");
        close(src_fd);
        close(dst_fd);
        return 1;
    }

    close(src_fd);
    close(dst_fd);
    return 0;
}