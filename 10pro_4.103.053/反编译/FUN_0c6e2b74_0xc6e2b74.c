// FUN_0c6e2b74 @ 0xc6e2b74  (thumb)

undefined4 FUN_0c6e2b74(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_14;
  
  uVar4 = 0;
  iStack_14 = 0;
  iVar2 = FUN_0c6e2714(&iStack_14);
  if (iVar2 == 0) {
    return 0;
  }
  if (0 < iStack_14) {
    iVar3 = 0;
    do {
      piVar1 = (int *)(iVar2 + 0x188);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x210;
      if (*piVar1 - 2U < 8) {
        uVar4 = 1;
        goto LAB_0c6e2ba8;
      }
    } while (iVar3 != iStack_14);
    uVar4 = 0;
  }
LAB_0c6e2ba8:
  FUN_0ca57f88();
  return uVar4;
}


