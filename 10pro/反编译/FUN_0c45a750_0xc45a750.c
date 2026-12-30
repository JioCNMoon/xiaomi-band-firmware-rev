// FUN_0c45a750 @ 0xc45a750  (thumb)

void FUN_0c45a750(uint param_1)

{
  if (param_1 != 0) {
    if (bRam201108f1 == param_1) {
      bRam201108f1 = 0;
      return;
    }
    if (param_1 < bRam201108f1) {
      bRam201108f1 = bRam201108f1 - 1;
    }
  }
  return;
}


