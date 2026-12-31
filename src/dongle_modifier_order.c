#include <zephyr/init.h>

/* Defined by zmk-dongle-display in boards/shields/dongle_display/widgets/modifiers.c. */
struct modifier_symbol;
extern struct modifier_symbol *modifier_symbols[];
extern struct modifier_symbol ms_shift, ms_cmd, ms_opt, ms_control;

/* Runs before ZMK creates the status screen, so the widget draws ⇧ ⌘ ⌥ ⌃. */
static int forager_dongle_modifier_order(void) {
    modifier_symbols[0] = &ms_shift;
    modifier_symbols[1] = &ms_cmd;
    modifier_symbols[2] = &ms_opt;
    modifier_symbols[3] = &ms_control;
    return 0;
}

SYS_INIT(forager_dongle_modifier_order, APPLICATION, 0);
