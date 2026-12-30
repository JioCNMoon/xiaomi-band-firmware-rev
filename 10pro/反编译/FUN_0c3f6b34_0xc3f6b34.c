// FUN_0c3f6b34 @ 0xc3f6b34  (thumb)

undefined4 FUN_0c3f6b34(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_1 == iRam2010be8c) {
    iVar1 = 0;
  }
  else if (param_1 == iRam2010bedc) {
    iVar1 = 1;
  }
  else {
    if (param_1 != iRam2010bf2c) {
      return 0;
    }
    iVar1 = 2;
  }
  *(byte *)(iVar1 * 0x50 + 0x2010bed8) = *(byte *)(iVar1 * 0x50 + 0x2010bed8) & 0xfe;
  return 1;
}


