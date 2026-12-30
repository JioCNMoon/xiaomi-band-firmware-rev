// FUN_0c32992c @ 0xc32992c  (thumb)

void FUN_0c32992c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_14;
  
  if (piRam200d5148 != (int *)0x0) {
    if (*piRam200d5148 != 0) {
      return;
    }
    uStack_14 = 1;
    iVar2 = FUN_0c312630(0x200d5148,0,4,&uStack_14);
    if (iVar2 != 0) {
      return;
    }
  }
  if ((uRam200d52d4 & 0x300) == 0) {
    piVar1 = (int *)FUN_0c30e73e(8);
    *piVar1 = 1;
    FUN_0c30e788(0x200d5148,piVar1);
    if (piVar1 == piRam200d5148) {
      uRam200d52d4 = uRam200d52d4 | 0x100;
      FUN_0c329890();
    }
  }
  return;
}


