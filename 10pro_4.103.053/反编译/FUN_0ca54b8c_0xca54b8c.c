// FUN_0ca54b8c @ 0xca54b8c  (thumb)

/* WARNING: Instruction at (ram,0x0ca55564) overlaps instruction at (ram,0x0ca55562)
    */

uint FUN_0ca54b8c(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  uint uVar11;
  int *piVar12;
  undefined4 *unaff_r5;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined4 uVar10;
  
  puVar6 = puRam200ee774;
  bVar14 = 0xc3 < param_1;
  bVar13 = param_1 == 0xc4;
  if ((0xc4 < param_1) || (puRam200ee774 == (ushort *)0x0)) {
    return 0xffffffea;
  }
  if (puRam200ee774 != (ushort *)0x0) {
    if ((char)puRam200ee774[0x2c] == '\0') {
      FUN_0ca54fa4();
    }
    bVar9 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar10 = getBasePriority();
      bVar9 = (byte)uVar10;
    }
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      setBasePriority(0x80);
    }
    uVar1 = *(int *)(puVar6 + 0x20) - *(int *)(puVar6 + 0x22);
    if ((param_2 != 0) && (uVar5 = *(uint *)(puVar6 + 10), uVar5 != 0)) {
      if (uVar5 < uVar1) {
        uVar1 = uVar1 - uVar5;
      }
      else {
        uVar1 = 0;
      }
    }
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      setBasePriority((uint)bVar9);
    }
    return uVar1;
  }
  uVar15 = FUN_0ca3dfe4(0x2ccfd914,0x3b1);
  puVar3 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
  uVar1 = (uint)uVar15;
  if (!bVar14 || bVar13) {
    uVar4 = (uint)*puVar6;
    uVar5 = 0;
    uVar2 = uVar1;
  }
  else {
    if (uVar1 == 0) {
      return 0xffffffea;
    }
    if (puVar3 == (undefined4 *)0x0) {
      return 0xffffffea;
    }
    if (*(char *)(uVar1 + 0x58) == '\0') {
      FUN_0ca54fa4();
    }
    uVar4 = *(int *)(uVar1 + 8) + 7U & 0xfffffff8;
    uVar2 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar2 = getBasePriority();
    }
    bVar13 = (bool)isCurrentModePrivileged();
    uVar5 = uVar1;
    unaff_r5 = puVar3;
    if (bVar13) {
      setBasePriority(0x80);
    }
  }
  uVar11 = *(int *)(uVar5 + 0x40) - *(int *)(uVar5 + 0x44);
  unaff_r5[1] = uVar11;
  unaff_r5[2] = *(undefined4 *)(uVar5 + 0x44);
  unaff_r5[6] = 0;
  uVar7 = *(uint *)(uVar5 + 0x14);
  uVar1 = uVar11;
  if (uVar7 < uVar11) {
    uVar1 = uVar11 - uVar7;
  }
  if (uVar7 < uVar11) {
    unaff_r5[6] = uVar1;
  }
  piVar12 = *(int **)(uVar5 + 0x38);
  if (piVar12 != (int *)0x0) {
    iVar8 = 0;
    do {
      piVar12 = (int *)*piVar12;
      iVar8 = iVar8 + 1;
    } while (piVar12 != (int *)0x0);
    piVar12 = (int *)(iVar8 * 4);
  }
  *unaff_r5 = (int *)(*(int *)(uVar5 + 0x40) * uVar4 + (int)piVar12);
  unaff_r5[5] = *(undefined4 *)(uVar5 + 0x10);
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority(uVar2 & 0xff);
  }
  unaff_r5[3] = uVar4;
  uVar1 = (uint)*(byte *)(uVar5 + 0x18);
  if (uVar1 != 0) {
    if (*(int *)(uVar5 + 0xc) == 0) {
      uVar1 = 0;
      if (*(int *)(uVar5 + 0x48) < 0) {
        uVar1 = -*(int *)(uVar5 + 0x48);
      }
    }
    else {
      uVar1 = 0;
    }
  }
  unaff_r5[4] = uVar1;
  return 0;
}


