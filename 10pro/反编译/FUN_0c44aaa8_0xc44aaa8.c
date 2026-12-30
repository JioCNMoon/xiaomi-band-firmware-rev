// FUN_0c44aaa8 @ 0xc44aaa8  (thumb)

void FUN_0c44aaa8(void)

{
  int iVar1;
  undefined4 in_r3;
  uint uVar2;
  uint uVar3;
  
  if (iRam201100dc != 0) {
    if (iRam201100d8 != 0) {
      FUN_0c130d20(6,0x2cb9830c,0x2cbcd0f4,0x2cd1f354,in_r3);
      func_0x0c4c8c08(iRam201100d8);
      iRam201100d8 = 0;
    }
    if (iRam20110074 != 0) {
      func_0x0c4c8c08();
      iRam20110074 = 0;
    }
    iVar1 = FUN_0c44c8f8();
    if (iVar1 == 0) {
      iVar1 = func_0x0c4c86e0(iRam201100dc,0);
      if (((iVar1 != 0) && (iVar1 = func_0x0c4c86e0(iVar1,0), iVar1 != 0)) &&
         (*(int *)(iVar1 + 0x18) == 0x3821)) {
        FUN_0c9dce68(iVar1,0);
        uRam20110068 = 0;
      }
    }
    else if (*(int *)(iRam201100dc + 8) != 0) {
      uVar3 = (uint)*(ushort *)(*(int *)(iRam201100dc + 8) + 0x30);
      if (uVar3 != 0) {
        uVar2 = 0;
        do {
          iVar1 = func_0x0c4c86e0(iRam201100dc,(uVar3 - 1) - uVar2);
          if ((iVar1 != 0) && (iVar1 = func_0x0c4c86e0(iVar1,0), iVar1 != 0)) {
            FUN_0c130d20(6,0x2cb98328,0x2cbcd0f4,0x2cd1f354);
            FUN_0c9dce68(iVar1,0);
            *(undefined1 *)(uVar2 + 0x20110068) = 0;
          }
          uVar2 = uVar2 + 1 & 0xff;
        } while (uVar2 < uVar3);
        if (uVar3 == 1) {
          uRam20110069 = 0;
        }
      }
      uRam2011005a = 0;
      uRam20110059 = 0;
    }
  }
  return;
}


