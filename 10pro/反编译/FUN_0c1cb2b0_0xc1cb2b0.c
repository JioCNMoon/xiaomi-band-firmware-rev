// FUN_0c1cb2b0 @ 0xc1cb2b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1cb2b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_r4;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 *unaff_r7;
  uint uVar14;
  uint uVar15;
  undefined4 unaff_r9;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  undefined8 uVar19;
  longlong lVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  longlong lVar23;
  
  *(undefined4 *)(unaff_r7 + 0xb) = param_1;
  *(undefined4 *)((int)unaff_r7 + 0x5c) = param_2;
  FUN_0c1349ac(unaff_r7 + 0xb,(int)unaff_r7 + 100);
  uVar4 = 86400000;
  iVar7 = 0;
  iVar2 = *(int *)(unaff_r7 + 0x11);
  lVar23 = (longlong)(iVar2 / 0x3c) * 60000 + CONCAT44(unaff_r4,unaff_r9);
  FUN_0c67e758((int)lVar23,(int)((ulonglong)lVar23 >> 0x20),86400000);
  uVar9 = 86400000;
  if (-1 < iVar7) {
    uVar9 = 0;
  }
  uVar10 = uVar9 + uVar4;
  iVar7 = iVar7 + (uint)CARRY4(uVar9,uVar4);
  lVar23 = lVar23 - CONCAT44(iVar7,uVar10);
  lVar20 = FUN_0c67e758((int)lVar23,(int)((ulonglong)lVar23 >> 0x20),86400000,0);
  iVar12 = (int)((ulonglong)lVar20 >> 0x20);
  uVar4 = (uint)lVar20;
  uVar9 = 1000;
  iVar8 = 0;
  *(int *)(unaff_r7 + 6) = iVar12;
  *(uint *)((int)unaff_r7 + 0x34) = uVar4;
  FUN_0c67e758(uVar10,iVar7);
  *(int *)((int)unaff_r7 + 0x44) = iVar8;
  *(uint *)(unaff_r7 + 9) = uVar9;
  uVar21 = FUN_0c67e758(uVar10 - uVar9,(iVar7 - iVar8) - (uint)(uVar10 < uVar9),1000,0);
  uVar10 = (uint)(uVar21 >> 0x20);
  uVar9 = (uint)uVar21;
  uVar5 = ((int)(uVar21 & 0xffffff0fffffff) +
           (uVar9 >> 0x1c | (int)((uVar21 & 0xffffff0fffffff) >> 0x20) << 4) + (uVar10 >> 0x18) +
          ((int)uVar10 >> 0x1f & 0xdU)) % 0xf + ((int)uVar10 >> 0x1f & 0xfffffff2U);
  lVar23 = (ulonglong)(uVar9 - uVar5) * 0xeeeeeeef;
  uVar16 = (uint)lVar23;
  iVar7 = ((uVar10 - ((int)uVar5 >> 0x1f)) - (uint)(uVar9 < uVar5)) * -0x11111111 +
          (uVar9 - uVar5) * -0x11111112 + (int)((ulonglong)lVar23 >> 0x20);
  if (iVar7 < 0) {
    bVar18 = 0xfffffffc < uVar16;
    uVar16 = uVar16 + 3;
    iVar7 = iVar7 + (uint)bVar18;
  }
  uVar5 = uVar16 >> 2 | iVar7 << 0x1e;
  uVar16 = (uVar16 >> 2) * 0x10;
  uVar17 = uVar16 - uVar5;
  iVar8 = uVar9 + uVar17 * -4;
  iVar7 = (uVar10 - (((((iVar7 >> 2) << 4 | uVar5 >> 0x1c) - (iVar7 >> 2)) - (uint)(uVar16 < uVar5))
                     * 4 | uVar17 >> 0x1e)) - (uint)(uVar9 < uVar17 * 4);
  lVar23 = uVar21 - CONCAT44(iVar7,iVar8);
  uVar5 = (uint)lVar23;
  uVar9 = (uint)((ulonglong)lVar23 >> 0x20);
  *(int *)((int)unaff_r7 + 0x4c) = iVar7;
  uVar10 = ((uVar5 & 0xfffffff) + (uVar5 >> 0x1c | uVar9 * 0x10 & 0xfffffff) + (uVar9 >> 0x18) +
           ((int)uVar9 >> 0x1f & 0xdU)) % 0xf + ((int)uVar9 >> 0x1f & 0xfffffff2U);
  lVar23 = (ulonglong)(uVar5 - uVar10) * 0xeeeeeeef;
  uVar16 = (uint)lVar23;
  iVar7 = ((uVar9 - ((int)uVar10 >> 0x1f)) - (uint)(uVar5 < uVar10)) * -0x11111111 +
          (uVar5 - uVar10) * -0x11111112 + (int)((ulonglong)lVar23 >> 0x20);
  if (iVar7 < 0) {
    bVar18 = 0xfffffffc < uVar16;
    uVar16 = uVar16 + 3;
    iVar7 = iVar7 + (uint)bVar18;
  }
  uVar5 = uVar16 >> 2 | iVar7 << 0x1e;
  uVar9 = iVar7 >> 2;
  uVar10 = ((uVar16 >> 2 & 0xfffffff) + (uVar5 >> 0x1c | (uVar9 & 0xffffff) << 4) + (uVar9 >> 0x18)
           + (iVar7 >> 0x1f & 0xdU)) % 0xf + (iVar7 >> 0x1f & 0xfffffff2U);
  lVar23 = (ulonglong)(uVar5 - uVar10) * 0xeeeeeeef;
  uVar16 = (uint)lVar23;
  iVar7 = ((uVar9 - ((int)uVar10 >> 0x1f)) - (uint)(uVar5 < uVar10)) * -0x11111111 +
          (uVar5 - uVar10) * -0x11111112 + (int)((ulonglong)lVar23 >> 0x20);
  if (iVar7 < 0) {
    bVar18 = 0xfffffffc < uVar16;
    uVar16 = uVar16 + 3;
    iVar7 = iVar7 + (uint)bVar18;
  }
  uVar10 = uVar16 >> 2 | iVar7 << 0x1e;
  uVar16 = (uVar16 >> 2) * 0x10;
  uVar17 = uVar16 - uVar10;
  uVar13 = uVar5 + uVar17 * -4;
  iVar11 = (uVar9 - (((((iVar7 >> 2) << 4 | uVar10 >> 0x1c) - (iVar7 >> 2)) -
                     (uint)(uVar16 < uVar10)) * 4 | uVar17 >> 0x1e)) - (uint)(uVar5 < uVar17 * 4);
  uVar16 = uVar5 - uVar13;
  uVar9 = (uVar9 - iVar11) - (uint)(uVar5 < uVar13);
  uVar10 = ((uVar16 & 0xfffffff) + (uVar16 >> 0x1c | uVar9 * 0x10 & 0xfffffff) + (uVar9 >> 0x18) +
           ((int)uVar9 >> 0x1f & 0xdU)) % 0xf + ((int)uVar9 >> 0x1f & 0xfffffff2U);
  lVar23 = (ulonglong)(uVar16 - uVar10) * 0xeeeeeeef;
  uVar5 = (uint)lVar23;
  iVar7 = ((uVar9 - ((int)uVar10 >> 0x1f)) - (uint)(uVar16 < uVar10)) * -0x11111111 +
          (uVar16 - uVar10) * -0x11111112 + (int)((ulonglong)lVar23 >> 0x20);
  if (iVar7 < 0) {
    bVar18 = 0xfffffffc < uVar5;
    uVar5 = uVar5 + 3;
    iVar7 = iVar7 + (uint)bVar18;
  }
  uVar22 = FUN_0c67de50(uVar5 >> 2 | iVar7 << 0x1e,iVar7 >> 2);
  unaff_r7[5] = uVar22;
  uVar22 = FUN_0c67de50(uVar13,iVar11);
  unaff_r7[4] = uVar22;
  uVar22 = FUN_0c67de50(iVar8,*(undefined4 *)((int)unaff_r7 + 0x4c));
  unaff_r7[3] = uVar22;
  uVar22 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 9),*(undefined4 *)((int)unaff_r7 + 0x44));
  uVar10 = (uint)(lVar20 + 4);
  unaff_r7[2] = uVar22;
  uVar9 = (uint)((ulonglong)(lVar20 + 4) >> 0x20);
  uVar9 = ((uVar10 & 0x3fffffff) + (uVar10 >> 0x1e | uVar9 * 4 & 0x3fffffff) + (uVar9 >> 0x1c) +
          ((int)uVar9 >> 0x1f & 0xbU)) % 7 + ((int)uVar9 >> 0x1f & 0xfffffffaU);
  if ((int)uVar9 < 0) {
    uVar10 = 7;
  }
  else {
    uVar10 = 0;
  }
  uVar22 = FUN_0c67de50(uVar10 + uVar9,((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar10,uVar9));
  unaff_r7[1] = uVar22;
  uVar22 = FUN_0c67ddd8(iVar2 / 0x3c);
  uVar5 = (((((((iVar12 << 2 | uVar4 >> 0x1e) + iVar12 + (uint)CARRY4(uVar4 * 4,uVar4)) * 8 |
              uVar4 * 5 >> 0x1d) - iVar12) - (uint)(uVar4 * 0x28 < uVar4)) * 0x10 |
           uVar4 * 0x27 >> 0x1c) + iVar12 + (uint)CARRY4(uVar4 * 0x270,uVar4)) * 0x10 |
          uVar4 * 0x271 >> 0x1c;
  uVar4 = uVar4 * 10000;
  *unaff_r7 = uVar22;
  uVar10 = 0x37bb49;
  iVar2 = 0;
  FUN_0c67e758(uVar4,uVar5,0x37bb49);
  uVar9 = 0x37bb49;
  if (-1 < iVar2) {
    uVar9 = 0;
  }
  lVar23 = FUN_0c67e758(uVar4 - (uVar9 + uVar10),
                        (uVar5 - (iVar2 + (uint)CARRY4(uVar9,uVar10))) -
                        (uint)(uVar4 < uVar9 + uVar10),0x37bb49,0);
  *(int *)((int)unaff_r7 + 0x4c) = (int)(lVar23 + 0x7b2);
  *(int *)(unaff_r7 + 9) = (int)((ulonglong)(lVar23 + 0x7b2) >> 0x20);
  while( true ) {
    while( true ) {
      uVar5 = *(uint *)((int)unaff_r7 + 0x4c) - 0x7b1;
      uVar10 = uVar5 & 3;
      uVar9 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x7b1);
      uVar4 = uVar9 & 0x80000000;
      *(uint *)(unaff_r7 + 8) = uVar9;
      if ((int)uVar4 < 0) {
        uVar4 = uVar10 - 1 | 0xfffffffc;
        uVar10 = uVar4 + 1;
        uVar4 = -(uint)(uVar4 != 0xffffffff);
      }
      uVar9 = *(uint *)((int)unaff_r7 + 0x4c) - 0x76d;
      uVar13 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x76d);
      uVar16 = ((uVar9 & 0xfffff) + (uVar9 >> 0x14 | uVar13 * 0x1000 & 0xfffff) +
                (uVar13 * 0x10 >> 0xc) + (uVar13 >> 0x1c) + ((int)uVar13 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar13 >> 0x1f & 0xffffffe8U);
      lVar23 = (ulonglong)(uVar9 - uVar16) * 0xc28f5c29;
      uVar17 = (uint)lVar23;
      iVar2 = ((uVar13 - ((int)uVar16 >> 0x1f)) - (uint)(uVar9 < uVar16)) * -0x3d70a3d7 +
              (uVar9 - uVar16) * -0x70a3d70b + (int)((ulonglong)lVar23 >> 0x20);
      if (iVar2 < 0) {
        bVar18 = 0xfffffffc < uVar17;
        uVar17 = uVar17 + 3;
        iVar2 = iVar2 + (uint)bVar18;
      }
      uVar17 = uVar17 >> 2;
      uVar16 = uVar17 | iVar2 << 0x1e;
      iVar7 = (iVar2 >> 2) * 3 + (uint)CARRY4(uVar16,uVar16) + (uint)CARRY4(uVar16 * 2,uVar16);
      *(uint *)((int)unaff_r7 + 0x3c) = uVar9 + uVar17 * -100;
      *(uint *)((int)unaff_r7 + 0x44) =
           (uVar13 - ((iVar2 >> 2) +
                     iVar7 + (iVar7 * 0x20 | uVar16 * 3 >> 0x1b) +
                             (uint)CARRY4(uVar16 * 3,uVar17 * 0x60) +
                     (uint)CARRY4(uVar16 * 99,uVar16))) - (uint)(uVar9 < uVar17 * 100);
      uVar14 = *(uint *)((int)unaff_r7 + 0x4c) - 0x641;
      uVar15 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x641);
      uVar17 = ((uVar14 >> 0x14 | uVar15 * 0x1000 & 0xfffff) + (uVar14 & 0xfffff) +
                (uVar15 * 0x10 >> 0xc) + (uVar15 >> 0x1c) + ((int)uVar15 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar15 >> 0x1f & 0xffffffe8U);
      lVar23 = (ulonglong)(uVar14 - uVar17) * 0xc28f5c29;
      uVar16 = (uint)lVar23;
      iVar2 = ((uVar15 - ((int)uVar17 >> 0x1f)) - (uint)(uVar14 < uVar17)) * -0x3d70a3d7 +
              (uVar14 - uVar17) * -0x70a3d70b + (int)((ulonglong)lVar23 >> 0x20);
      if (iVar2 < 0) {
        bVar18 = 0xfffffff0 < uVar16;
        uVar16 = uVar16 + 0xf;
        iVar2 = iVar2 + (uint)bVar18;
      }
      uVar16 = uVar16 >> 4;
      uVar17 = uVar16 | iVar2 << 0x1c;
      *(uint *)(unaff_r7 + 7) = uVar14 + uVar16 * -400;
      uVar3 = ((int)uVar4 >> 0x1f) * -4;
      iVar2 = (uVar15 - (((iVar2 >> 4) +
                         (((iVar2 >> 4) * 3 + (uint)CARRY4(uVar17,uVar17) +
                          (uint)CARRY4(uVar17 * 2,uVar17)) * 8 | uVar17 * 3 >> 0x1d) +
                         (uint)CARRY4(uVar17 * 0x18,uVar17)) * 0x10 | uVar17 * 0x19 >> 0x1c)) -
              (uint)(uVar14 < uVar16 * 400);
      uVar16 = uVar3 + uVar10;
      uVar17 = uVar5 - uVar16;
      iVar7 = (*(int *)(unaff_r7 + 8) - (uVar4 + CARRY4(uVar3,uVar10))) - (uint)(uVar5 < uVar16);
      if (iVar7 < 0) {
        bVar18 = 0xfffffffc < uVar17;
        uVar17 = uVar17 + 3;
        iVar7 = iVar7 + (uint)bVar18;
      }
      uVar5 = uVar17 >> 2 | iVar7 << 0x1e;
      uVar10 = *(uint *)((int)unaff_r7 + 0x4c) - 0x7b2;
      iVar12 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x7b2);
      iVar12 = iVar12 + ((iVar12 + (iVar12 * 8 | uVar10 >> 0x1d) + (uint)CARRY4(uVar10 * 8,uVar10))
                         * 8 | uVar10 * 9 >> 0x1d) + (uint)CARRY4(uVar10 * 0x48,uVar10);
      uVar4 = uVar5 + uVar10 * 0x16d;
      if (*(int *)((int)unaff_r7 + 0x44) < 0) {
        uVar16 = 100;
      }
      else {
        uVar16 = 0;
      }
      uVar3 = uVar16 + *(uint *)((int)unaff_r7 + 0x3c);
      uVar17 = uVar9 - uVar3;
      uVar16 = (uVar13 - (*(int *)((int)unaff_r7 + 0x44) +
                         (uint)CARRY4(uVar16,*(uint *)((int)unaff_r7 + 0x3c)))) -
               (uint)(uVar9 < uVar3);
      uVar13 = ((uVar17 & 0xfffff) + (uVar17 >> 0x14 | uVar16 * 0x1000 & 0xfffff) +
                (uVar16 * 0x10 >> 0xc) + (uVar16 >> 0x1c) + ((int)uVar16 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar16 >> 0x1f & 0xffffffe8U);
      lVar23 = (ulonglong)(uVar17 - uVar13) * 0xc28f5c29;
      uVar9 = (uint)lVar23;
      iVar8 = ((uVar16 - ((int)uVar13 >> 0x1f)) - (uint)(uVar17 < uVar13)) * -0x3d70a3d7 +
              (uVar17 - uVar13) * -0x70a3d70b + (int)((ulonglong)lVar23 >> 0x20);
      if (iVar8 < 0) {
        bVar18 = 0xfffffffc < uVar9;
        uVar9 = uVar9 + 3;
        iVar8 = iVar8 + (uint)bVar18;
      }
      uVar9 = uVar9 >> 2 | iVar8 << 0x1e;
      uVar16 = uVar4 - uVar9;
      if (iVar2 < 0) {
        uVar17 = 400;
      }
      else {
        uVar17 = 0;
      }
      uVar13 = uVar17 + *(uint *)(unaff_r7 + 7);
      uVar3 = uVar14 - uVar13;
      uVar13 = (uVar15 - (iVar2 + (uint)CARRY4(uVar17,*(uint *)(unaff_r7 + 7)))) -
               (uint)(uVar14 < uVar13);
      uVar14 = ((uVar3 & 0xfffff) + (uVar3 >> 0x14 | uVar13 * 0x1000 & 0xfffff) +
                (uVar13 * 0x10 >> 0xc) + (uVar13 >> 0x1c) + ((int)uVar13 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar13 >> 0x1f & 0xffffffe8U);
      lVar23 = (ulonglong)(uVar3 - uVar14) * 0xc28f5c29;
      uVar17 = (uint)lVar23;
      iVar2 = ((uVar13 - ((int)uVar14 >> 0x1f)) - (uint)(uVar3 < uVar14)) * -0x3d70a3d7 +
              (uVar3 - uVar14) * -0x70a3d70b + (int)((ulonglong)lVar23 >> 0x20);
      if (iVar2 < 0) {
        bVar18 = 0xfffffff0 < uVar17;
        uVar17 = uVar17 + 0xf;
        iVar2 = iVar2 + (uint)bVar18;
      }
      uVar14 = uVar17 >> 4 | iVar2 << 0x1c;
      uVar13 = uVar16 + uVar14;
      uVar17 = *(uint *)((int)unaff_r7 + 0x34) - uVar13;
      iVar2 = (*(int *)(unaff_r7 + 6) -
              ((((iVar12 + (iVar12 * 4 | uVar10 * 0x49 >> 0x1e) +
                           (uint)CARRY4(uVar10 * 0x49,uVar10 * 0x124) +
                 (iVar7 >> 2) + (uint)CARRY4(uVar5,uVar10 * 0x16d)) - (iVar8 >> 2)) -
               (uint)(uVar4 < uVar9)) + (iVar2 >> 4) + (uint)CARRY4(uVar16,uVar14))) -
              (uint)(*(uint *)((int)unaff_r7 + 0x34) < uVar13);
      uVar4 = *(uint *)((int)unaff_r7 + 0x4c);
      if (-1 < iVar2) break;
      *(uint *)((int)unaff_r7 + 0x4c) = uVar4 - 1;
      *(uint *)(unaff_r7 + 9) = *(int *)(unaff_r7 + 9) - (uint)(uVar4 == 0);
    }
    uVar9 = (uint)((ulonglong)uVar4 * 0xc28f5c29);
    iVar7 = *(int *)(unaff_r7 + 9) * -0x3d70a3d7 + uVar4 * -0x70a3d70b +
            (int)((ulonglong)uVar4 * 0xc28f5c29 >> 0x20);
    if ((uVar4 & 3) == 0) {
      iVar12 = 0x16e;
    }
    else {
      iVar12 = 0x16d;
    }
    uVar5 = iVar7 + (0x147ae147 < uVar9) + 0x51eb851;
    uVar16 = uVar5 >> 2 | uVar9 << 0x1e;
    uVar4 = iVar7 + (0x147ae14f < uVar9) + 0x51eb851;
    uVar10 = uVar4 >> 4 | uVar9 << 0x1c;
    uVar4 = (iVar12 - (uint)(uVar16 < 0x28f5c29 &&
                            (uint)(0xf5c28f5c < (uVar9 + 0xeb851eb8 >> 2 | uVar5 * 0x40000000)) <=
                            uVar16 + 0xfd70a3d8)) +
            (uint)(uVar10 < 0xa3d70b &&
                  (uint)(0x3d70a3d6 < (uVar9 + 0xeb851eb0 >> 4 | uVar4 * 0x10000000)) <=
                  uVar10 - 0xa3d70a);
    iVar7 = (int)uVar4 >> 0x1f;
    if ((int)((iVar2 - iVar7) - (uint)(uVar17 < uVar4)) < 0 !=
        (SBORROW4(iVar2,iVar7) != SBORROW4(iVar2 - iVar7,(uint)(uVar17 < uVar4)))) break;
    uVar4 = *(uint *)((int)unaff_r7 + 0x4c);
    *(uint *)((int)unaff_r7 + 0x4c) = uVar4 + 1;
    *(uint *)(unaff_r7 + 9) = *(int *)(unaff_r7 + 9) + (uint)(0xfffffffe < uVar4);
  }
  if (iVar2 < (int)(uint)(uVar17 < 0x1f)) {
    uVar1 = 0;
  }
  else {
    bVar18 = uVar17 < 0x1f;
    uVar17 = uVar17 - 0x1f;
    uVar4 = uVar4 - 0x151;
    iVar2 = iVar2 - (uint)bVar18;
    iVar7 = (int)uVar4 >> 0x1f;
    if ((int)((iVar2 - iVar7) - (uint)(uVar17 < uVar4)) < 0 ==
        (SBORROW4(iVar2,iVar7) != SBORROW4(iVar2 - iVar7,(uint)(uVar17 < uVar4)))) {
      bVar18 = uVar17 < uVar4;
      uVar17 = uVar17 - uVar4;
      iVar2 = (iVar2 - iVar7) - (uint)bVar18;
      if (iVar2 < (int)(uint)(uVar17 < 0x1f)) {
        uVar1 = 2;
      }
      else {
        iVar7 = iVar2 - (uint)(uVar17 < 0x1f);
        if (iVar7 < (int)(uint)(uVar17 - 0x1f < 0x1e)) {
          uVar1 = 3;
          uVar17 = uVar17 - 0x1f;
          iVar2 = iVar7;
        }
        else {
          iVar7 = iVar2 - (uint)(uVar17 < 0x3d);
          if (iVar7 < (int)(uint)(uVar17 - 0x3d < 0x1f)) {
            uVar1 = 4;
            uVar17 = uVar17 - 0x3d;
            iVar2 = iVar7;
          }
          else {
            iVar7 = iVar2 - (uint)(uVar17 < 0x5c);
            if (iVar7 < (int)(uint)(uVar17 - 0x5c < 0x1e)) {
              uVar1 = 5;
              uVar17 = uVar17 - 0x5c;
              iVar2 = iVar7;
            }
            else {
              iVar7 = iVar2 - (uint)(uVar17 < 0x7a);
              if (iVar7 < (int)(uint)(uVar17 - 0x7a < 0x1f)) {
                uVar1 = 6;
                uVar17 = uVar17 - 0x7a;
                iVar2 = iVar7;
              }
              else {
                iVar7 = iVar2 - (uint)(uVar17 < 0x99);
                if (iVar7 < (int)(uint)(uVar17 - 0x99 < 0x1f)) {
                  uVar1 = 7;
                  uVar17 = uVar17 - 0x99;
                  iVar2 = iVar7;
                }
                else {
                  iVar7 = iVar2 - (uint)(uVar17 < 0xb8);
                  if (iVar7 < (int)(uint)(uVar17 - 0xb8 < 0x1e)) {
                    uVar1 = 8;
                    uVar17 = uVar17 - 0xb8;
                    iVar2 = iVar7;
                  }
                  else {
                    iVar7 = iVar2 - (uint)(uVar17 < 0xd6);
                    if (iVar7 < (int)(uint)(uVar17 - 0xd6 < 0x1f)) {
                      uVar1 = 9;
                      uVar17 = uVar17 - 0xd6;
                      iVar2 = iVar7;
                    }
                    else {
                      iVar7 = iVar2 - (uint)(uVar17 < 0xf5);
                      if ((int)(uint)(uVar17 - 0xf5 < 0x1e) <= iVar7) {
                        bVar18 = uVar17 < 0x113;
                        uVar17 = uVar17 - 0x113;
                        lVar23 = (ulonglong)_FUN_0c1cb684 << 0x20;
                        iVar2 = iVar2 - (uint)bVar18;
                        goto LAB_0c1cb23a;
                      }
                      uVar1 = 10;
                      uVar17 = uVar17 - 0xf5;
                      iVar2 = iVar7;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar1 = 1;
    }
  }
  lVar23 = FUN_0c67de50(uVar1,0);
LAB_0c1cb23a:
  uVar22 = FUN_0c67de50(*(undefined4 *)((int)unaff_r7 + 0x4c),*(undefined4 *)(unaff_r7 + 9));
  puVar6 = *(undefined8 **)(unaff_r7 + 0x17);
  *puVar6 = uVar22;
  puVar6[1] = lVar23;
  uVar19 = FUN_0c67de50(uVar17 + 1,iVar2 + (uint)(0xfffffffe < uVar17));
  iVar2 = *(int *)(unaff_r7 + 0x17);
  *(undefined8 *)(iVar2 + 0x18) = unaff_r7[5];
  *(undefined8 *)(iVar2 + 0x20) = unaff_r7[4];
  *(undefined8 *)(iVar2 + 0x28) = unaff_r7[3];
  *(undefined8 *)(iVar2 + 0x30) = unaff_r7[2];
  *(undefined8 *)(iVar2 + 0x38) = unaff_r7[1];
  uVar22 = *unaff_r7;
  *(undefined8 *)(iVar2 + 0x10) = uVar19;
  *(undefined8 *)(iVar2 + 0x40) = uVar22;
  return 1;
}


