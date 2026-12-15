// FUN_0c8fca8c @ 0xc8fca8c  (thumb)

undefined4 FUN_0c8fca8c(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_1 == iRam20119a68) {
    iVar1 = 0;
  }
  else if (param_1 == iRam20119ab8) {
    iVar1 = 1;
  }
  else {
    if (param_1 != iRam20119b08) {
      return 0;
    }
    iVar1 = 2;
  }
  *(byte *)(iVar1 * 0x50 + 0x20119ab4) = *(byte *)(iVar1 * 0x50 + 0x20119ab4) & 0xfe;
  return 1;
}


