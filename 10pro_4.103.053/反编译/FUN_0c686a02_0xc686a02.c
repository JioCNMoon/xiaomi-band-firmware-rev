// FUN_0c686a02 @ 0xc686a02  (thumb)

void FUN_0c686a02(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_r4;
  int iVar9;
  int *piVar10;
  int unaff_r5;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  
  uVar13 = *(undefined4 *)(unaff_r7 + 0x20);
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0xc) - param_3 / param_4;
  uVar3 = func_0x0c596200(uVar13);
  func_0x0c596308(uVar3,0x200dbb78,2);
  *(undefined2 *)(unaff_r7 + 0x3c) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x3e) = 0xff;
  func_0x0c596710(uVar3,*(undefined4 *)(unaff_r7 + 0x3c),0);
  func_0x0c596690(uVar3,2,0);
  func_0x0c5960e8(uVar3,4,0);
  func_0x0c596d18(uVar3,5,0);
  func_0x0c597290(uVar3,1,0,*(int *)(unaff_r7 + 0x24) + -1);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar13;
  uVar3 = func_0x0c597170(uVar13);
  *(undefined4 *)(unaff_r7 + 0x54) = uVar3;
  uVar13 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar3,uVar13,0);
  *(undefined2 *)(unaff_r7 + 0x40) = 0xcccc;
  *(undefined1 *)(unaff_r7 + 0x42) = 0xcc;
  func_0x0c5966a0(uVar3,*(undefined4 *)(unaff_r7 + 0x40),0);
  iVar14 = *(int *)(unaff_r7 + 0x10);
  func_0x0c5973b8(uVar3,0x2cc8e008,iVar14);
  *(int *)(unaff_r7 + 0x60) = iVar14;
  if (iVar14 == unaff_r10) {
    uVar3 = 2;
    *(undefined4 *)(unaff_r7 + 0x24) = 1;
  }
  else {
    uVar3 = func_0x0c597170(*(undefined4 *)(unaff_r7 + 0x20));
    *(undefined4 *)(unaff_r7 + 0x58) = uVar3;
    uVar13 = FUN_0c909348(0x2011a088);
    func_0x0c595d58(uVar3,uVar13,0);
    *(undefined1 *)(unaff_r7 + 0x46) = 0xff;
    *(undefined2 *)(unaff_r7 + 0x44) = 0x2750;
    func_0x0c5966a0(uVar3,*(undefined4 *)(unaff_r7 + 0x44),0);
    func_0x0c5973b8(uVar3,0x2cc8e008);
    uVar3 = 3;
    *(undefined4 *)(unaff_r7 + 0x24) = 2;
    *(int *)(unaff_r7 + 100) = unaff_r10;
  }
  uVar15 = (uint)(iVar14 != unaff_r10);
  *(undefined4 *)(unaff_r7 + 4) = uVar3;
  if (unaff_r5 == *(int *)(unaff_r7 + 0x10)) {
    func_0x0c5974f0(*(undefined4 *)(unaff_r7 + 0x20));
  }
  else {
    uVar3 = func_0x0c597170();
    uVar15 = *(uint *)(unaff_r7 + 0x24);
    iVar14 = unaff_r7 + 0xc0 + uVar15 * 4;
    *(undefined4 *)(iVar14 + -0x6c) = uVar3;
    *(int *)(unaff_r7 + 0x24) = iVar14;
    uVar13 = FUN_0c909348(0x2011a088);
    func_0x0c595d58(uVar3,uVar13,0);
    *(undefined2 *)(unaff_r7 + 0x48) = 0x2750;
    *(undefined1 *)(unaff_r7 + 0x4a) = 0xff;
    func_0x0c5966a0(uVar3,*(undefined4 *)(unaff_r7 + 0x48),0);
    func_0x0c5973b8(uVar3,0x2cc8e008);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
    *(int *)(*(int *)(unaff_r7 + 0x24) + -0x60) = unaff_r5;
    func_0x0c5974f0(uVar3);
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 4);
  }
  iVar14 = *(int *)(unaff_r7 + 0x14);
  if (unaff_r9 < iVar14) {
    *(undefined4 *)(unaff_r7 + 0x14) = unaff_r11;
    iVar9 = 0;
    puVar16 = (undefined4 *)(unaff_r7 + 0x54);
    *(int *)(unaff_r7 + 0x20) = unaff_r7 + 0x6c;
    do {
      iVar4 = func_0x0c596fa0(puVar16[iVar9]);
      iVar5 = (*(int *)(unaff_r7 + 0xc) -
              (*(int *)(unaff_r7 + 8) * (*(int *)(unaff_r7 + 0x60 + iVar9 * 4) - unaff_r9)) /
              (iVar14 - unaff_r9)) - iVar4 / 2;
      if (iVar5 < *(int *)(unaff_r7 + 0x1c)) {
        iVar5 = *(int *)(unaff_r7 + 0x1c);
      }
      iVar6 = *(int *)(unaff_r7 + 0x18);
      *(int *)(unaff_r7 + 0x78 + iVar9 * 4) = iVar4;
      iVar6 = iVar6 - iVar4;
      if (iVar6 <= iVar5) {
        iVar5 = iVar6;
      }
      *(int *)(*(int *)(unaff_r7 + 0x20) + iVar9 * 4) = iVar5;
      iVar9 = iVar9 + 1;
    } while (*(int *)(unaff_r7 + 0x24) != iVar9);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
    iVar14 = *(int *)(unaff_r7 + 0x24) << 2;
  }
  else {
    puVar16 = (undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 **)(unaff_r7 + 8) = puVar16;
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x24) << 2;
    *(undefined4 *)(unaff_r7 + 0x10) = unaff_r11;
    *(int **)(unaff_r7 + 0x20) = (int *)(unaff_r7 + 0x6c);
    *(undefined4 **)(unaff_r7 + 0x14) = puVar16 + *(int *)(unaff_r7 + 0x24);
    piVar10 = (int *)(unaff_r7 + 0x78);
    piVar11 = (int *)(unaff_r7 + 0x6c);
    do {
      puVar8 = puVar16 + 1;
      iVar9 = func_0x0c596fa0(*puVar16);
      iVar14 = unaff_r4 - iVar9 / 2;
      if (iVar14 < *(int *)(unaff_r7 + 0x1c)) {
        iVar14 = *(int *)(unaff_r7 + 0x1c);
      }
      iVar5 = *(int *)(unaff_r7 + 0x18);
      *piVar10 = iVar9;
      iVar5 = iVar5 - iVar9;
      if (iVar14 <= iVar5) {
        iVar5 = iVar14;
      }
      puVar7 = *(undefined4 **)(unaff_r7 + 0x14);
      *piVar11 = iVar5;
      piVar10 = piVar10 + 1;
      piVar11 = piVar11 + 1;
      puVar16 = puVar8;
    } while (puVar8 != puVar7);
    puVar16 = *(undefined4 **)(unaff_r7 + 8);
    iVar14 = *(int *)(unaff_r7 + 0xc);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
  }
  uVar1 = uRam2cdcdf10;
  uVar13 = uRam2cdcdf0c;
  *(undefined4 *)(unaff_r7 + 0x84) = uRam2cdcdf08;
  *(undefined4 *)(unaff_r7 + 0x88) = uVar13;
  *(undefined4 *)(unaff_r7 + 0x8c) = uVar1;
  if (uVar15 == 0) {
    iVar5 = unaff_r7 + 0xc0 + *(int *)(unaff_r7 + 0x84) * 4;
    iVar9 = *(int *)(unaff_r7 + 0x18) - *(int *)(iVar5 + -0x48);
    if (iVar9 < *(int *)(iVar5 + -0x54)) {
      *(int *)(iVar5 + -0x54) = iVar9;
    }
    goto LAB_0c68636c;
  }
  if (*(int *)(unaff_r7 + 0x24) == 1) {
LAB_0c6862b8:
    iVar5 = unaff_r7 + 0xc0 + *(int *)(unaff_r7 + 0x84) * 4;
    iVar9 = unaff_r7 + 0xc0 + *(int *)(unaff_r7 + 0x88) * 4;
    iVar5 = *(int *)(iVar5 + -0x48) + *(int *)(iVar5 + -0x54) + 4;
    if (*(int *)(iVar9 + -0x54) < iVar5) {
      *(int *)(iVar9 + -0x54) = iVar5;
    }
  }
  else {
    if (*(int *)(unaff_r7 + 0x70) < *(int *)(unaff_r7 + 0x6c)) {
      *(undefined4 *)(unaff_r7 + 0x84) = 1;
      *(undefined4 *)(unaff_r7 + 0x88) = 0;
    }
    if (*(int *)(unaff_r7 + 0x24) != 3) goto LAB_0c6862b8;
    iVar5 = *(int *)(unaff_r7 + 0x84);
    iVar9 = *(int *)(unaff_r7 + iVar5 * 4 + 0x6c);
    if (*(int *)(unaff_r7 + 0x74) < iVar9) {
      if (uVar15 != 2) {
        iVar9 = *(int *)(unaff_r7 + 0x88);
      }
      *(int *)(unaff_r7 + 0x8c) = iVar5;
      *(undefined4 *)(unaff_r7 + 0x84) = 2;
      if (uVar15 == 2) goto LAB_0c686c34;
    }
    else if (uVar15 == 2) {
LAB_0c686c34:
      iVar4 = *(int *)(unaff_r7 + 0x88);
      iVar5 = *(int *)(unaff_r7 + 0x8c);
      iVar9 = iVar4;
      if (*(int *)(unaff_r7 + iVar5 * 4 + 0x6c) < *(int *)(unaff_r7 + iVar4 * 4 + 0x6c)) {
        *(int *)(unaff_r7 + 0x88) = iVar5;
        *(int *)(unaff_r7 + 0x8c) = iVar4;
        iVar9 = iVar5;
        iVar5 = iVar4;
      }
    }
    else {
      iVar9 = *(int *)(unaff_r7 + 0x88);
      iVar5 = *(int *)(unaff_r7 + 0x8c);
    }
    iVar4 = unaff_r7 + 0xc0 + *(int *)(unaff_r7 + 0x84) * 4;
    iVar6 = *(int *)(unaff_r7 + iVar9 * 4 + 0x6c);
    iVar4 = *(int *)(iVar4 + -0x48) + *(int *)(iVar4 + -0x54) + 4;
    if (iVar4 <= iVar6) {
      iVar4 = iVar6;
    }
    iVar9 = iVar9 * 4 + unaff_r7 + 0xc0;
    *(int *)(iVar9 + -0x54) = iVar4;
    iVar6 = unaff_r7 + 0xc0 + iVar5 * 4;
    iVar5 = *(int *)(iVar6 + -0x54);
    iVar9 = *(int *)(iVar9 + -0x48) + iVar4 + 4;
    if (iVar9 < iVar5) {
      iVar9 = iVar5;
    }
    *(int *)(iVar6 + -0x54) = iVar9;
  }
  iVar5 = unaff_r7 + 0xc0 + *(int *)(unaff_r7 + uVar15 * 4 + 0x84) * 4;
  iVar9 = *(int *)(unaff_r7 + 0x18) - *(int *)(iVar5 + -0x48);
  if (*(int *)(iVar5 + -0x54) <= iVar9) {
    iVar9 = *(int *)(iVar5 + -0x54);
  }
  *(int *)(iVar5 + -0x54) = iVar9;
  iVar5 = unaff_r7 + 0xc0 + *(int *)(unaff_r7 + (uVar15 - 1) * 4 + 0x84) * 4;
  iVar4 = (iVar9 - *(int *)(iVar5 + -0x48)) + -4;
  iVar9 = *(int *)(iVar5 + -0x54);
  if (iVar4 < iVar9) {
    iVar9 = *(int *)(unaff_r7 + 0x1c);
    if (*(int *)(unaff_r7 + 0x1c) < iVar4) {
      iVar9 = iVar4;
    }
    *(int *)(iVar5 + -0x54) = iVar9;
  }
  if (uVar15 - 1 != 0) {
    iVar5 = unaff_r7 + 0xc0 + *(int *)(unaff_r7 + 0x84) * 4;
    iVar9 = (iVar9 - *(int *)(iVar5 + -0x48)) + -4;
    if (iVar9 < *(int *)(iVar5 + -0x54)) {
      if (iVar9 < *(int *)(unaff_r7 + 0x1c)) {
        iVar9 = *(int *)(unaff_r7 + 0x1c);
      }
      *(int *)(iVar5 + -0x54) = iVar9;
    }
  }
