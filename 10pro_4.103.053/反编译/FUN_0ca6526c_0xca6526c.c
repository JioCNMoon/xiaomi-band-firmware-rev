// FUN_0ca6526c @ 0xca6526c  (thumb)

int FUN_0ca6526c(int *param_1,int param_2,uint param_3,uint param_4,int param_5,undefined4 param_6,
                undefined4 param_7,undefined4 param_8)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  
  if (((param_5 != 0) && (999999999 < *(uint *)(param_5 + 8))) || (param_1 == (int *)0x0)) {
    return -0x16;
  }
  if (param_1[4] == 0) {
    return -9;
  }
  iVar11 = *(int *)(param_1[4] + 0x20);
  if (param_2 == 0) {
    return -0x16;
  }
  if (iVar11 == 0) {
    return -0x16;
  }
  if (0xfe < param_4) {
    return -0x16;
  }
  if (-1 < *param_1 << 0x1e) {
    return -9;
  }
  if (*(byte *)(iVar11 + 0x24) < param_3) {
    return -0x5a;
  }
  uVar9 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar9 = getBasePriority();
  }
  bVar8 = (byte)uVar9;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  piVar4 = piRam201350e0;
  if (piRam201350e0 == (int *)0x201350e0) {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar9 & 0xff);
    }
    uVar9 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar9 = getCurrentExceptionNumber();
      uVar9 = uVar9 & 0x1f;
    }
    if (uVar9 != 0) {
      uVar9 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar9 = getBasePriority();
      }
      bVar8 = (byte)uVar9;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      piVar4 = piRam201350d8;
      if (piRam201350d8 == (int *)0x201350d8) {
        bVar2 = (bool)isCurrentModePrivileged();
        if (!bVar2) {
          return -0xc;
        }
        setBasePriority(uVar9 & 0xff);
        return -0xc;
      }
      goto LAB_0ca652dc;
    }
    piVar4 = (int *)FUN_0ca57fd4(param_3 + 0xb);
    if (piVar4 == (int *)0x0) {
      return -0xc;
    }
    *(undefined1 *)(piVar4 + 2) = 1;
  }
  else {
LAB_0ca652dc:
    piVar5 = (int *)piVar4[1];
    *(int **)(*piVar4 + 4) = piVar5;
    *piVar5 = *piVar4;
    *piVar4 = 0;
    piVar4[1] = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar8);
    }
  }
  func_0x0cbbb388((int)piVar4 + 0xb,param_2,param_3);
  *(char *)((int)piVar4 + 9) = (char)param_4;
  *(char *)((int)piVar4 + 10) = (char)param_3;
  uVar9 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar9 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (*(short *)(iVar11 + 0x22) < *(short *)(iVar11 + 0x20)) {
    iVar12 = 0;
LAB_0ca65322:
    piVar5 = (int *)(iVar11 + 0x18);
    piVar13 = (int *)*piVar5;
    if (piVar5 == piVar13) {
LAB_0ca653e2:
      *piVar4 = (int)piVar13;
      piVar4[1] = (int)piVar5;
      *(int **)(*(int *)(iVar11 + 0x18) + 4) = piVar4;
      sVar1 = *(short *)(iVar11 + 0x22);
      *(int **)(iVar11 + 0x18) = piVar4;
      *(short *)(iVar11 + 0x22) = sVar1 + 1;
    }
    else {
      piVar3 = piVar13;
      piVar7 = (int *)0x0;
      do {
        piVar6 = piVar3;
        if (*(byte *)((int)piVar6 + 9) < param_4) {
          if (piVar7 == (int *)0x0) goto LAB_0ca653e2;
          break;
        }
        piVar7 = piVar6;
        piVar3 = (int *)*piVar6;
      } while ((int *)*piVar6 != piVar5);
      *piVar4 = *piVar7;
      piVar4[1] = (int)piVar7;
      *(int **)(*piVar7 + 4) = piVar4;
      *piVar7 = (int)piVar4;
      sVar1 = *(short *)(iVar11 + 0x22);
      *(short *)(iVar11 + 0x22) = sVar1 + 1;
    }
    if (sVar1 == 0) {
      FUN_0ca28594(iVar11 + 0x60,4,1);
    }
    FUN_0ca65798(iVar11);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar9 & 0xff);
    }
    return iVar12;
  }
  uVar10 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar10 = getCurrentExceptionNumber();
    uVar10 = uVar10 & 0x1f;
  }
  if ((uVar10 == 0) && (-1 < *param_1 << 0x19)) {
    iVar12 = FUN_0ca6567c(iVar11,param_5,param_7,param_8);
    if (-1 < iVar12) goto LAB_0ca65322;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar9 & 0xff);
    }
  }
  else {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar9 & 0xff);
    }
    iVar12 = -0xb;
  }
  FUN_0ca65c84(piVar4);
  return iVar12;
}


