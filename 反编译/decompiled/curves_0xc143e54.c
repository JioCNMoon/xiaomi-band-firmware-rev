/* curves @ 0xc143e54 */

/* WARNING: Instruction at (ram,0x0c143f50) overlaps instruction at (ram,0x0c143f4e)
    */
/* WARNING: Removing unreachable block (ram,0x0c143ea6) */
/* WARNING: Removing unreachable block (ram,0x0c143ecc) */
/* WARNING: Removing unreachable block (ram,0x0c143ece) */
/* WARNING: Removing unreachable block (ram,0x0c143ed6) */
/* WARNING: Removing unreachable block (ram,0x0c143edc) */
/* WARNING: Removing unreachable block (ram,0x0c143eb6) */
/* WARNING: Removing unreachable block (ram,0x0c143eba) */
/* WARNING: Removing unreachable block (ram,0x0c143ebc) */
/* WARNING: Removing unreachable block (ram,0x0c143ebe) */
/* WARNING: Removing unreachable block (ram,0x0c143ec6) */
/* WARNING: Removing unreachable block (ram,0x0c143ee6) */
/* WARNING: Removing unreachable block (ram,0x0c143f50) */
/* WARNING: Removing unreachable block (ram,0x0c143ef2) */

int curves(int *param_1,undefined2 param_2,int *param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int extraout_r1;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 *unaff_r4;
  int iVar14;
  int in_stack_00000028;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  
  uVar11 = (uint)*(short *)((int)param_3 + 0x12);
  if (0 < (int)uVar11) {
    *(short *)((int)param_3 + 0x12) = *(short *)((int)param_3 + 0x12) + -1;
    iVar12 = *param_1;
    piVar4 = (int *)param_1[1];
    if (piVar4 == (int *)0x0) {
      *param_3 = iVar12;
    }
    else {
      *piVar4 = iVar12;
    }
    if (iVar12 == 0) {
      param_3[1] = (int)piVar4;
    }
    else {
      *(int **)(iVar12 + 4) = piVar4;
    }
    *unaff_r4 = 0;
    unaff_r4[1] = 0;
    *(undefined2 *)((int)unaff_r4 + 0x46) = param_2;
    unaff_r4[0x1b] = 0;
    iVar12 = func_0x0c145658();
    if (iVar12 != 0) {
      uVar11 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar11 = getCurrentExceptionNumber();
        uVar11 = uVar11 & 0x1f;
      }
      if ((uVar11 == 0) && (*pbRam0c143ea0 < 7)) {
        iVar12 = 2;
        software_interrupt(0);
      }
    }
    return iVar12;
  }
  uVar6 = 0;
  func_0x0c1241d4(uRam0c143ea4,0x55);
  if ((in_stack_00000028 != 0) && (uRam0c1440bc < *(uint *)(in_stack_00000028 + 8))) {
    return -0x16;
  }
  if (iRam0000001b == 0) {
    return -9;
  }
  iVar12 = *(int *)(iRam0000001b + 0x18);
  if (extraout_r1 == 0) {
    return -0x16;
  }
  if (iVar12 == 0) {
    return -0x16;
  }
  if (0xfe < uVar11) {
    return -0x16;
  }
  if (-1 < iRam0000000b << 0x1e) {
    return -9;
  }
  if (*(byte *)(iVar12 + 0x24) < uVar6) {
    return -0x5a;
  }
  uVar13 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar13 = getBasePriority();
  }
  bVar10 = (byte)uVar13;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  piVar4 = (int *)piRam0c1440c0[1];
  if (piVar4 == piRam0c1440c0) {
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
      bVar10 = (byte)uVar13;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      piVar4 = (int *)piRam0c1440c4[1];
      if (piVar4 == piRam0c1440c4) {
        bVar2 = (bool)isCurrentModePrivileged();
        if (!bVar2) {
          return -0xc;
        }
        setBasePriority(uVar13 & 0xff);
        return -0xc;
      }
      goto code_r0x0c143f64;
    }
    piVar4 = (int *)power_event_report_callback(uVar6 + 0xb);
    if (piVar4 == (int *)0x0) {
      return -0xc;
    }
    *(undefined1 *)(piVar4 + 2) = 1;
  }
  else {
code_r0x0c143f64:
    iVar7 = *piVar4;
    *(int *)piVar4[1] = iVar7;
    *(int *)(iVar7 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar10);
    }
  }
  func_0x0c4c8e04((int)piVar4 + 0xb,extraout_r1,uVar6);
  *(char *)((int)piVar4 + 9) = (char)uVar11;
  *(char *)((int)piVar4 + 10) = (char)uVar6;
  uVar6 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar6 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (*(short *)(iVar12 + 0x22) < *(short *)(iVar12 + 0x20)) {
    iVar7 = 0;
code_r0x0c143faa:
    iVar14 = *(int *)(iVar12 + 0x1c);
    iVar5 = iVar12 + 0x18;
    if (iVar5 == iVar14) {
code_r0x0c14406c:
      *piVar4 = iVar5;
      piVar4[1] = iVar14;
      **(undefined4 **)(iVar12 + 0x1c) = piVar4;
      sVar1 = *(short *)(iVar12 + 0x22);
      *(int **)(iVar12 + 0x1c) = piVar4;
      *(short *)(iVar12 + 0x22) = sVar1 + 1;
    }
    else {
      iVar3 = iVar14;
      iVar9 = 0;
      do {
        iVar8 = iVar3;
        if (*(byte *)(iVar8 + 9) < uVar11) {
          if (iVar9 == 0) goto code_r0x0c14406c;
          break;
        }
        iVar9 = iVar8;
        iVar3 = *(int *)(iVar8 + 4);
      } while (*(int *)(iVar8 + 4) != iVar5);
      iVar5 = *(int *)(iVar9 + 4);
      *piVar4 = iVar9;
      piVar4[1] = iVar5;
      **(undefined4 **)(iVar9 + 4) = piVar4;
      *(int **)(iVar9 + 4) = piVar4;
      sVar1 = *(short *)(iVar12 + 0x22);
      *(short *)(iVar12 + 0x22) = sVar1 + 1;
    }
    if (sVar1 == 0) {
      func_0x0c110b98(iVar12 + 0x70,4,1);
    }
    func_0x0c14444c(iVar12);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar6 & 0xff);
    }
    return iVar7;
  }
  uVar13 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar13 = getCurrentExceptionNumber();
    uVar13 = uVar13 & 0x1f;
  }
  if ((uVar13 == 0) && (-1 < iRam0000000b << 0x19)) {
    iVar7 = func_0x0c144310(iVar12,in_stack_00000028,in_stack_00000030,in_stack_00000034);
    if (-1 < iVar7) goto code_r0x0c143faa;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar6 & 0xff);
    }
  }
  else {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar6 & 0xff);
    }
    iVar7 = -0xb;
  }
  func_0x0c14495c(piVar4);
  return iVar7;
}

