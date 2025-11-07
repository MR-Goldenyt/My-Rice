#!/bin/bash

# Hardcoded destination folder — change this to wherever you want copies to go
DEST="/home/ymuhamma/Documents/My-Rice"


# Hardcoded list of full paths to directories you want to copy
DIRS=(
    "/home/ymuhamma/.cache/wal"
    "/home/ymuhamma/.config/.rion-ricing"
    "/home/ymuhamma/.config/BetterDiscord"
    "/home/ymuhamma/.config/cava"
    "/home/ymuhamma/.config/hypr"
    "/home/ymuhamma/.config/wal"
    "/home/ymuhamma/.config/wofi"
    "/home/ymuhamma/.config/omarchy/branding"
    "/home/ymuhamma/.config/omarchy/current"
    "/home/ymuhamma/.config/omarchy/themes"
    "/home/ymuhamma/.local/share/omarchy/bin"
    "/home/ymuhamma/.local/share/omarchy/themes"
)

# Loop through and copy each one
for src in "${DIRS[@]}"; do
    if [ -d "$src" ]; then
        relpath="${src#/home/ymuhamma/}"
        target="$DEST/$relpath"
        
        echo "Copying $src → $target"
        mkdir -p "$(dirname "$target")"
        cp -r "$src" "$target"
    else
        echo "⚠️  Skipping $src (not found)"
    fi
done

echo "✅ Done! All directories copied to: $DEST"

