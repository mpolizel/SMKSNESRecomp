/* Recomp Achievements (RecompLauncher). See smk_achievements.c. */
#ifndef SMK_ACHIEVEMENTS_H
#define SMK_ACHIEVEMENTS_H
void SmkAchStart(void);        /* the game itself starts (not the menu, not the setup) */
void SmkAchFrame(void);        /* after every game frame */
void SmkAchStateLoaded(void);  /* a save state or rewind changed the game's memory */
void SmkAchStop(void);
#endif
