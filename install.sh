#!/usr/bin/env bash
set -Eeuo pipefail
PREFIX="/usr/local"
[[ $EUID -ne 0 ]] || { echo "Run without sudo"; exit 1; }
[[ -f meson.build ]] || { echo "Run from project directory"; exit 1; }
source /etc/os-release
echo "Detected: $PRETTY_NAME"
if ! command -v meson >/dev/null || ! command -v ninja >/dev/null || ! command -v g++ >/dev/null; then
  if command -v pacman >/dev/null; then sudo pacman -S --needed base-devel meson ninja
  elif command -v apt-get >/dev/null; then sudo apt-get update && sudo apt-get install -y build-essential meson ninja-build pkg-config
  elif command -v dnf >/dev/null; then sudo dnf install -y gcc-c++ meson ninja-build pkgconf-pkg-config
  elif command -v zypper >/dev/null; then sudo zypper install -y gcc-c++ meson ninja pkg-config
  else echo "Unsupported package manager"; exit 1; fi
fi
meson setup build --reconfigure --prefix="$PREFIX" 2>/dev/null || meson setup build --prefix="$PREFIX"
meson compile -C build
meson test -C build --print-errorlogs
sudo meson install -C build
"$PREFIX/bin/dynabook-login" --version
echo "Installation successful!"
