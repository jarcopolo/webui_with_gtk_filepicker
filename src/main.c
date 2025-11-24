#include <stdio.h>
#include "webui.h"
#include "osdialog.h"

int main(void)
{
    char* filename = osdialog_file(OSDIALOG_OPEN, NULL, NULL, NULL);
    if (filename)
    {
        fprintf(stderr, "Selected file: %s\n", filename);
        free(filename);
    }
    else
    {
        fprintf(stderr, "File selection cancelled!\n");
    }

    size_t my_window = webui_new_window();
    webui_show_wv(my_window, "<html><head><script src=\"webui.js\"></script></head> Hello World ! </html>");
    webui_wait();


    return 0;
}