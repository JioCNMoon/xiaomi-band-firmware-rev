#!/bin/bash
# 分批跑 Ghidra 反编译, 每批独立进程, 结果汇总到 $OUT
set -u
export JAVA_HOME=/Coze/Drive/扣子/tools/jdk21
export PATH=$JAVA_HOME/bin:$PATH
export MAXMEM=1100M
export GHIDRA_JAVA_OPTS="-Xmx1100m"

GH=/tmp/gh/ghidra_11.3.2_PUBLIC/support/analyzeHeadless
SCRIPTS=/tmp/gh/scripts
BATCHES=/tmp/gh/batches
OUT=/tmp/gh/outB
mkdir -p "$OUT/decompiled"

for b in "$BATCHES"/*.tsv; do
  name=$(basename "$b" .tsv)
  proj="/tmp/gh/projB_$name"
  rm -rf "$proj"; mkdir -p "$proj"
  echo "=== $name ($(wc -l < "$b") symbols) ==="
  timeout 900 "$GH" "$proj" "$name" \
    -import /tmp/gh/vela_ap.elf \
    -noanalysis \
    -scriptPath "$SCRIPTS" \
    -postScript Xiaomi10ProAnalyze.java \
    "$b" "$OUT" 2>&1 | grep -E "decompiled ok|ERROR REPORT" | head -3
  rm -rf "$proj"
  echo "  -> total files: $(ls "$OUT/decompiled" 2>/dev/null | wc -l)"
done
echo "=== ALL DONE: $(ls "$OUT/decompiled" 2>/dev/null | wc -l) files ==="
