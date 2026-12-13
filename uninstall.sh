#!/usr/bin/env bash
set -euo pipefail
BINARY="/usr/local/bin/dynabook-login"
if [[ $EUID -eq 0 ]]; then echo "Run without sudo"; exit 1; fi
if [[ ! -e "$BINARY" ]]; then echo "Not installed"; exit 0; fi
sudo rm -f "$BINARY"
echo "Dynabook Login uninstalled."
