// FUN_0c449c00 @ 0xc449c00  (thumb)

void FUN_0c449c00(void)

{
  int iVar1;
  
  iVar1 = refresh_clock();
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cb98100,0x2cbcd0f4,0x2cd1f3ac);
    iVar1 = FUN_0c4490c0(1);
    if (iVar1 == 1) {
      FUN_0c130d20(6,0x2cb98120,0x2cbcd0f4,0x2cd1f3ac);
      FUN_0c44b0bc();
      if (iRam201100e0 != 0) {
        func_0x0c4c9420(iRam201100e0,0);
      }
      if (iRam201100dc != 0) {
        FUN_0c449ab0(iRam201100dc,0,0x14);
        return;
      }
    }
  }
  return;
}


