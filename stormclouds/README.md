# vindle + foot + waybar dotfiles

Personal config for [tinyopsec/vindle](https://github.com/tinyopsec/vindle) on FreeBSD, with [foot](https://codeberg.org/dnkl/foot) and [waybar](https://github.com/Alexays/Waybar) outside the compositor. One palette is shared by all three.

## Files

- `vindle/config.lua` - vindle config, borders, keybinds, autostart with [swaybg](https://github.com/swaywm/swaybg) and waybar
- `foot/foot.ini` - foot terminal config
- `waybar/config.jsonc` - waybar layout and modules
- `waybar/style.css` - waybar colors and workspace buttons
- `wallpaper.png` - wallpaper started by vindle autostart through swaybg
- `screenshot.png` - desktop screenshot, FreeBSD with vindle, foot and waybar

## Color palette

Storm clouds over a glowing horizon, blue grey from dark to light:

- `#3A4E5E` 9.3% - background, root color, outer border
- `#475968` 21.4% - status bars, selection bar in the launcher
- `#5A6B77` 20.7% - muted elements
- `#818D91` 19.6% - inner border, dim text
- `#A7B0AE` 17.7% - foreground, focused inner border
- `#E3E2D8` 11.3% - lightest text, urgent inner border

The outer border is the same color as the foot background and the waybar background. The inner border is light, so the two borders read as separate rings. Focus moves the inner border one step lighter, urgent uses the lightest color.

## Install

```
mkdir -p ~/.config/vindle ~/.config/foot ~/.config/waybar ~/.local/share/backgrounds
cp vindle/config.lua ~/.config/vindle/config.lua
cp foot/foot.ini ~/.config/foot/foot.ini
cp waybar/config.jsonc waybar/style.css ~/.config/waybar/
cp wallpaper.png ~/.local/share/backgrounds/"Dramatic Storm Clouds Above a Glowing Horizon.png"
```

## Notes

- OS: FreeBSD.
- Compositor: vindle (Wayland, wlroots).
- Terminal: foot, JetBrainsMono Nerd Font Mono 11.2.
- Bar: waybar with ext/workspaces showing tag numbers 1 to 9, two borders matching the vindle border pair.
- Launcher: [aizer](https://github.com/tinyopsec/aizer) on Super+d, same palette.
