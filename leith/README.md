# nwm + st dotfiles: leith

Personal config for [tinyopsec/nwm](https://github.com/tinyopsec/nwm) and [tinyopsec/st-patched](https://github.com/tinyopsec/st-patched), built around the Leith palette. The wallpaper is Golden Harbor at Dusk, a wide version of Alexander Nasmyth's painting The Port of Leith.

## Compatibility

Plain upstream st will not build with this config.h. The fork adds alpha transparency, scrollback, and a few patched shortcuts. If you use vanilla st, strip those sections first or expect build errors.

The nwm.h here uses framed borders. The layer widths add up to borderpx, so change the widths together.

## Files

- `nwm.h`: nwm configuration (frame layers, gaps, keys, rules, roman tags)
- `config.h`: st configuration (font, palette, shortcuts)
- `leith.png`: wallpaper used in `.xinitrc` via `feh` or `twall`

## Color palette

| Name | HEX |
|---|---|
| Deep Water | `#1B1D27` |
| Harbour Shade | `#2E3242` |
| Far Hills | `#666C82` |
| Evening Sky | `#8099C0` |
| Old Sail | `#B9A38C` |
| Last Light | `#E9D8BC` |
| Brass | `#D8A968` |
| Pennant | `#C0705A` |

Terminal colors in config.h order, normal: `#2E3242`, `#C0705A`, `#8F9A7A`, `#D8A968`, `#8099C0`, `#A88BA0`, `#7FA0A3`, `#B9A38C`.

Terminal colors in config.h order, bright: `#666C82`, `#D68A72`, `#A9B493`, `#EBC286`, `#9DB3D6`, `#C1A5B9`, `#9BBBBD`, `#F4E8D2`.

Cursor color is `#D8A968`. Reverse cursor color is `#1B1D27`. Foreground is `#E9D8BC`. Background is `#1B1D27`.

nwm frame colors: contour `#171312`, bevel colors `#d3c8c0`, `#847976`, `#a8a5ad`, `#5b5456`, wood `#2d2626`, selected thread `#eedcc0`, normal thread `#5b5456`, urgent thread `#c47f50`, corner `#bfac9c`.

Border width is 7 px in total. Contour is 1 px, bevel is 1 px, wood is 4 px, thread is 1 px. Gap is 6 px.

## Build

nwm:

```
git clone https://github.com/tinyopsec/nwm
cp nwm.h nwm/nwm.h
cd nwm
make X11INC=/usr/include X11LIB=/usr/lib
sudo make install
```

st:

```
git clone https://github.com/tinyopsec/st-patched
cp config.h st-patched/config.h
cd st-patched
make
sudo make install
```

Wallpaper in `.xinitrc`:

```
feh --bg-fill ~/dotfiles/leith/leith.png
```

or with twall:

```
twall -r
```

## Notes

Font is Go Mono with pixelsize 13. Terminal transparency is alpha 0.5. Terminal padding is borderpx 8.

nwm mod key is Super, Mod4. Roman tags run from I to IX.

Terminal is Super+Return. Launcher is dmenu_run on Super+d. Mixer is alsamixer on Super+v. Kill client is Super+q.
