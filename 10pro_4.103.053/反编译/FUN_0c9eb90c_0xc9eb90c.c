// FUN_0c9eb90c @ 0xc9eb90c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9eb90c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  bool bVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  uint uVar10;
  undefined4 uVar9;
  
  iVar5 = iRam200b8060;
  bVar8 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  iVar7 = 0x80;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (iRam200b8060 == 0) {
LAB_0c9eb9a8:
    FUN_0ca3dfe4(0x2ccf6e50,0x21b,0,iVar7,param_4);
  }
  else {
    iVar7 = (int)*(short *)(iRam200b8060 + 0x50);
    if (0x7e < iVar7) goto LAB_0c9eb9a8;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    FUN_0ca421ec(param_1,param_2,(*param_2 + -1) * 0x18 + 0x20);
    piVar4 = (int *)(param_1 + 0x20);
    if (*piVar4 < 1) {
      iVar7 = *piVar4;
      if (*(int *)(param_1 + 0x24) << 0x1d < 0) {
        uVar3 = FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,iVar7,param_4);
        *(undefined2 *)(param_1 + 2) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (iVar7 < 0) {
LAB_0c9eb9a2:
        FUN_0ca67ffc();
      }
      else if (iVar7 != 0x7fffffff) {
        ExclusiveAccess(piVar4);
        iVar6 = *piVar4;
        if (iVar6 == iVar7) {
          *piVar4 = iVar7 + 1;
          iVar5 = 0;
        }
        if (iVar6 != iVar7 || iVar5 != 0) goto LAB_0c9eb9a2;
      }
    }
    FUN_0ca28594(param_1 + 0x1c,1);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar8);
    }
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      iVar5 = iRam200b8060;
      if (sVar1 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        return;
      }
      goto LAB_0c9eb9c0;
    }
  }
  iVar5 = FUN_0ca3dfe4(0x2ccf6e78,0x17f,0);
LAB_0c9eb9c0:
  uVar10 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar10 = getBasePriority();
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
  if ((iRam200b927c != 0) && (iVar7 = FUN_0ca673d0(), iVar7 != 0)) {
    FUN_0ca67360(iRam200b8060,iVar5);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar10 & 0xff);
    }
    return;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar10 & 0xff);
  }
  return;
}


