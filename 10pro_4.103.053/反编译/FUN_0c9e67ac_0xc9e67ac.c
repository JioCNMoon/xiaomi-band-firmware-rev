// FUN_0c9e67ac @ 0xc9e67ac  (thumb)

uint FUN_0c9e67ac(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  byte bVar5;
  uint *unaff_r4;
  byte bVar6;
  int unaff_r6;
  uint uVar8;
  undefined8 uVar9;
  uint *puStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uVar7;
  
  if (param_1 != 0) {
    bVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
      bVar6 = (byte)uVar7;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *(short *)(param_1 + 4) = (short)(param_2 / 1000);
    FUN_0c9e01c8(0,(int)((ulonglong)param_2 * 0x10624dd3 >> 0x20),param_1,
                 (int)((ulonglong)param_2 * 0x10624dd3));
    FUN_0c9e0270(0,param_2 / 1000);
    FUN_0c9e018c(0);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    return 0;
  }
  uVar9 = FUN_0ca3dfe4(0x2ccf6694,0x1ca);
  puVar3 = (uint *)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  *(uint **)(((int)unaff_r4 >> 1) + 0x68) = unaff_r4;
  if ((iVar2 != 0) && (unaff_r4 = puVar3, puVar3 != (uint *)0x0)) {
    *puVar3 = 0;
    bVar6 = *(byte *)(iVar2 + 0x18);
    *puVar3 = (uint)bVar6;
    if (*(int *)(iVar2 + 8) == 0) {
      uVar8 = 2;
    }
    else {
      uVar8 = 4;
    }
    *puVar3 = bVar6 | uVar8;
    puVar3[1] = (uint)*(ushort *)(iVar2 + 4) * 1000;
    uVar8 = FUN_0c9e0258(0);
    puVar3[2] = uVar8;
    return 0;
  }
  iVar4 = 0;
  uVar7 = 0xc9e6847;
  iVar2 = FUN_0ca3dfe4(0x2ccf6694,0x1a0);
  *(uint **)(iVar4 + 0x68) = unaff_r4;
  uStack_2c = 0xfaecf080;
  puStack_30 = unaff_r4;
  puStack_28 = &stack0xffffffe0;
  uStack_24 = uVar7;
  if (iVar2 != 0) {
    bVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
      bVar6 = (byte)uVar7;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0c9e01c8(0);
    FUN_0c9cba44(0,0xc9e66b1,iVar2);
    FUN_0c9e0270(0,*(undefined2 *)(iVar2 + 4));
    FUN_0c9e018c(0);
    *(undefined2 *)(iVar2 + 0x18) = 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    return 0;
  }
  uVar9 = FUN_0ca3dfe4(0x2ccf6694,0x102);
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  uVar8 = (uint)uVar9;
  *(int *)(unaff_r6 + 0x68) = iVar4;
  *(undefined4 *)(iVar2 + 0x68) = 0;
  if (iVar4 == 0) {
    bVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
      bVar6 = (byte)uVar7;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (cRam2012d678 != '\0') {
      uVar8 = (uint)bRam2012d679;
      if (iVar2 == -1) {
        if (uVar8 != 0) {
          bVar5 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar7 = getBasePriority();
            bVar5 = (byte)uVar7;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          FUN_0c9cba44(0,0xc9e66b1,0x2012d660,0x80,0,0xfaecf080,param_4 >> 0x12,&puStack_30);
          FUN_0c9e0270(0,uRam2012d664);
          uVar8 = FUN_0c9e018c(0);
          bRam2012d679 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority((uint)bVar5);
          }
        }
      }
      else if (uVar8 == 0) {
        bVar5 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar7 = getBasePriority();
          bVar5 = (byte)uVar7;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        uVar8 = FUN_0c9e01c8();
        bRam2012d679 = 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar5);
        }
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    return uVar8;
  }
  return uVar8;
}


