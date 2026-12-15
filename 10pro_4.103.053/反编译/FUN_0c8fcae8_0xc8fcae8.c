// FUN_0c8fcae8 @ 0xc8fcae8  (thumb)

void FUN_0c8fcae8(int param_1,byte param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (param_1 == iRam20119a68) {
    iVar1 = 0;
  }
  else if (param_1 == iRam20119ab8) {
    iVar1 = 1;
  }
  else {
    if (param_1 != iRam20119b08) {
      FUN_0ca4ef40(3,0,0x2ccd8cfc,0x2cc782d4,0x2ce05f3c);
      return;
    }
    iVar1 = 2;
  }
  *(byte *)(iVar1 * 0x50 + 0x20119a6c) = param_2 | *(byte *)(iVar1 * 0x50 + 0x20119a6c);
  return;
}


