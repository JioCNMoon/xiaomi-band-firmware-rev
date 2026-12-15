// FUN_0c164c80 @ 0xc164c80  (thumb)

int FUN_0c164c80(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if (0x17 < param_1) {
    return 0;
  }
  uVar2 = 1 << (param_1 & 0xff);
  if ((uVar2 & 0xe74040) == 0) {
    if ((uVar2 & 0x88000) != 0) {
      iVar1 = func_0x0c1961dc(0xd);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
    return 0;
  }
  return 1;
}


