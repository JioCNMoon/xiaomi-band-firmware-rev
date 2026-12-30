// FUN_0c3fe618 @ 0xc3fe618  (thumb)

undefined4 FUN_0c3fe618(int param_1)

{
  int iVar1;
  
  if (param_1 < 0) {
    return 0xffffffff;
  }
  if (param_1 == iRam2010c99c) {
    iVar1 = 0;
  }
  else if (param_1 == iRam2010c9a4) {
    iVar1 = 1;
  }
  else {
    if (param_1 != iRam2010c9ac) {
      return 0xffffffff;
    }
    iVar1 = 2;
  }
  return *(undefined4 *)(iVar1 * 8 + 0x2010c998);
}


