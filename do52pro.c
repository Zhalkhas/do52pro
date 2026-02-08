#include "do52pro.h"
#include "print.h"  // Pour les fonctions de print

void keyboard_post_init_kb(void) {
#ifdef CONSOLE_ENABLE
    uprintf("do52pro KB init - Master: %s, Left: %s\n", 
            is_keyboard_master() ? "YES" : "NO",
            is_keyboard_left() ? "YES" : "NO");
#endif
    keyboard_post_init_user();
}
