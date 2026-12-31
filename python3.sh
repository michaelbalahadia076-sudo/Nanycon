#!/bin/bash
if [ $# -lt 1 ]; then
    echo "Usage: $0 <script.py> [args...]"
    exit 1
fi
script_path="$1"
if [ ! -f "$script_path" ] || [[ "$script_path" != *.py ]]; then
    echo "Error: '$script_path' is not a valid .py file."
    exit 1
fi
python3 "$script_path" "$@"
