// FUN_0c143e54 @ 0xc143e54  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c143efc) overlaps instruction at (ram,0x0c143efa)
    */

int FUN_0c143e54(int param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  undefined1 *puVar12;
  int iVar13;
  undefined8 uVar14;
  undefined1 auStack_30 [8];
  
  puVar12 = &stack0xfffffff8;
  uVar11 = (uint)*(byte *)(param_1 + 0x3c);
  iVar5 = *(int *)(param_1 + 0x6c);
  if (uVar11 == 7) {
    if (iVar5 != 0) {
      uVar11 = (uint)*(short *)(iVar5 + 0x12);
      if (0 < (int)uVar11) {
        *(short *)(iVar5 + 0x12) = *(short *)(iVar5 + 0x12) + -1;
        return param_1;
      }
    }
    func_0x0c124180(0x2cb2bb74,0x4c,0);
  }
  else {
    if (uVar11 != 8) {
      return param_1;
    }
    if (iVar5 != 0) {
      uVar11 = (uint)*(short *)(iVar5 + 0x10);
      if (0 < (int)uVar11) {
        *(short *)(iVar5 + 0x10) = *(short *)(iVar5 + 0x10) + -1;
        return param_1;
      }
    }
  }
  uVar6 = 0;
  uVar14 = func_0x0c124180(0x2cb2bb74,0x56);
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  piVar4 = (int *)uVar14;
  if (unaff_r4 == 0) {
    puVar12 = auStack_30;
    if (((unaff_r7 != 0) && (999999999 < *(uint *)(unaff_r7 + 8))) || (piVar4 == (int *)0x0)) {
      return -0x16;
    }
    if (piVar4[4] == 0) {
      return -9;
    }
    unaff_r6 = *(int *)(piVar4[4] + 0x18);
    if (iVar5 == 0) {
      return -0x16;
    }
    if (unaff_r6 == 0) {
      return -0x16;
    }
    if (0xfe < uVar11) {
      return -0x16;
    }
    if (-1 < *piVar4 << 0x1e) {
      return -9;
    }
    unaff_r5 = uVar11;
    unaff_r8 = uVar6;
    unaff_r9 = piVar4;
    unaff_r10 = unaff_r7;
    if (*(byte *)(unaff_r6 + 0x24) < uVar6) {
      return -0x5a;
    }
  }
  else {
    *(short *)(unaff_r6 + 4) = (short)((ulonglong)uVar14 >> 0x20);
  }
  uVar11 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar11 = getBasePriority();
  }
  bVar10 = (byte)uVar11;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  piVar4 = piRam200f62f4;
  if (piRam200f62f4 == (int *)0x200f62f0) {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar11 & 0xff);
    }
    uVar11 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar11 = getCurrentExceptionNumber();
      uVar11 = uVar11 & 0x1f;
    }
    if (uVar11 != 0) {
      uVar11 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar11 = getBasePriority();
      }
      bVar10 = (byte)uVar11;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      piVar4 = piRam200f62ec;
      if (piRam200f62ec == (int *)0x200f62e8) {
        bVar2 = (bool)isCurrentModePrivileged();
        if (!bVar2) {
          return -0xc;
        }
        setBasePriority(uVar11 & 0xff);
        return -0xc;
      }
      goto LAB_0c143f10;
    }
    *(int *)(puVar12 + 4) = iVar5;
    piVar4 = (int *)report_screen_on_count_power_event(unaff_r8 + 0xb);
    iVar5 = *(int *)(puVar12 + 4);
    if (piVar4 == (int *)0x0) {
      return -0xc;
    }
    *(undefined1 *)(piVar4 + 2) = 1;
  }
  else {
LAB_0c143f10:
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
  func_0x0c4c8db0((int)piVar4 + 0xb,iVar5,unaff_r8);
  *(char *)((int)piVar4 + 9) = (char)unaff_r5;
  *(char *)((int)piVar4 + 10) = (char)unaff_r8;
  uVar11 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar11 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (*(short *)(unaff_r6 + 0x22) < *(short *)(unaff_r6 + 0x20)) {
    iVar5 = 0;
LAB_0c143f56:
    iVar13 = *(int *)(unaff_r6 + 0x1c);
    iVar7 = unaff_r6 + 0x18;
    if (iVar7 == iVar13) {
LAB_0c144018:
      *piVar4 = iVar7;
      piVar4[1] = iVar13;
      **(undefined4 **)(unaff_r6 + 0x1c) = piVar4;
      sVar1 = *(short *)(unaff_r6 + 0x22);
      *(int **)(unaff_r6 + 0x1c) = piVar4;
      *(short *)(unaff_r6 + 0x22) = sVar1 + 1;
    }
    else {
      iVar3 = iVar13;
      iVar9 = 0;
      do {
        iVar8 = iVar3;
        if (*(byte *)(iVar8 + 9) < unaff_r5) {
          if (iVar9 == 0) goto LAB_0c144018;
          break;
        }
        iVar9 = iVar8;
        iVar3 = *(int *)(iVar8 + 4);
      } while (*(int *)(iVar8 + 4) != iVar7);
      iVar7 = *(int *)(iVar9 + 4);
      *piVar4 = iVar9;
      piVar4[1] = iVar7;
      **(undefined4 **)(iVar9 + 4) = piVar4;
      *(int **)(iVar9 + 4) = piVar4;
      sVar1 = *(short *)(unaff_r6 + 0x22);
      *(short *)(unaff_r6 + 0x22) = sVar1 + 1;
    }
    if (sVar1 == 0) {
      func_0x0c110b44(unaff_r6 + 0x70,4,1);
    }
    func_0x0c1443f8(unaff_r6);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar11 & 0xff);
    }
    return iVar5;
  }
  uVar6 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar6 = getCurrentExceptionNumber();
    uVar6 = uVar6 & 0x1f;
  }
  if ((uVar6 == 0) && (-1 < *unaff_r9 << 0x19)) {
    iVar5 = func_0x0c1442bc(unaff_r6,unaff_r10,*(undefined4 *)(puVar12 + 0x30),
                            *(undefined4 *)(puVar12 + 0x34));
    if (-1 < iVar5) goto LAB_0c143f56;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar11 & 0xff);
    }
  }
  else {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar11 & 0xff);
    }
    iVar5 = -0xb;
  }
  func_0x0c144908(piVar4);
  return iVar5;
}


