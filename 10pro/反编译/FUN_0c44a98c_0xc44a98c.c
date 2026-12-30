// FUN_0c44a98c @ 0xc44a98c  (thumb)

void FUN_0c44a98c(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = FUN_0c4490c0(0);
  if (iVar1 == 1) {
    FUN_0c130d20(6,0x2cb982fc,0x2cbcd0f4,0x2cd1f368,in_r3);
    if (iRam201100e0 != 0) {
      func_0x0c4c9420(iRam201100e0,0);
    }
    iVar1 = iRam201100dc;
    if ((iRam201100dc != 0) && (iVar2 = func_0x0c4c8fb0(iRam201100dc), iVar2 != 0)) {
      FUN_0c44936c(iVar1);
      return;
    }
  }
  return;
}


