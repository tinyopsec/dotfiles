# nwm + st dotfiles: chapel

Personal config for [tinyopsec/nwm](https://github.com/tinyopsec/nwm) and
[tinyopsec/st-patched](https://github.com/tinyopsec/st-patched), built around
the "Snowy Abandoned Chapel in a Misty Forest" palette.

## Compatibility

Plain upstream `st` will not build with this `config.h`. The fork adds features
this config depends on: alpha transparency, scrollback, and a few patched
shortcuts. If you use vanilla `st`, strip those sections first or expect build
errors.

`nwm` here is unmodified except for the border colors and roman tag names in
`nwm.h`.

## Files

- `nwm.h`: nwm configuration (borders, gaps, keys, rules, roman tags)
- `config.h`: st configuration (font, palette, shortcuts)
- `wallpaper.png`: wallpaper used in `.xinitrc` via `feh` / `twall`

## Color palette

| Color | HEX | Name |
|-------|-----|------|
| ![#E5DBC2](https://via.placeholder.com/12/E5DBC2/000000?text=+) | `#E5DBC2` | Snow Veil |
| ![#D3C5A9](https://via.placeholder.com/12/D3C5A9/000000?text=+) | `#D3C5A9` | Winter Cream |
| ![#B29B76](https://via.placeholder.com/12/B29B76/000000?text=+) | `#B29B76` | Amber Glow |
| ![#C2C0BC](https://via.placeholder.com/12/C2C0BC/000000?text=+) | `#C2C0BC` | Mist Silver |
| ![#9A9590](https://via.placeholder.com/12/9A9590/000000?text=+) | `#9A9590` | Fog Gray |
| ![#8A7E6E](https://via.placeholder.com/12/8A7E6E/000000?text=+) | `#8A7E6E` | Forest Dusk |
| ![#5E5246](https://via.placeholder.com/12/5E5246/000000?text=+) | `#5E5246` | Chapel Stone |
| ![#41382F](https://via.placeholder.com/12/41382F/000000?text=+) | `#41382F` | Bare Branch |

Backgrounds and borders:

- background / normal border: `#41382F` / `#5E5246`
- selected border / accent: `#B29B76`
- urgent border: `#E5DBC2`
- foreground: `#E5DBC2`

`st` uses the same 8-color ramp (normal + bright) with cursor `#B29B76`.

## Build

nwm:

```
git clone https://github.com/tinyopsec/nwm
cp nwm.h nwm/nwm.h
cd nwm
make X11INC=/usr/local/include X11LIB=/usr/local/lib   # FreeBSD
sudo make install
```

st:

```
git clone https://github.com/tinyopsec/st-patched
cp config.h st-patched/config.h
cd st-patched
make X11INC=/usr/local/include X11LIB=/usr/local/lib   # FreeBSD
sudo make install
```

Wallpaper in `.xinitrc`:

```
feh --bg-fill ~/dotfiles/chapel/wallpaper.png
```

or with twall:

```
twall -r
```

## Notes

- Font: `DejaVu Sans Mono:pixelsize=16`
- Terminal transparency: `alpha = 1.0`
- nwm mod key: Super (Mod4)
- Tags: I–IX
- Terminal: Super+Return. Launcher: Super+d. Mixer: Super+v. Kill client: Super+q.
