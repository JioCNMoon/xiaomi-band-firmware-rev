// FUN_0ca617c8 @ 0xca617c8  (thumb)

void FUN_0ca617c8(undefined4 param_1,int *param_2)

{
  short sVar1;
  bool bVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int *unaff_r4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *unaff_r5;
  uint uVar8;
  int *unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar9;
  byte bVar10;
  undefined4 in_lr;
  
  iVar4 = iRam201348fc;
  puVar5 = puRam201348f8;
  if (puRam201348f8 == (undefined4 *)0x0) {
    return;
  }
  bVar10 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar9 = getBasePriority();
    bVar10 = (byte)uVar9;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  iVar3 = iRam201348fc + 1;
  if (iVar3 == 0) {
    iRam201348fc = iVar3;
    FUN_0ca3dfe4(0x2ccf6e50,0x2fb);
    piVar7 = unaff_r4;
    param_2 = unaff_r6;
LAB_0ca616cc:
    FUN_0ca3dfe4(0x2ccf6e50,0x48a);
    FUN_0ca3dfe4(0x2ccf6e50,extraout_r1 + 0xd);
    do {
      do {
        FUN_0ca3dfe4(0x2ccfe71c,0x35,0);
        FUN_0ca3dfe4(0x2ccf6e50,0x2fb);
        do {
          bVar10 = 0xf3;
          iVar3 = FUN_0ca3dfe4(0x2ccf6e50,0x48a);
          *(int *)(iVar3 + 4) = iVar4;
          *piVar7 = iVar3;
        } while (piVar7[1] == 0);
        piVar7[1] = piVar7[1] + -1;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority((uint)bVar10);
        }
        iVar3 = *param_2;
      } while (iVar3 == 0);
      iVar4 = (int)*(short *)(iVar3 + 0x50);
    } while (iVar4 < 1);
    if (iVar4 != 1) {
      *(short *)(iVar3 + 0x50) = *(short *)(iVar3 + 0x50) + -1;
      return;
    }
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
    unaff_r4 = unaff_r5;
    unaff_r5 = unaff_r6;
    unaff_r7 = unaff_r8;
    in_lr = unaff_r9;
  }
  else {
    if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) {
      iRam201348fc = iVar3;
      FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
    }
    else {
      iRam201348fc = iVar3;
      *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
      if (puVar5 != (undefined4 *)0x0) {
        do {
          puVar6 = (undefined4 *)puVar5[1];
          (*(code *)*puVar5)(puVar5,param_1,param_2);
          puVar5 = puVar6;
        } while (puVar6 != (undefined4 *)0x0);
        iVar4 = iRam201348fc;
        piVar7 = (int *)0x0;
        if (iRam201348fc == 0) goto LAB_0ca616cc;
        iVar4 = iRam201348fc + -1;
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority((uint)bVar10);
      }
      iRam201348fc = iVar4;
      if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
        iVar3 = iRam200b8060;
        if (sVar1 != 1) {
          *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
          return;
        }
        goto FUN_0ca670d4;
      }
    }
    iVar3 = FUN_0ca3dfe4(0x2ccfe71c,0x57,0);
  }
FUN_0ca670d4:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(int **)((int)register0x00000054 + -0x10) = unaff_r4;
  uVar8 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar8 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  *(undefined2 *)(iVar3 + 0x50) = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    getCurrentExceptionNumber();
  }
  if ((iRam200b927c != 0) && (iVar4 = FUN_0ca673d0(), iVar4 != 0)) {
    FUN_0ca67360(iRam200b8060,iVar3);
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


