// FUN_0c9fe5f4 @ 0xc9fe5f4  (thumb)

void FUN_0c9fe5f4(int param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  undefined4 uVar8;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x48) + 0x14);
  bVar7 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  iVar3 = 0x80;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (iRam200b8060 == 0) {
LAB_0c9fe674:
    FUN_0ca3dfe4(0x2ccf6e50,0x21b,0,iVar3);
  }
  else {
    iVar3 = (int)*(short *)(iRam200b8060 + 0x50);
    if (0x7e < iVar3) goto LAB_0c9fe674;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    piVar4 = *(int **)(*(int *)(param_1 + 0x48) + 0x10);
    if (piVar4 != (int *)0x0) {
      do {
        while (piVar4[1] == (param_1 - iVar5 >> 4) * -0x33333333 + -1) {
          FUN_0ca28594(piVar4 + 2,2,4);
          piVar4 = (int *)*piVar4;
          if (piVar4 == (int *)0x0) goto LAB_0c9fe63e;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
LAB_0c9fe63e:
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar7);
    }
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      iVar5 = iRam200b8060;
      if (sVar1 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        return;
      }
      goto LAB_0c9fe68c;
    }
  }
  iVar5 = FUN_0ca3dfe4(0x2ccf7fbc,0x5e3,0);
LAB_0c9fe68c:
  uVar6 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar6 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  *(undefined2 *)(iVar5 + 0x50) = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    getCurrentExceptionNumber();
  }
  if ((iRam200b927c != 0) && (iVar3 = FUN_0ca673d0(), iVar3 != 0)) {
    FUN_0ca67360(iRam200b8060,iVar5);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar6 & 0xff);
    }
    return;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar6 & 0xff);
  }
  return;
}


