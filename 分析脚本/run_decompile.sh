#!/bin/bash
W=/root/gh/work
export JAVA_HOME=/Coze/Drive/扣子/tools/jdk21
export PATH=$JAVA_HOME/bin:$PATH
GH=/root/gh/ghidra_11.3.2_PUBLIC/support/analyzeHeadless
DEST=/Coze/Drive/扣子/10pro-firmware-rev/反编译/decompiled
mkdir -p $DEST $W/outT
for jf in "$@"; do
  n=$(basename $jf .json)
  P=$W/proj/s_$n; rm -rf $P; mkdir -p $P
  timeout 300 $GH $P $n -import $W/vela_ap.elf -noanalysis \
    -scriptPath $W/classes -postScript Xiaomi10ProAnalyze.java $jf $W/outT 2>&1 \
    | grep -E "decompiled ok" | head -1
  rm -rf $P
  for f in $W/outT/decompiled/*.c; do [ -f "$f" ] && cp -n "$f" $DEST/ 2>/dev/null; done
  echo "  [$n] cloud=$(ls $DEST|wc -l)"
  rm -rf $W/outT; mkdir -p $W/outT
done
echo DONE
