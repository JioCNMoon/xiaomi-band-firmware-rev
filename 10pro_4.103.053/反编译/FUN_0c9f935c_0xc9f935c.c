// FUN_0c9f935c @ 0xc9f935c  (thumb)

uint FUN_0c9f935c(int param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  byte bVar3;
  undefined2 uVar4;
  uint uVar6;
  uint uVar7;
  int extraout_r1;
  int iVar8;
  int iVar9;
  int unaff_r4;
  uint uVar10;
  undefined4 uVar5;
  
  if (param_2 == 0) {
    bVar3 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar5 = getBasePriority();
      bVar3 = (byte)uVar5;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar8 = *(int *)(param_1 + 0x4c) + 1;
    *(int *)(param_1 + 0x4c) = iVar8;
    if (iVar8 != 0) {
LAB_0c9f938c:
      return (uint)bVar3;
    }
LAB_0c9f93a4:
    FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0);
  }
  else {
    bVar3 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar5 = getBasePriority();
      bVar3 = (byte)uVar5;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar8 = *(int *)(param_1 + 0x4c) + 1;
    *(int *)(param_1 + 0x4c) = iVar8;
    if (iVar8 == 0) goto LAB_0c9f93a4;
    if ((uRam200b8060 != 0) && (*(short *)(uRam200b8060 + 0x50) < 0x7f)) {
      *(short *)(uRam200b8060 + 0x50) = *(short *)(uRam200b8060 + 0x50) + 1;
      goto LAB_0c9f938c;
    }
  }
  iVar8 = 0;
  uVar4 = FUN_0ca3dfe4(0x2ccf6e50,0x30d);
  *(undefined2 *)(unaff_r4 + 2) = uVar4;
  uVar6 = *(uint *)(iVar8 + 100);
  iVar9 = *(int *)(uVar6 + 0x4c);
  if (extraout_r1 == 0) {
    if (iVar9 != 0) {
      *(int *)(uVar6 + 0x4c) = iVar9 + -1;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(iVar8);
      }
      return uVar6;
    }
LAB_0c9f93fc:
    FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
  }
  else {
    if (iVar9 == 0) goto LAB_0c9f93fc;
    *(int *)(uVar6 + 0x4c) = iVar9 + -1;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(iVar8);
    }
    uVar6 = uRam200b8060;
    if ((uRam200b8060 != 0) && (sVar1 = *(short *)(uRam200b8060 + 0x50), 0 < sVar1)) {
      if (sVar1 != 1) {
        *(short *)(uRam200b8060 + 0x50) = sVar1 + -1;
        return uVar6;
      }
      goto LAB_0c9f9414;
    }
  }
  uVar6 = FUN_0ca3dfe4(0x2ccf7d04,0x925,0);
LAB_0c9f9414:
  uVar10 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar10 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  *(undefined2 *)(uVar6 + 0x50) = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    getCurrentExceptionNumber();
  }
  uVar7 = uVar6;
  if ((iRam200b927c != 0) && (uVar7 = FUN_0ca673d0(), uVar7 != 0)) {
    uVar6 = FUN_0ca67360(uRam200b8060,uVar6);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar10 & 0xff);
    }
    return uVar6;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar10 & 0xff);
  }
  return uVar7;
}


