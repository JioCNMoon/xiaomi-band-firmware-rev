// FUN_0c9e67f8 @ 0xc9e67f8  (thumb)

uint FUN_0c9e67f8(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint *unaff_r4;
  byte bVar5;
  int unaff_r6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uVar6;
  
  if ((param_1 != 0) && (unaff_r4 = param_2, param_2 != (uint *)0x0)) {
    *param_2 = 0;
    bVar5 = *(byte *)(param_1 + 0x18);
    *param_2 = (uint)bVar5;
    if (*(int *)(param_1 + 8) == 0) {
      uVar7 = 2;
    }
    else {
      uVar7 = 4;
    }
    *param_2 = bVar5 | uVar7;
    param_2[1] = (uint)*(ushort *)(param_1 + 4) * 1000;
    uVar7 = FUN_0c9e0258(0);
    param_2[2] = uVar7;
    return 0;
  }
  iVar3 = 0;
  iVar2 = FUN_0ca3dfe4(0x2ccf6694,0x1a0);
  *(uint **)(iVar3 + 0x68) = unaff_r4;
  if (iVar2 != 0) {
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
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
      setBasePriority((uint)bVar5);
    }
    return 0;
  }
  uVar8 = FUN_0ca3dfe4(0x2ccf6694,0x102);
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  uVar7 = (uint)uVar8;
  *(int *)(unaff_r6 + 0x68) = iVar3;
  *(undefined4 *)(iVar2 + 0x68) = 0;
  if (iVar3 == 0) {
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (cRam2012d678 != '\0') {
      uVar7 = (uint)bRam2012d679;
      if (iVar2 == -1) {
        if (uVar7 != 0) {
          bVar4 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar6 = getBasePriority();
            bVar4 = (byte)uVar6;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          FUN_0c9cba44(0,0xc9e66b1,0x2012d660,0x80,0);
          FUN_0c9e0270(0,uRam2012d664);
          uVar7 = FUN_0c9e018c(0);
          bRam2012d679 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority((uint)bVar4);
          }
        }
      }
      else if (uVar7 == 0) {
        bVar4 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar6 = getBasePriority();
          bVar4 = (byte)uVar6;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        uVar7 = FUN_0c9e01c8();
        bRam2012d679 = 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar4);
        }
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    return uVar7;
  }
  return uVar7;
}


