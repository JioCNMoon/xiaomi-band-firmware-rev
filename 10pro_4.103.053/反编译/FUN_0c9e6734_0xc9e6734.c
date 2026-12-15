// FUN_0c9e6734 @ 0xc9e6734  (thumb)

uint FUN_0c9e6734(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  byte bVar7;
  uint *puVar8;
  byte bVar9;
  int unaff_r6;
  uint uVar11;
  undefined8 uVar12;
  uint *puStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  int aiStack_48 [2];
  int *piStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uVar10;
  
  if (param_1 != 0) {
    bVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar10 = getBasePriority();
      bVar9 = (byte)uVar10;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0c9e01c8(0,param_2,param_3,0x80);
    *(undefined2 *)(param_1 + 0x18) = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar9);
    }
    return 0;
  }
  uVar12 = FUN_0ca3dfe4(0x2ccf6694,0x163);
  iVar4 = (int)uVar12;
  *(undefined4 *)(param_1 + 0x68) = 0;
  if (iVar4 != 0) {
    bVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar10 = getBasePriority();
      bVar9 = (byte)uVar10;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar11 = *(uint *)(iVar4 + 8);
    *(int *)(iVar4 + 8) = (int)((ulonglong)uVar12 >> 0x20);
    FUN_0c9e01c8(0);
    FUN_0c9e0270(0,*(undefined2 *)(iVar4 + 4));
    FUN_0c9e018c(0);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar9);
    }
    return uVar11;
  }
  iVar6 = iVar4;
  uVar12 = FUN_0ca3dfe4(0x2ccf6694,0x1ec);
  uVar11 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar3 = (int)uVar12;
  *(undefined4 *)(iVar6 + 0x68) = 0;
  iStack_38 = iVar4;
  if (iVar3 != 0) {
    bVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar10 = getBasePriority();
      bVar9 = (byte)uVar10;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    lVar2 = (ulonglong)uVar11 * 0x10624dd3;
    uVar11 = uVar11 / 1000;
    *(short *)(iVar3 + 4) = (short)uVar11;
    FUN_0c9e01c8(0,(int)((ulonglong)lVar2 >> 0x20),iVar3,(int)lVar2);
    FUN_0c9e0270(0,uVar11);
    FUN_0c9e018c(0);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar9);
    }
    return 0;
  }
  uVar10 = 0xc9e67f1;
  uVar12 = FUN_0ca3dfe4(0x2ccf6694,0x1ca);
  puVar5 = (uint *)((ulonglong)uVar12 >> 0x20);
  iVar6 = (int)uVar12;
  uRam00000068 = 0;
  aiStack_48[1] = 0xfaecf080;
  puVar8 = (uint *)0x0;
  aiStack_48[0] = iVar4;
  piStack_40 = &iStack_38;
  uStack_3c = uVar10;
  if ((iVar6 != 0) && (puVar8 = puVar5, puVar5 != (uint *)0x0)) {
    *puVar5 = 0;
    bVar9 = *(byte *)(iVar6 + 0x18);
    *puVar5 = (uint)bVar9;
    if (*(int *)(iVar6 + 8) == 0) {
      uVar11 = 2;
    }
    else {
      uVar11 = 4;
    }
    *puVar5 = bVar9 | uVar11;
    puVar5[1] = (uint)*(ushort *)(iVar6 + 4) * 1000;
    uVar11 = FUN_0c9e0258(0);
    puVar5[2] = uVar11;
    return 0;
  }
  iVar6 = 0;
  uVar10 = 0xc9e6847;
  iVar4 = FUN_0ca3dfe4(0x2ccf6694,0x1a0);
  *(uint **)(iVar6 + 0x68) = puVar8;
  uStack_54 = 0xfaecf080;
  puStack_58 = puVar8;
  piStack_50 = aiStack_48;
  uStack_4c = uVar10;
  if (iVar4 != 0) {
    bVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar10 = getBasePriority();
      bVar9 = (byte)uVar10;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0c9e01c8(0);
    FUN_0c9cba44(0,0xc9e66b1,iVar4);
    FUN_0c9e0270(0,*(undefined2 *)(iVar4 + 4));
    FUN_0c9e018c(0);
    *(undefined2 *)(iVar4 + 0x18) = 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar9);
    }
    return 0;
  }
  uVar12 = FUN_0ca3dfe4(0x2ccf6694,0x102);
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  uVar11 = (uint)uVar12;
  *(int *)(unaff_r6 + 0x68) = iVar6;
  *(undefined4 *)(iVar4 + 0x68) = 0;
  if (iVar6 == 0) {
    bVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar10 = getBasePriority();
      bVar9 = (byte)uVar10;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (cRam2012d678 != '\0') {
      uVar11 = (uint)bRam2012d679;
      if (iVar4 == -1) {
        if (uVar11 != 0) {
          bVar7 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar10 = getBasePriority();
            bVar7 = (byte)uVar10;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          FUN_0c9cba44(0,0xc9e66b1,0x2012d660,0x80,0,0xfaecf080,param_4 >> 0x12,&puStack_58);
          FUN_0c9e0270(0,uRam2012d664);
          uVar11 = FUN_0c9e018c(0);
          bRam2012d679 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority((uint)bVar7);
          }
        }
      }
      else if (uVar11 == 0) {
        bVar7 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar10 = getBasePriority();
          bVar7 = (byte)uVar10;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        uVar11 = FUN_0c9e01c8();
        bRam2012d679 = 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar7);
        }
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar9);
    }
    return uVar11;
  }
  return uVar11;
}


