// FUN_0c36601c @ 0xc36601c  (thumb)

void FUN_0c36601c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *apuStack_24 [4];
  
  if (*(int *)((uint)bRam2cda16c4 * 8 + 0x20102c80) == 0) {
    *(undefined4 *)((uint)bRam2cda16c4 * 8 + 0x20102c80) = 0x2cda16bc;
    *(undefined1 *)((uint)bRam2cda16c4 * 8 + 0x20102c84) = 0;
    iVar1 = FUN_0c367338(7);
    if (iVar1 != 0) {
      uVar2 = 7;
      uVar3 = 0x2cbff298;
      goto LAB_0c360e8e;
    }
  }
  else {
    iVar1 = FUN_0c367338(4);
    if (iVar1 != 0) {
      uVar2 = 4;
      uVar3 = 0x2cbff2d0;
LAB_0c360e8e:
      iVar1 = FUN_0ca4efc4();
      if (iVar1 != 0) {
        apuStack_24[0] = &stack0xfffffffc;
        FUN_0c9fbb04(uVar2,0,uVar3,apuStack_24);
      }
      return;
    }
  }
  return;
}


