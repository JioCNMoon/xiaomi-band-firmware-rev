// FUN_0c59bf6a @ 0xc59bf6a  (thumb)

uint FUN_0c59bf6a(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *extraout_r1;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 in_r3;
  int *piVar11;
  undefined4 *unaff_r4;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *unaff_r5;
  undefined4 *puVar14;
  int unaff_r7;
  int iVar15;
  int iVar16;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  uVar4 = unaff_r9 << 1;
  if ((uint)(unaff_r9 << 1) < *(uint *)(unaff_r7 + 0x10)) {
    uVar4 = *(uint *)(unaff_r7 + 0x10);
  }
  if (uVar4 < 0xb) {
    uVar4 = 0xb;
    *(undefined4 *)(unaff_r7 + 0xc) = 5;
  }
  else {
    uVar4 = uVar4 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 0xc) = uVar4 >> 1;
  }
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  uVar3 = FUN_0c9c1e5c(uVar4);
  uVar10 = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
  if (unaff_r8 != 0) {
    *(undefined4 *)(unaff_r7 + 4) = uVar10;
    func_0x0c595c58(uVar3,*(undefined4 *)(unaff_r7 + 8));
    uVar10 = *(undefined4 *)(unaff_r7 + 4);
  }
  func_0x0c595e30(*(int *)(unaff_r7 + 0x14) + unaff_r8,uVar10);
  if (unaff_r9 != 10) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 8));
  }
  *(uint *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0xc) << 1 | 1;
  *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x10);
  *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + *(int *)(unaff_r7 + 0x10)) = 0;
  uVar3 = *unaff_r5;
  uVar10 = unaff_r5[1];
  uVar6 = unaff_r5[2];
  puVar14 = (undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *puVar14 = uVar3;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar6;
  unaff_r5[1] = 0;
  unaff_r5[2] = 0;
  if ((unaff_r10 != 0) &&
     (FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe),
     (int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0)) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  }
  uVar4 = FUN_0c59b55c(unaff_r4[1],puVar14);
  if (uVar4 != 0) goto LAB_0c59bc84;
  piVar11 = (int *)*unaff_r4;
  puVar5 = (undefined4 *)piVar11[1];
  if (puVar5 < (undefined4 *)piVar11[2]) {
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = 0;
      *puVar5 = 0;
      *(undefined4 *)((int)puVar5 + 7) = 0;
    }
    piVar11[1] = (int)puVar5 + 0xb;
  }
  else {
    iVar15 = (int)puVar5 - *piVar11;
    uVar4 = iVar15 * -0x45d1745d + 1;
    if (0x1745d174 < uVar4) {
      FUN_0ca47fd4();
      if (*extraout_r1 == '\t') {
        return (uint)(extraout_r1[8] == '\x03');
      }
      return 0;
    }
    uVar7 = piVar11[2] - *piVar11;
    if (uVar7 < 0x7ffffff4) {
      if (uVar7 * 0x745d1746 < uVar4) {
        iVar12 = iVar15 + 0xb;
        goto LAB_0c59bd54;
      }
      if (uVar7 * 0x745d1746 != 0) {
        iVar12 = uVar7 * 2;
        goto LAB_0c59bd54;
      }
      iVar2 = 0;
      iVar12 = 0;
    }
    else {
      iVar12 = -4;
LAB_0c59bd54:
      iVar2 = FUN_0c9c1e5c(iVar12);
      iVar12 = iVar2 + iVar12;
    }
    puVar5 = (undefined4 *)(iVar2 + iVar15);
    if (puVar5 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar2 + iVar15) = 0;
      puVar5[1] = 0;
      *(undefined4 *)((int)puVar5 + 7) = 0;
    }
    iVar15 = *piVar11;
    iVar2 = piVar11[1];
    puVar13 = puVar5;
    if (iVar2 != iVar15) {
      iVar8 = -0xb;
      do {
        iVar16 = iVar2 + iVar8;
        uVar3 = *(undefined4 *)(iVar16 + 4);
        *(undefined4 *)((int)puVar5 + iVar8) = *(undefined4 *)(iVar2 + iVar8);
        *(undefined4 *)((int)puVar5 + iVar8 + 4) = uVar3;
        iVar9 = iVar8 + -0xb;
        uVar1 = *(undefined1 *)(iVar16 + 10);
        *(undefined2 *)((int)puVar5 + iVar8 + 8) = *(undefined2 *)(iVar16 + 8);
        *(undefined1 *)((int)puVar5 + iVar8 + 10) = uVar1;
        iVar8 = iVar9;
      } while (iVar9 != (iVar15 + -0xb) - iVar2);
      puVar13 = (undefined4 *)((iVar15 - iVar2) + (int)puVar5);
    }
    iVar2 = piVar11[2];
    *piVar11 = (int)puVar13;
    piVar11[1] = (int)puVar5 + 0xb;
    piVar11[2] = iVar12;
    if (iVar15 != 0) {
      FUN_0c9c1eac(iVar15,iVar2 - iVar15);
      puVar5 = (undefined4 *)(piVar11[1] + -0xb);
    }
  }
  FUN_0c560390(puVar14,puVar5);
  uVar4 = FUN_0ca4ef40(6,0,0x2cc36470,0x2cc35ea8);
LAB_0c59bc84:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
    uVar4 = FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  return uVar4;
}


