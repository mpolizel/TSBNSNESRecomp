# Changelog

## 0.1.8 — 2026-12-04

The update prompt is narrower: its text is wrapped instead of being one very
long line, which made the window as wide as the screen. This applies from the
next update on; the prompt that offers this version still uses the old one.
Nothing else changed in the game. Your in-game saves and save states keep
loading.

## 0.1.7 — 2026-12-03

Generate & rebuild works again. In the previous version it stopped right after
"Building..." with a Tee-Object error (AmbiguousParameterSet), so the game
could not be rebuilt from the launcher, also after an update. A build that
fails now stops with "Build failed" and its log, instead of starting the old
game as if it had worked. Your in-game saves and save states keep loading.

## 0.1.6 — 2026-12-02

The game now installs and builds in a folder whose path has square brackets,
such as "Recomps [SNES]". Before, the first-launch setup stopped with a CMake
error saying src/gen is empty, because the build read the brackets as a search
pattern and could not find the code it had just generated from your ROM. Your
in-game saves and save states keep loading.

The update prompt now shows what changed in the new version and offers three
choices: Update now, Skip this version (that version is not offered again; the
next one is) and Later. The updater also works in a folder whose path has
square brackets: before, it skipped the save backup there and stopped before
reopening the setup. This prompt appears from the next update on; the update
to this version still uses the previous one.

## 0.1.5 — 2026-11-24

A ROM that is not the dump this game needs is now refused with a clear message
instead of the game quitting silently after Play. The message names the needed
dump, shows the SHA-256 of your file and of the needed dump, and explains that
the ROM is checked by that hash (a copier header is ignored, so headered .smc
and headerless .sfc copies of the right dump both work, and renaming a file
does not change it). This covers a ROM chosen in RecompLauncher, which the
game used to accept with only a warning in the log. Your in-game saves and
save states keep loading.

## 0.1.4 — 2026-11-24

Rewind no longer gets stuck in a loop: after a filmstrip opened with the
keyboard key (F8) closed, it opened again at once, and the button that had
just committed or closed it closed it again, so the game never came back. Now
the key is released when the filmstrip opens, and only a new press inside it
counts. Your in-game saves and save states keep loading.

## 0.1.3 — 2026-11-23

Generate & rebuild works again with the build tools the setup downloads: their
`env.bat` comes with Unix line endings, which the Windows command prompt
misreads, so the rebuild window closed before building; the setup now runs a
Windows-format copy of it. A game folder that was moved or renamed rebuilds
again instead of failing on the old build configuration (only the build
configuration is redone; saves are never touched), and PowerShell is called by
its full path. A renderer fix from Yoshi's Island 0.1.4 keeps the game's own
video registers after each frame is drawn: a register the game set only once
could otherwise alternate between two values and make one screen flicker every
other frame. The setup's second step is no longer numbered twice. Your in-game
saves and save states keep loading.

## 0.1.2 — 2026-11-11

Current snesrecomp and recomp-ui, and RecompLauncher's recommendations. The
framework brings its access-exact sound timing (a per-clock S-DSP), sprite
priority, brightness-rounding, HDMA and mosaic fixes: the intro's fades now
match the console where 0.1.1 was a level off. Save states from 0.1.1 keep
loading, at the doors or inside a nightmare, with the music playing on (the
old sound state is converted). With [RecompLauncher](https://recomplauncher.com)
the game builds on the launcher's setup screen, Play goes straight into the
game, Big Picture opens full screen, and the renderer and shader are on the
game's page. Controllers are no longer read while the window is in the
background ([General] BackgroundInput = 1 restores that); the log keeps the
last runs. The update check on start stays; when RecompLauncher starts the
game it leaves updates to the launcher.

## 0.1.1 — 2026-11-11

RecompLauncher support: the release carries a `recomplauncher.json`, so
[RecompLauncher](https://recomplauncher.com) can install the game, ask for your
ROM, open the setup with it already picked, and show the window, picture and
sound settings on the game's page. Nothing changes in the game itself; saves
and save states from 0.1.0 keep working.

## 0.1.0 — 2026-11-11

First release: a setup pack that recompiles the game from your own ROM. Boots
through the credits, the Acclaim logo and the title screen into Springfield's
streets, at the console's speed; checked against snes9x with the same input
(same pictures, same pace). The cartridge has no battery; save states are
kept in `build\saves\`. A fresh install starts with no shader (the plain
picture); scanline, CRT and upscaler presets (ScaleFX, NNEDI3) are in Settings
→ Shader. Settings during play (Ctrl+L or Select+L3), and a setting that
needs a restart comes back to the same moment; audio interpolation (I key:
Gaussian, Cubic, Sinc); update check on start that backs up your saves before
installing; asks for the dedicated graphics card on laptops with two;
console-free Windows build.

All six nightmares were entered from the doors, played and left back to the
street. Fixed on the way: the doors and the nightmares read the pad by hand and
saw every button held (a door was chosen by itself, and a nightmare dropped into
its pause screen and stayed frozen with the music playing); a save state loaded
in another scene came back garbled; save states now keep the CPU's place, so a
state made at the doors or in a nightmare resumes there.

It ships with every framework fix of the earlier ports (see README → Framework
patches), so the problems found there do not come back here.
