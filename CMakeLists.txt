if(CONFIG_SHIELD_FORAGER_DONGLE AND CONFIG_ZMK_DONGLE_DISPLAY_MODIFIERS AND CONFIG_ZMK_DONGLE_DISPLAY_MAC_MODIFIERS)
    zephyr_library()
    zephyr_library_sources(src/dongle_modifier_order.c)
endif()
