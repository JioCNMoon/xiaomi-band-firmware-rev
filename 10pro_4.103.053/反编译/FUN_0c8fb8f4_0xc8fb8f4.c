// FUN_0c8fb8f4 @ 0xc8fb8f4  (thumb)

void FUN_0c8fb8f4(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == param_1) {
    return;
  }
  uRam200eb49c = (undefined1)param_2;
  if (param_2 != 2) {
    if ((cRam20118fd8 == '\0') &&
       ((iVar1 = FUN_0c278a10(0x20118fe0), iVar1 != 0 || (cRam20118fd8 == '\0')))) {
      FUN_0c280a18(0x20118fe0);
      FUN_0ca4ef40(6,0,0x2ccd5ca0,0x2ccd5c18,0x2ce04ad8);
      cRam20118fd8 = 1;
      return;
    }
    return;
  }
  cRam20118fd8 = 0xff;
  return;
}


