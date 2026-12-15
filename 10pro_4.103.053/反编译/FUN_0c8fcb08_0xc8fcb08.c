// FUN_0c8fcb08 @ 0xc8fcb08  (thumb)

bool FUN_0c8fcb08(int param_1,byte param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return false;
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
      return false;
    }
    iVar1 = 2;
  }
  return (param_2 & *(byte *)(iVar1 * 0x50 + 0x20119a6c)) != 0;
}


