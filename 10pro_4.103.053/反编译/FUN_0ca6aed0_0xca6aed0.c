// FUN_0ca6aed0 @ 0xca6aed0  (thumb)

int FUN_0ca6aed0(int param_1)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int unaff_r7;
  undefined4 in_cr2;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined8 uVar15;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  FUN_0ca671dc();
  FUN_0ca45b34();
  FUN_0ca6c034(param_1 + 0x58);
  FUN_0ca680f0(param_1);
  uVar12 = (uint)*(byte *)(param_1 + 0x48);
  iVar6 = *(int *)(param_1 + 0x7c);
  if (uVar12 == 7) {
    if (iVar6 != 0) {
      uVar12 = (uint)*(short *)(iVar6 + 0x12);
      if (0 < (int)uVar12) {
        *(short *)(iVar6 + 0x12) = *(short *)(iVar6 + 0x12) + -1;
        return param_1;
      }
    }
    FUN_0ca3dfe4(0x2ccfeedc,0x4c,0);
  }
  else {
    if (uVar12 != 8) {
      return param_1;
    }
    if (iVar6 != 0) {
      uVar12 = (uint)*(short *)(iVar6 + 0x10);
      if (0 < (int)uVar12) {
        *(short *)(iVar6 + 0x10) = *(short *)(iVar6 + 0x10) + -1;
        return param_1;
      }
    }
  }
  uVar7 = 0;
  uVar15 = FUN_0ca3dfe4(0x2ccfeedc,0x56);
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  piVar4 = (int *)uVar15;
  coprocessor_function(0xc,0xd,6,in_cr2,in_cr12,in_cr15);
  if (((unaff_r7 != 0) && (999999999 < *(uint *)(unaff_r7 + 8))) || (piVar4 == (int *)0x0)) {
    return -0x16;
  }
  if (piVar4[4] == 0) {
    return -9;
  }
  iVar14 = *(int *)(piVar4[4] + 0x20);
  if (iVar6 == 0) {
    return -0x16;
  }
  if (iVar14 == 0) {
    return -0x16;
  }
  if (0xfe < uVar12) {
    return -0x16;
  }
  if (-1 < *piVar4 << 0x1e) {
    return -9;
  }
  if (*(byte *)(iVar14 + 0x24) < uVar7) {
    return -0x5a;
  }
  uVar13 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar13 = getBasePriority();
  }
  bVar11 = (byte)uVar13;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  piVar5 = piRam201350e0;
  if (piRam201350e0 == (int *)0x201350e0) {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar13 & 0xff);
    }
    uVar13 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar13 = getCurrentExceptionNumber();
      uVar13 = uVar13 & 0x1f;
    }
    if (uVar13 != 0) {
      uVar13 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar13 = getBasePriority();
      }
      bVar11 = (byte)uVar13;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      piVar5 = piRam201350d8;
      if (piRam201350d8 == (int *)0x201350d8) {
        bVar2 = (bool)isCurrentModePrivileged();
        if (!bVar2) {
          return -0xc;
        }
        setBasePriority(uVar13 & 0xff);
        return -0xc;
      }
      goto LAB_0ca652dc;
    }
    piVar5 = (int *)FUN_0ca57fd4(uVar7 + 0xb);
    if (piVar5 == (int *)0x0) {
      return -0xc;
    }
    *(undefined1 *)(piVar5 + 2) = 1;
  }
  else {
LAB_0ca652dc:
    piVar8 = (int *)piVar5[1];
    *(int **)(*piVar5 + 4) = piVar8;
    *piVar8 = *piVar5;
    *piVar5 = 0;
    piVar5[1] = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar11);
    }
  }
  func_0x0cbbb388((int)piVar5 + 0xb,iVar6,uVar7);
  *(char *)((int)piVar5 + 9) = (char)uVar12;
  *(char *)((int)piVar5 + 10) = (char)uVar7;
  uVar7 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar7 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (*(short *)(iVar14 + 0x22) < *(short *)(iVar14 + 0x20)) {
    iVar6 = 0;
LAB_0ca65322:
    piVar4 = (int *)(iVar14 + 0x18);
    piVar8 = (int *)*piVar4;
    if (piVar4 == piVar8) {
LAB_0ca653e2:
      *piVar5 = (int)piVar8;
      piVar5[1] = (int)piVar4;
      *(int **)(*(int *)(iVar14 + 0x18) + 4) = piVar5;
      sVar1 = *(short *)(iVar14 + 0x22);
      *(int **)(iVar14 + 0x18) = piVar5;
      *(short *)(iVar14 + 0x22) = sVar1 + 1;
    }
    else {
      piVar3 = piVar8;
      piVar10 = (int *)0x0;
      do {
        piVar9 = piVar3;
        if (*(byte *)((int)piVar9 + 9) < uVar12) {
          if (piVar10 == (int *)0x0) goto LAB_0ca653e2;
          break;
        }
        piVar10 = piVar9;
        piVar3 = (int *)*piVar9;
      } while ((int *)*piVar9 != piVar4);
      *piVar5 = *piVar10;
      piVar5[1] = (int)piVar10;
      *(int **)(*piVar10 + 4) = piVar5;
      *piVar10 = (int)piVar5;
      sVar1 = *(short *)(iVar14 + 0x22);
      *(short *)(iVar14 + 0x22) = sVar1 + 1;
    }
    if (sVar1 == 0) {
      FUN_0ca28594(iVar14 + 0x60,4,1);
    }
    FUN_0ca65798(iVar14);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar7 & 0xff);
    }
    return iVar6;
  }
  uVar13 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar13 = getCurrentExceptionNumber();
    uVar13 = uVar13 & 0x1f;
  }
  if ((uVar13 == 0) && (-1 < *piVar4 << 0x19)) {
    iVar6 = FUN_0ca6567c(iVar14,unaff_r7,in_stack_00000000,in_stack_00000004);
    if (-1 < iVar6) goto LAB_0ca65322;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar7 & 0xff);
    }
  }
  else {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar7 & 0xff);
    }
    iVar6 = -0xb;
  }
  FUN_0ca65c84(piVar5);
  return iVar6;
}


