#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdlib.h>

static int check_dbus(void){
    const char *dbus = getenv("DBUS_SESSION_BUS_ADDRESS");

    if(dbus == NULL || dbus[0] == '\0'){
        fprintf(stderr, "gdot: DBUS_SESSION_BUS_ADDRESS is not set. \n");
        fprintf(stderr, "Are you running inside an active GNOME desktop session?\n");
        return -1;
    }

    return 0;
}

int main(void){
    if (check_dbus() !=0){
        return EXIT_FAILURE;
    }

    printf("gdot v0.1: D-Bus session detected. \n");
    return EXIT_SUCCESS;
}
