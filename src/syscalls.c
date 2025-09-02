#include <sys/stat.h>
#include <stdlib.h>
#include <errno.h>
#include <stdint.h>
#include <unistd.h>

/* 声明链接脚本里的堆尾符号 */
extern char _end;    

static char * heap_end;

caddr_t _sbrk(int incr) {
    char * prev_heap_end;

    if (heap_end == 0) {
        heap_end = &_end;
    }

    prev_heap_end = heap_end;

    heap_end += incr;

    return (caddr_t) prev_heap_end;
}

void _exit(int status) {
    (void) status;
    while (1) {
        // 可增加一个WFI指令降低功耗: __asm("wfi");
    }
}

int _close(int file) {
    (void)file;  // 显式标记未用参数，消除警告
    return -1;
}


int _fstat(int file, struct stat *st) {
    (void)file;
    st->st_mode = S_IFCHR;
    return 0;
}

int _isatty(int file) {
    (void)file;
    return 1;
}

int _lseek(int file, int ptr, int dir) {
    (void)file; (void)ptr; (void)dir;
    return 0;
}

int _read(int file, char *ptr, int len) {
    (void)file; (void)ptr; (void)len;
    return 0;
}

int _write(int file, char *ptr, int len) {
    (void)file; (void)ptr; (void)len;
    return len;
}

int _kill(int pid, int sig) {
    (void)pid; (void)sig;
    return -1;
}

int _getpid(void) {
    return 1;
}
