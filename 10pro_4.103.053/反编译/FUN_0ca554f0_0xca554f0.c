// FUN_0ca554f0 @ 0xca554f0  (thumb)

/* WARNING: Instruction at (ram,0x0ca55564) overlaps instruction at (ram,0x0ca55562)
    */

uint FUN_0ca554f0(ushort *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  uint uVar11;
  int *piVar12;
  undefined4 *unaff_r5;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar13;
  undefined4 uVar10;
  
  if (param_1 != (ushort *)0x0) {
    if ((char)param_1[0x2c] == '\0') {
      FUN_0ca54fa4();
    }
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
    uVar2 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x22);
    if ((param_2 != 0) && (uVar6 = *(uint *)(param_1 + 10), uVar6 != 0)) {
      if (uVar6 < uVar2) {
        uVar2 = uVar2 - uVar6;
      }
      else {
        uVar2 = 0;
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar9);
    }
    return uVar2;
  }
  uVar13 = FUN_0ca3dfe4(0x2ccfd914,0x3b1);
  puVar4 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
  uVar2 = (uint)uVar13;
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar5 = (uint)*param_1;
    uVar6 = 0;
    uVar3 = uVar2;
  }
  else {
    if (uVar2 == 0) {
      return 0xffffffea;
    }
    if (puVar4 == (undefined4 *)0x0) {
      return 0xffffffea;
    }
    if (*(char *)(uVar2 + 0x58) == '\0') {
      FUN_0ca54fa4();
    }
    uVar5 = *(int *)(uVar2 + 8) + 7U & 0xfffffff8;
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    uVar6 = uVar2;
    unaff_r5 = puVar4;
    if (bVar1) {
      setBasePriority(0x80);
    }
  }
  uVar11 = *(int *)(uVar6 + 0x40) - *(int *)(uVar6 + 0x44);
  unaff_r5[1] = uVar11;
  unaff_r5[2] = *(undefined4 *)(uVar6 + 0x44);
  unaff_r5[6] = 0;
  uVar7 = *(uint *)(uVar6 + 0x14);
  uVar2 = uVar11;
  if (uVar7 < uVar11) {
    uVar2 = uVar11 - uVar7;
  }
  if (uVar7 < uVar11) {
    unaff_r5[6] = uVar2;
  }
  piVar12 = *(int **)(uVar6 + 0x38);
  if (piVar12 != (int *)0x0) {
    iVar8 = 0;
    do {
      piVar12 = (int *)*piVar12;
      iVar8 = iVar8 + 1;
    } while (piVar12 != (int *)0x0);
    piVar12 = (int *)(iVar8 * 4);
  }
  *unaff_r5 = (int *)(*(int *)(uVar6 + 0x40) * uVar5 + (int)piVar12);
  unaff_r5[5] = *(undefined4 *)(uVar6 + 0x10);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar3 & 0xff);
  }
  unaff_r5[3] = uVar5;
  uVar2 = (uint)*(byte *)(uVar6 + 0x18);
  if (uVar2 != 0) {
    if (*(int *)(uVar6 + 0xc) == 0) {
      uVar2 = 0;
      if (*(int *)(uVar6 + 0x48) < 0) {
        uVar2 = -*(int *)(uVar6 + 0x48);
      }
    }
    else {
      uVar2 = 0;
    }
  }
  unaff_r5[4] = uVar2;
  return 0;
}


