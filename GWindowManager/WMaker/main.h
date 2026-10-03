/*
 *  Window Maker window manager
 *
 *  Copyright (c) 1997-2003 Alfredo K. Kojima
 *  Copyright (c) 1998-2003 Dan Pascu
 *
 *  This program is free software; you can redistribute it and/or modify
 *  it under the terms of the GNU General Public License as published by
 *  the Free Software Foundation; either version 2 of the License, or
 *  (at your option) any later version.
 *
 *  This program is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *  GNU General Public License for more details.
 *
 *  You should have received a copy of the GNU General Public License along
 *  with this program; if not, see <https://www.gnu.org/licenses/>.
 */

#ifndef WMMAIN_H_
#define WMMAIN_H_

#include "config.h"
#include "screen.h"
#include "window.h"

void Exit(int status);
void Restart(char *manager, Bool abortOnFailure);
void SetupEnvironment(WScreen *scr);
void ExecuteShellCommand(WScreen *scr, const char *command);
Bool RelaunchWindow(WWindow *wwin);
void wAbort(Bool dumpCore);
int getWVisualID(int screen);
void setWVisualID(int screen, int val);
int initWVisualID(const char *user_str);
void SetupEnvironment(WScreen * scr);

void print_help();
void check_defaults(void);

extern Display *dpy;
extern char *ProgName;
extern char *DisplayName;
extern char **Arguments;
extern int ArgCount;
extern Bool multiHead;

#endif
