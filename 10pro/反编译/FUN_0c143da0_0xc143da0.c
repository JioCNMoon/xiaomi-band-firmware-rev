// FUN_0c143da0 @ 0xc143da0  (thumb)

/* WARNING: Instruction at (ram,0x0c143efc) overlaps instruction at (ram,0x0c143efa)
    */
/* WARNING: Removing unreachable block (ram,0x0c143e52) */
/* WARNING: Removing unreachable block (ram,0x0c143e78) */
/* WARNING: Removing unreachable block (ram,0x0c143e7a) */
/* WARNING: Removing unreachable block (ram,0x0c143e82) */
/* WARNING: Removing unreachable block (ram,0x0c143e88) */
/* WARNING: Removing unreachable block (ram,0x0c143e62) */
/* WARNING: Removing unreachable block (ram,0x0c143e66) */
/* WARNING: Removing unreachable block (ram,0x0c143e68) */
/* WARNING: Removing unreachable block (ram,0x0c143e6a) */
/* WARNING: Removing unreachable block (ram,0x0c143e72) */
/* WARNING: Removing unreachable block (ram,0x0c143e92) */
/* WARNING: Removing unreachable block (ram,0x0c143efc) */
/* WARNING: Removing unreachable block (ram,0x0c143e9e) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0c143da0(int *param_1,undefined2 param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int extraout_r1;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int in_stack_00000018;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  puVar11 = &uRam200b24d4;
  piVar6 = (int *)param_1[0x1b];
  if (piVar6 == (int *)0x0) {
    FUN_0c124180(0x2cb2bb4c,0x4f);
LAB_0c143e32:
    FUN_0c124180(0x2cb2bb4c,0x5b,0);
  }
  else {
    if ((char)param_1[0xf] != '\a') {
      puVar11 = (undefined4 *)(int)(short)piVar6[4];
      if (0 < (int)puVar11) {
        *(short *)(piVar6 + 4) = (short)piVar6[4] + -1;
        iVar12 = *param_1;
        piVar4 = (int *)param_1[1];
        if (piVar4 == (int *)0x0) {
          piVar6[2] = iVar12;
        }
        else {
          *piVar4 = iVar12;
        }
        if (iVar12 == 0) {
          piVar6[3] = (int)piVar4;
          goto LAB_0c143dd0;
        }
        goto LAB_0c143dce;
      }
      goto LAB_0c143e32;
    }
    puVar11 = (undefined4 *)(int)*(short *)((int)piVar6 + 0x12);
    if (0 < (int)puVar11) {
      *(short *)((int)piVar6 + 0x12) = *(short *)((int)piVar6 + 0x12) + -1;
      iVar12 = *param_1;
      piVar4 = (int *)param_1[1];
      if (piVar4 == (int *)0x0) {
        *piVar6 = iVar12;
      }
      else {
        *piVar4 = iVar12;
      }
      if (iVar12 == 0) {
        piVar6[1] = (int)piVar4;
        goto LAB_0c143dd0;
      }
LAB_0c143dce:
      *(int **)(iVar12 + 4) = piVar4;
LAB_0c143dd0:
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined2 *)((int)param_1 + 0x46) = param_2;
      param_1[0x1b] = 0;
      iVar12 = systembrightnessrecovery(param_1);
      if (iVar12 != 0) {
        uVar13 = 0;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          uVar13 = getCurrentExceptionNumber();
          uVar13 = uVar13 & 0x1f;
        }
        if ((uVar13 == 0) && (bRam200b2460 < 7)) {
          iVar12 = 2;
          software_interrupt(0);
        }
      }
      return iVar12;
    }
  }
  uVar13 = 0;
  FUN_0c124180(0x2cb2bb4c,0x55);
  if ((in_stack_00000018 != 0) && (999999999 < *(uint *)(in_stack_00000018 + 8))) {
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
  if ((undefined4 *)0xfe < puVar11) {
    return -0x16;
  }
  if (-1 < iRam0000000b << 0x1e) {
    return -9;
  }
  if (*(byte *)(iVar12 + 0x24) < uVar13) {
    return -0x5a;
  }
  uVar14 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar14 = getBasePriority();
  }
  bVar10 = (byte)uVar14;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  piVar6 = piRam200f62f4;
  if (piRam200f62f4 == (int *)0x200f62f0) {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar14 & 0xff);
    }
    uVar14 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar14 = getCurrentExceptionNumber();
      uVar14 = uVar14 & 0x1f;
    }
    if (uVar14 != 0) {
      uVar14 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar14 = getBasePriority();
      }
      bVar10 = (byte)uVar14;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      piVar6 = piRam200f62ec;
      if (piRam200f62ec == (int *)0x200f62e8) {
        bVar2 = (bool)isCurrentModePrivileged();
        if (!bVar2) {
          return -0xc;
        }
        setBasePriority(uVar14 & 0xff);
        return -0xc;
      }
      goto LAB_0c143f10;
    }
    piVar6 = (int *)report_screen_on_count_power_event(uVar13 + 0xb);
    if (piVar6 == (int *)0x0) {
      return -0xc;
    }
    *(undefined1 *)(piVar6 + 2) = 1;
  }
  else {
LAB_0c143f10:
    iVar7 = *piVar6;
    *(int *)piVar6[1] = iVar7;
    *(int *)(iVar7 + 4) = piVar6[1];
    *piVar6 = 0;
    piVar6[1] = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar10);
    }
  }
  func_0x0c4c8db0((int)piVar6 + 0xb,extraout_r1,uVar13);
  *(char *)((int)piVar6 + 9) = (char)puVar11;
  *(char *)((int)piVar6 + 10) = (char)uVar13;
  uVar13 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar13 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (*(short *)(iVar12 + 0x22) < *(short *)(iVar12 + 0x20)) {
    iVar7 = 0;
LAB_0c143f56:
    iVar15 = *(int *)(iVar12 + 0x1c);
    iVar5 = iVar12 + 0x18;
    if (iVar5 == iVar15) {
LAB_0c144018:
      *piVar6 = iVar5;
      piVar6[1] = iVar15;
      **(undefined4 **)(iVar12 + 0x1c) = piVar6;
      sVar1 = *(short *)(iVar12 + 0x22);
      *(int **)(iVar12 + 0x1c) = piVar6;
      *(short *)(iVar12 + 0x22) = sVar1 + 1;
    }
    else {
      iVar3 = iVar15;
      iVar9 = 0;
      do {
        iVar8 = iVar3;
        if ((undefined4 *)(uint)*(byte *)(iVar8 + 9) < puVar11) {
          if (iVar9 == 0) goto LAB_0c144018;
          break;
        }
        iVar9 = iVar8;
        iVar3 = *(int *)(iVar8 + 4);
      } while (*(int *)(iVar8 + 4) != iVar5);
      iVar5 = *(int *)(iVar9 + 4);
      *piVar6 = iVar9;
      piVar6[1] = iVar5;
      **(undefined4 **)(iVar9 + 4) = piVar6;
      *(int **)(iVar9 + 4) = piVar6;
      sVar1 = *(short *)(iVar12 + 0x22);
      *(short *)(iVar12 + 0x22) = sVar1 + 1;
    }
    if (sVar1 == 0) {
      FUN_0c110b44(iVar12 + 0x70,4,1);
    }
    FUN_0c1443f8(iVar12);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar13 & 0xff);
    }
    return iVar7;
  }
  uVar14 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar14 = getCurrentExceptionNumber();
    uVar14 = uVar14 & 0x1f;
  }
  if ((uVar14 == 0) && (-1 < iRam0000000b << 0x19)) {
    iVar7 = FUN_0c1442bc(iVar12,in_stack_00000018,in_stack_00000020,in_stack_00000024);
    if (-1 < iVar7) goto LAB_0c143f56;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar13 & 0xff);
    }
  }
  else {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar13 & 0xff);
    }
    iVar7 = -0xb;
  }
  FUN_0c144908(piVar6);
  return iVar7;
}


