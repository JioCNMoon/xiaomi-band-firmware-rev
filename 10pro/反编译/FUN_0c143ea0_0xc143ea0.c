// FUN_0c143ea0 @ 0xc143ea0  (thumb)

int FUN_0c143ea0(int *param_1,int param_2,uint param_3,uint param_4,int param_5,undefined4 param_6,
                undefined4 param_7,undefined4 param_8)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  
  if (((param_5 != 0) && (999999999 < *(uint *)(param_5 + 8))) || (param_1 == (int *)0x0)) {
    return -0x16;
  }
  if (param_1[4] == 0) {
    return -9;
  }
  iVar12 = *(int *)(param_1[4] + 0x18);
  if (param_2 == 0) {
    return -0x16;
  }
  if (iVar12 == 0) {
    return -0x16;
  }
  if (0xfe < param_4) {
    return -0x16;
  }
  if (-1 < *param_1 << 0x1e) {
    return -9;
  }
  if (*(byte *)(iVar12 + 0x24) < param_3) {
    return -0x5a;
  }
  uVar10 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar10 = getBasePriority();
  }
  bVar9 = (byte)uVar10;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  piVar5 = piRam200f62f4;
  if (piRam200f62f4 == (int *)0x200f62f0) {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar10 & 0xff);
    }
    uVar10 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar10 = getCurrentExceptionNumber();
      uVar10 = uVar10 & 0x1f;
    }
    if (uVar10 != 0) {
      uVar10 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar10 = getBasePriority();
      }
      bVar9 = (byte)uVar10;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      piVar5 = piRam200f62ec;
      if (piRam200f62ec == (int *)0x200f62e8) {
        bVar2 = (bool)isCurrentModePrivileged();
        if (!bVar2) {
          return -0xc;
        }
        setBasePriority(uVar10 & 0xff);
        return -0xc;
      }
      goto LAB_0c143f10;
    }
    piVar5 = (int *)report_screen_on_count_power_event(param_3 + 0xb);
    if (piVar5 == (int *)0x0) {
      return -0xc;
    }
    *(undefined1 *)(piVar5 + 2) = 1;
  }
  else {
LAB_0c143f10:
    iVar6 = *piVar5;
    *(int *)piVar5[1] = iVar6;
    *(int *)(iVar6 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar9);
    }
  }
  func_0x0c4c8db0((int)piVar5 + 0xb,param_2,param_3);
  *(char *)((int)piVar5 + 9) = (char)param_4;
  *(char *)((int)piVar5 + 10) = (char)param_3;
  uVar10 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar10 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (*(short *)(iVar12 + 0x22) < *(short *)(iVar12 + 0x20)) {
    iVar6 = 0;
LAB_0c143f56:
    iVar13 = *(int *)(iVar12 + 0x1c);
    iVar4 = iVar12 + 0x18;
    if (iVar4 == iVar13) {
LAB_0c144018:
      *piVar5 = iVar4;
      piVar5[1] = iVar13;
      **(undefined4 **)(iVar12 + 0x1c) = piVar5;
      sVar1 = *(short *)(iVar12 + 0x22);
      *(int **)(iVar12 + 0x1c) = piVar5;
      *(short *)(iVar12 + 0x22) = sVar1 + 1;
    }
    else {
      iVar3 = iVar13;
      iVar8 = 0;
      do {
        iVar7 = iVar3;
        if (*(byte *)(iVar7 + 9) < param_4) {
          if (iVar8 == 0) goto LAB_0c144018;
          break;
        }
        iVar8 = iVar7;
        iVar3 = *(int *)(iVar7 + 4);
      } while (*(int *)(iVar7 + 4) != iVar4);
      iVar4 = *(int *)(iVar8 + 4);
      *piVar5 = iVar8;
      piVar5[1] = iVar4;
      **(undefined4 **)(iVar8 + 4) = piVar5;
      *(int **)(iVar8 + 4) = piVar5;
      sVar1 = *(short *)(iVar12 + 0x22);
      *(short *)(iVar12 + 0x22) = sVar1 + 1;
    }
    if (sVar1 == 0) {
      FUN_0c110b44(iVar12 + 0x70,4,1);
    }
    FUN_0c1443f8(iVar12);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar10 & 0xff);
    }
    return iVar6;
  }
  uVar11 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar11 = getCurrentExceptionNumber();
    uVar11 = uVar11 & 0x1f;
  }
  if ((uVar11 == 0) && (-1 < *param_1 << 0x19)) {
    iVar6 = FUN_0c1442bc(iVar12,param_5,param_7,param_8);
    if (-1 < iVar6) goto LAB_0c143f56;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar10 & 0xff);
    }
  }
  else {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar10 & 0xff);
    }
    iVar6 = -0xb;
  }
  FUN_0c144908(piVar5);
  return iVar6;
}


