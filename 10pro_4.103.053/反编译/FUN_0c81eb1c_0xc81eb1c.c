// FUN_0c81eb1c @ 0xc81eb1c  (thumb)

undefined4 FUN_0c81eb1c(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  func_0x0c595e08();
  if (param_1 != 0) {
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
  return 0;
}


