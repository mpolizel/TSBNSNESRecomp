/* Recomp Achievements (RecompLauncher). See tsbn_achievements.c. */
#ifndef TSBN_ACHIEVEMENTS_H
#define TSBN_ACHIEVEMENTS_H
void TsbnAchStart(void);        /* the game itself starts (not the menu, not the setup) */
void TsbnAchFrame(void);        /* after every game frame */
void TsbnAchStateLoaded(void);  /* a save state or rewind changed the game's memory */
void TsbnAchStop(void);
#endif