LAB_0c68636c:
  puVar8 = *(undefined4 **)(unaff_r7 + 0x20);
  puVar7 = puVar16;
  do {
    puVar12 = puVar7 + 1;
    func_0x0c597290(*puVar7,3,0xfffffffc,*puVar8);
    puVar8 = puVar8 + 1;
    puVar7 = puVar12;
  } while (puVar12 != (undefined4 *)(iVar14 + (int)puVar16));
  iVar14 = FUN_0c685d90(5);
  uVar13 = func_0x0c595bb0(uVar3);
  func_0x0c596f60(uVar13,0);
  func_0x0c597288(uVar13,0);
  func_0x0c5975c0(uVar13,0);
  func_0x0c595bc8(uVar13,0);
  func_0x0c596568(uVar13,0);
  func_0x0c595d88(uVar13,0);
  func_0x0c5964b8(uVar13,0x10);
  func_0x0c596670(uVar13,0x200007d1);
  func_0x0c5964c0(uVar13,0x200007d1);
  func_0x0c596d90(uVar13,1,0);
  func_0x0c596128(uVar13,0);
  func_0x0c595d68(uVar13,2,1);
  func_0x0c597180(uVar13,0);
  func_0x0c597290(uVar13,5,*(undefined4 *)(*(int *)(iVar14 + 4) + 8),
                  *(undefined4 *)(*(int *)(iVar14 + 4) + 0xc));
  uVar1 = func_0x0c597170(uVar13);
  uVar2 = FUN_0c909348(0x20119fd4);
  func_0x0c595d58(uVar1,uVar2,0);
  *(undefined2 *)(unaff_r7 + 0x4c) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x4e) = 0xff;
  func_0x0c5966a0(uVar1,*(undefined4 *)(unaff_r7 + 0x4c),0);
  func_0x0c5973b8(uVar1,0x2cc99a18,unaff_r5);
  uVar13 = func_0x0c597170(uVar13);
  uVar1 = FUN_0c909348(0x2011a0b8);
  func_0x0c595d58(uVar13,uVar1,0);
  *(undefined2 *)(unaff_r7 + 0x50) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x52) = 0xff;
  func_0x0c5966a0(uVar13,*(undefined4 *)(unaff_r7 + 0x50),0);
  func_0x0c596868(uVar13,0x99,0);
  func_0x0c5962d0(uVar13,0xfffffff8,0);
  func_0x0c595c20(uVar13,0x2cc5ff28);
  uVar3 = FUN_0c8753e0(uVar3);
  func_0x0c596f60(uVar3,0);
  FUN_0c875458(uVar3,0x2cc60abc);
  iVar14 = FUN_0c685d90(5);
  func_0x0c597290(uVar3,5,*(undefined4 *)(*(int *)(iVar14 + 4) + 0x10),
                  *(undefined4 *)(*(int *)(iVar14 + 4) + 0x14));
  func_0x0c5964b8(uVar3,0x400);
  func_0x0c595e50(uVar3,0xc685da9,7,4);
  return;
}


