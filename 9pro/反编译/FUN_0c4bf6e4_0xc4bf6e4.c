// FUN_0c4bf6e4 @ 0xc4bf6e4  (thumb)

undefined4 FUN_0c4bf6e4(int param_1)

{
  if (param_1 == iRam200edc94) {
    return 0;
  }
  if (param_1 == iRam200edc9c) {
    return 1;
  }
  if (param_1 == iRam200edca4) {
    return 2;
  }
  if (param_1 != iRam200edcac) {
    if (iRam200edcb4 == param_1) {
      return 4;
    }
    return 0xffffffff;
  }
  return 3;
}


