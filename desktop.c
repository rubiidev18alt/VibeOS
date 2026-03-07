// Updates to transform GUI from macOS style to Windows 10 style in desktop.c

// Change dock to bottom as Windows taskbar
// Update color defines
#define COLOR_BACKGROUND 0x00007ACC // Windows blue background
#define COLOR_TASKBAR #E1E1E1 // Light gray taskbar

// Change menu bar to gray Windows title bar style
#define COLOR_MENU_BAR #E1E1E1 // Gray color for Windows title bar

// Replace macOS traffic light buttons with Windows buttons
// Change window corner radius for flat look
#define WINDOW_CORNER_RADIUS 0

// Add Start button to taskbar
// Change COLOR_DESKTOP to light gray instead of white
#define COLOR_DESKTOP #E1E1E1 // Light gray desktop instead of white