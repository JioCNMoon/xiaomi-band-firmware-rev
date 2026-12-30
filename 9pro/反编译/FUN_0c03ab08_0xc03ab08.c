// FUN_0c03ab08 @ 0xc03ab08  (thumb)

void FUN_0c03ab08(void)

{
  int iVar1;
  
  iVar1 = FUN_0c03aae4(0x20096658);
  if (iVar1 == 0) {
    if (iRam200afb14 == 0) {
      iVar1 = FUN_0c0711f4(0x2c);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 8) = 1;
      }
    }
    else {
      FUN_0c03aae4(0x20096660);
    }
  }
  return;
}


