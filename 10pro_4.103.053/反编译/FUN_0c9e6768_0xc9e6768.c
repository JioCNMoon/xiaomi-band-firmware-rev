// FUN_0c9e6768 @ 0xc9e6768  (thumb)

uint FUN_0c9e6768(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  byte bVar6;
  uint *puVar7;
  byte bVar8;
  int unaff_r6;
  uint uVar10;
  undefined8 uVar11;
  uint *puStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  int aiStack_38 [2];
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uVar9;
  
  if (param_1 != 0) {
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
      bVar8 = (byte)uVar9;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar10 = *(uint *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = param_2;
    FUN_0c9e01c8(0,param_2,param_3,0x80);
    FUN_0c9e0270(0,*(undefined2 *)(param_1 + 4));
    FUN_0c9e018c(0);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar8);
    }
    return uVar10;
  }
  iVar3 = param_1;
  uVar11 = FUN_0ca3dfe4(0x2ccf6694,0x1ec);
  uVar10 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  *(undefined4 *)(iVar3 + 0x68) = 0;
  iStack_28 = param_1;
  if (iVar5 != 0) {
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
      bVar8 = (byte)uVar9;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    lVar2 = (ulonglong)uVar10 * 0x10624dd3;
    uVar10 = uVar10 / 1000;
    *(short *)(iVar5 + 4) = (short)uVar10;
    FUN_0c9e01c8(0,(int)((ulonglong)lVar2 >> 0x20),iVar5,(int)lVar2);
    FUN_0c9e0270(0,uVar10);
    FUN_0c9e018c(0);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar8);
    }
    return 0;
  }
  uVar9 = 0xc9e67f1;
  uVar11 = FUN_0ca3dfe4(0x2ccf6694,0x1ca);
  puVar4 = (uint *)((ulonglong)uVar11 >> 0x20);
  iVar3 = (int)uVar11;
  uRam00000068 = 0;
  aiStack_38[1] = 0xfaecf080;
  puVar7 = (uint *)0x0;
  aiStack_38[0] = param_1;
  piStack_30 = &iStack_28;
  uStack_2c = uVar9;
  if ((iVar3 != 0) && (puVar7 = puVar4, puVar4 != (uint *)0x0)) {
    *puVar4 = 0;
    bVar8 = *(byte *)(iVar3 + 0x18);
    *puVar4 = (uint)bVar8;
    if (*(int *)(iVar3 + 8) == 0) {
      uVar10 = 2;
    }
    else {
      uVar10 = 4;
    }
    *puVar4 = bVar8 | uVar10;
    puVar4[1] = (uint)*(ushort *)(iVar3 + 4) * 1000;
    uVar10 = FUN_0c9e0258(0);
    puVar4[2] = uVar10;
    return 0;
  }
  iVar5 = 0;
  uVar9 = 0xc9e6847;
  iVar3 = FUN_0ca3dfe4(0x2ccf6694,0x1a0);
  *(uint **)(iVar5 + 0x68) = puVar7;
  uStack_44 = 0xfaecf080;
  puStack_48 = puVar7;
  piStack_40 = aiStack_38;
  uStack_3c = uVar9;
  if (iVar3 != 0) {
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
      bVar8 = (byte)uVar9;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0c9e01c8(0);
    FUN_0c9cba44(0,0xc9e66b1,iVar3);
    FUN_0c9e0270(0,*(undefined2 *)(iVar3 + 4));
    FUN_0c9e018c(0);
    *(undefined2 *)(iVar3 + 0x18) = 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar8);
    }
    return 0;
  }
  uVar11 = FUN_0ca3dfe4(0x2ccf6694,0x102);
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  uVar10 = (uint)uVar11;
  *(int *)(unaff_r6 + 0x68) = iVar5;
  *(undefined4 *)(iVar3 + 0x68) = 0;
  if (iVar5 == 0) {
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
      bVar8 = (byte)uVar9;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (cRam2012d678 != '\0') {
      uVar10 = (uint)bRam2012d679;
      if (iVar3 == -1) {
        if (uVar10 != 0) {
          bVar6 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar9 = getBasePriority();
            bVar6 = (byte)uVar9;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          FUN_0c9cba44(0,0xc9e66b1,0x2012d660,0x80,0,0xfaecf080,param_4 >> 0x12,&puStack_48);
          FUN_0c9e0270(0,uRam2012d664);
          uVar10 = FUN_0c9e018c(0);
          bRam2012d679 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority((uint)bVar6);
          }
        }
      }
      else if (uVar10 == 0) {
        bVar6 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar9 = getBasePriority();
          bVar6 = (byte)uVar9;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        uVar10 = FUN_0c9e01c8();
        bRam2012d679 = 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar6);
        }
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar8);
    }
    return uVar10;
  }
  return uVar10;
}


