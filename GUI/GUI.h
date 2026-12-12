#ifndef __GUI_H
#define __GUI_H

#include <stdbool.h>

#include "Adafruit_GFX.h"

typedef enum {
    MODE_PICTURE = 0,
    MODE_CALENDAR = 1,
    MODE_CLOCK = 2,
} display_mode_t;

typedef enum {
    GUI_LANG_VI = 0,
    GUI_LANG_EN = 1,
    GUI_LANG_ZH = 2,
} gui_lang_t;

typedef struct {
    display_mode_t mode;
    uint16_t color;
    uint16_t width;
    uint16_t height;
    uint32_t timestamp;
    uint8_t week_start;  // 0: Sunday, 1: Monday
    int8_t temperature;
    uint16_t voltage;
    char ssid[20];
    // Options of the small-panel (128x296) layouts
    gui_lang_t lang;
    bool lunar;  // show lunar calendar info
    bool flip;   // rotate by 180 degrees
} gui_data_t;

void DrawGUI(gui_data_t* data, buffer_callback callback, void* callback_data);

#endif
