#!/bin/bash
W=/root/gh/work
export JAVA_HOME=/Coze/Drive/扣子/tools/jdk21
export PATH=$JAVA_HOME/bin:$PATH
GH=/root/gh/ghidra_11.3.2_PUBLIC/support/analyzeHeadless
DEST=/Coze/Drive/扣子/10pro-firmware-rev/反编译/decompiled
mkdir -p "$DEST"
for jf in "$@"; do
  n=$(basename "$jf" .json)
  P=$W/proj/run_$n
  rm -rf "$P"; mkdir -p "$P"
  O=$W/out_$n; rm -rf "$O"; mkdir -p "$O"
  timeout 900 $GH "$P" "$n" -import $W/vela_ap.elf -noanalysis \
    -scriptPath $W/scripts -postScript Xiaomi10ProAnalyze.java "$jf" "$O" 2>&1 \
    | grep -E "decompiled ok" | head -1
  rm -rf "$P"
  if [ -d "$O/decompiled" ]; then
    cp -n "$O/decompiled/"*.c "$DEST/" 2>/dev/null
    if [ -f "$O/functions.csv" ]; then cp "$O/functions.csv" "$W/funcs_$n.csv"; fi
  fi
  rm -rf "$O"
  echo "  [$n] cloud=$(ls "$DEST" | wc -l)  $(date +%H:%M:%S)"
done
echo "PIPELINE_DONE"
