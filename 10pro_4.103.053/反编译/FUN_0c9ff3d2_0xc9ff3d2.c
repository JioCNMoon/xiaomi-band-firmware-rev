// FUN_0c9ff3d2 @ 0xc9ff3d2  (thumb)

void FUN_0c9ff3d2(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte bVar6;
  uint uVar8;
  undefined4 uVar7;
  
  bVar6 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  iVar4 = 0x80;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (iRam200b8060 != 0) {
    iVar4 = (int)*(short *)(iRam200b8060 + 0x50);
    if (iVar4 < 0x7f) {
      *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
      iVar4 = iRam200b8060;
      for (piVar5 = *(int **)(param_2 + 0x10); iRam200b8060 = iVar4, piVar5 != (int *)0x0;
          piVar5 = (int *)*piVar5) {
        FUN_0ca28594(piVar5 + 2,2);
        iVar4 = iRam200b8060;
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority((uint)bVar6);
      }
      if ((iVar4 == 0) || (sVar1 = *(short *)(iVar4 + 0x50), sVar1 < 1)) {
        FUN_0ca3dfe4(0x2ccf7fbc,0x682,0);
        return;
      }
      if (sVar1 != 1) {
        *(short *)(iVar4 + 0x50) = sVar1 + -1;
        return;
      }
      goto LAB_0c9ff442;
    }
  }
  iVar4 = FUN_0ca3dfe4(0x2ccf6e50,0x21b,0,iVar4,param_4);
LAB_0c9ff442:
  uVar8 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar8 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  *(undefined2 *)(iVar4 + 0x50) = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    getCurrentExceptionNumber();
  }
  if ((iRam200b927c != 0) && (iVar3 = FUN_0ca673d0(), iVar3 != 0)) {
    FUN_0ca67360(iRam200b8060,iVar4);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar8 & 0xff);
    }
    return;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar8 & 0xff);
  }
  return;
}


