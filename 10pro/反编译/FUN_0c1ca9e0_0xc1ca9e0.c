// FUN_0c1ca9e0 @ 0xc1ca9e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1ca9e0(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  longlong lVar23;
  ulonglong uVar24;
  longlong lVar25;
  undefined8 uVar26;
  undefined8 *in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_54 [36];
  int iStack_30;
  
  iVar2 = FUN_0c1ca944(param_1,&uStack_68);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_0c67e3e0(uStack_68,uStack_64,uStack_68,uStack_64);
  if (iVar2 == 0) {
    lVar23 = _fusion_center_update_device(uStack_68,uStack_64);
    uVar3 = (undefined4)((ulonglong)lVar23 >> 0x20);
    if (in_stack_00000004 == 0) {
      uVar4 = 86400000;
      iVar2 = 0;
      FUN_0c67e758((int)lVar23,uVar3,86400000);
      uVar12 = 86400000;
      if (-1 < iVar2) {
        uVar12 = 0;
      }
      uVar13 = uVar12 + uVar4;
      iVar2 = iVar2 + (uint)CARRY4(uVar12,uVar4);
      lVar23 = lVar23 - CONCAT44(iVar2,uVar13);
      lVar23 = FUN_0c67e758((int)lVar23,(int)((ulonglong)lVar23 >> 0x20),86400000,0);
      iVar11 = (int)((ulonglong)lVar23 >> 0x20);
      uVar4 = (uint)lVar23;
      uVar5 = 1000;
      iVar9 = 0;
      FUN_0c67e758(uVar13,iVar2,1000);
      uVar24 = FUN_0c67e758(uVar13 - uVar5,(iVar2 - iVar9) - (uint)(uVar13 < uVar5),1000,0);
      uVar13 = (uint)(uVar24 >> 0x20);
      uVar12 = (uint)uVar24;
      uVar6 = ((int)(uVar24 & 0xffffff0fffffff) +
               (uVar12 >> 0x1c | (int)((uVar24 & 0xffffff0fffffff) >> 0x20) << 4) + (uVar13 >> 0x18)
              + ((int)uVar13 >> 0x1f & 0xdU)) % 0xf + ((int)uVar13 >> 0x1f & 0xfffffff2U);
      lVar25 = (ulonglong)(uVar12 - uVar6) * 0xeeeeeeef;
      uVar20 = (uint)lVar25;
      iVar2 = ((uVar13 - ((int)uVar6 >> 0x1f)) - (uint)(uVar12 < uVar6)) * -0x11111111 +
              (uVar12 - uVar6) * -0x11111112 + (int)((ulonglong)lVar25 >> 0x20);
      if (iVar2 < 0) {
        bVar22 = 0xfffffffc < uVar20;
        uVar20 = uVar20 + 3;
        iVar2 = iVar2 + (uint)bVar22;
      }
      uVar6 = uVar20 >> 2 | iVar2 << 0x1e;
      uVar20 = (uVar20 >> 2) * 0x10;
      uVar14 = uVar20 - uVar6;
      iVar15 = uVar12 + uVar14 * -4;
      iVar2 = (uVar13 - (((((iVar2 >> 2) << 4 | uVar6 >> 0x1c) - (iVar2 >> 2)) -
                         (uint)(uVar20 < uVar6)) * 4 | uVar14 >> 0x1e)) -
              (uint)(uVar12 < uVar14 * 4);
      lVar25 = uVar24 - CONCAT44(iVar2,iVar15);
      uVar6 = (uint)lVar25;
      uVar12 = (uint)((ulonglong)lVar25 >> 0x20);
      uVar13 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | uVar12 * 0x10 & 0xfffffff) + (uVar12 >> 0x18)
               + ((int)uVar12 >> 0x1f & 0xdU)) % 0xf + ((int)uVar12 >> 0x1f & 0xfffffff2U);
      lVar25 = (ulonglong)(uVar6 - uVar13) * 0xeeeeeeef;
      uVar20 = (uint)lVar25;
      iVar21 = ((uVar12 - ((int)uVar13 >> 0x1f)) - (uint)(uVar6 < uVar13)) * -0x11111111 +
               (uVar6 - uVar13) * -0x11111112 + (int)((ulonglong)lVar25 >> 0x20);
      if (iVar21 < 0) {
        bVar22 = 0xfffffffc < uVar20;
        uVar20 = uVar20 + 3;
        iVar21 = iVar21 + (uint)bVar22;
      }
      uVar6 = uVar20 >> 2 | iVar21 << 0x1e;
      uVar12 = iVar21 >> 2;
      uVar13 = ((uVar20 >> 2 & 0xfffffff) + (uVar6 >> 0x1c | (uVar12 & 0xffffff) << 4) +
                (uVar12 >> 0x18) + (iVar21 >> 0x1f & 0xdU)) % 0xf + (iVar21 >> 0x1f & 0xfffffff2U);
      lVar25 = (ulonglong)(uVar6 - uVar13) * 0xeeeeeeef;
      uVar20 = (uint)lVar25;
      iVar21 = ((uVar12 - ((int)uVar13 >> 0x1f)) - (uint)(uVar6 < uVar13)) * -0x11111111 +
               (uVar6 - uVar13) * -0x11111112 + (int)((ulonglong)lVar25 >> 0x20);
      if (iVar21 < 0) {
        bVar22 = 0xfffffffc < uVar20;
        uVar20 = uVar20 + 3;
        iVar21 = iVar21 + (uint)bVar22;
      }
      uVar13 = uVar20 >> 2 | iVar21 << 0x1e;
      uVar20 = (uVar20 >> 2) * 0x10;
      uVar14 = uVar20 - uVar13;
      uVar18 = uVar6 + uVar14 * -4;
      iVar16 = (uVar12 - (((((iVar21 >> 2) << 4 | uVar13 >> 0x1c) - (iVar21 >> 2)) -
                          (uint)(uVar20 < uVar13)) * 4 | uVar14 >> 0x1e)) -
               (uint)(uVar6 < uVar14 * 4);
      uVar20 = uVar6 - uVar18;
      uVar12 = (uVar12 - iVar16) - (uint)(uVar6 < uVar18);
      uVar13 = ((uVar20 & 0xfffffff) + (uVar20 >> 0x1c | uVar12 * 0x10 & 0xfffffff) +
                (uVar12 >> 0x18) + ((int)uVar12 >> 0x1f & 0xdU)) % 0xf +
               ((int)uVar12 >> 0x1f & 0xfffffff2U);
      lVar25 = (ulonglong)(uVar20 - uVar13) * 0xeeeeeeef;
      uVar6 = (uint)lVar25;
      iVar21 = ((uVar12 - ((int)uVar13 >> 0x1f)) - (uint)(uVar20 < uVar13)) * -0x11111111 +
               (uVar20 - uVar13) * -0x11111112 + (int)((ulonglong)lVar25 >> 0x20);
      if (iVar21 < 0) {
        bVar22 = 0xfffffffc < uVar6;
        uVar6 = uVar6 + 3;
        iVar21 = iVar21 + (uint)bVar22;
      }
      uStack_90 = FUN_0c67de50(uVar6 >> 2 | iVar21 << 0x1e,iVar21 >> 2);
      uStack_98 = FUN_0c67de50(uVar18,iVar16);
      uStack_a0 = FUN_0c67de50(iVar15,iVar2);
      uStack_a8 = FUN_0c67de50(uVar5,iVar9);
      uVar13 = (uint)(lVar23 + 4);
      uVar12 = (uint)((ulonglong)(lVar23 + 4) >> 0x20);
      uVar12 = ((uVar13 & 0x3fffffff) + (uVar13 >> 0x1e | uVar12 * 4 & 0x3fffffff) +
                (uVar12 >> 0x1c) + ((int)uVar12 >> 0x1f & 0xbU)) % 7 +
               ((int)uVar12 >> 0x1f & 0xfffffffaU);
      if ((int)uVar12 < 0) {
        uVar13 = 7;
      }
      else {
        uVar13 = 0;
      }
      uStack_b0 = FUN_0c67de50(uVar13 + uVar12,((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar13,uVar12));
      uVar5 = (((((((iVar11 << 2 | uVar4 >> 0x1e) + iVar11 + (uint)CARRY4(uVar4 * 4,uVar4)) * 8 |
                  uVar4 * 5 >> 0x1d) - iVar11) - (uint)(uVar4 * 0x28 < uVar4)) * 0x10 |
               uVar4 * 0x27 >> 0x1c) + iVar11 + (uint)CARRY4(uVar4 * 0x270,uVar4)) * 0x10 |
              uVar4 * 0x271 >> 0x1c;
      uVar4 = uVar4 * 10000;
      uVar13 = 0x37bb49;
      iVar2 = 0;
      FUN_0c67e758(uVar4,uVar5,0x37bb49);
      uVar12 = 0x37bb49;
      if (-1 < iVar2) {
        uVar12 = 0;
      }
      lVar25 = FUN_0c67e758(uVar4 - (uVar12 + uVar13),
                            (uVar5 - (iVar2 + (uint)CARRY4(uVar12,uVar13))) -
                            (uint)(uVar4 < uVar12 + uVar13),0x37bb49,0);
      uStack_b8 = 0;
      uVar24 = lVar25 + 0x7b2;
    }
    else {
      uStack_60 = FUN_0c67e758((int)lVar23,uVar3,1000,0);
      FUN_0c1349ac(&uStack_60,auStack_54);
      uVar4 = 86400000;
      iVar2 = 0;
      lVar23 = (longlong)(iStack_30 / 0x3c) * 60000 + lVar23;
      FUN_0c67e758((int)lVar23,(int)((ulonglong)lVar23 >> 0x20),86400000);
      uVar12 = 86400000;
      if (-1 < iVar2) {
        uVar12 = 0;
      }
      uVar13 = uVar12 + uVar4;
      iVar2 = iVar2 + (uint)CARRY4(uVar12,uVar4);
      lVar23 = lVar23 - CONCAT44(iVar2,uVar13);
      lVar23 = FUN_0c67e758((int)lVar23,(int)((ulonglong)lVar23 >> 0x20),86400000,0);
      iVar11 = (int)((ulonglong)lVar23 >> 0x20);
      uVar4 = (uint)lVar23;
      uVar5 = 1000;
      iVar9 = 0;
      FUN_0c67e758(uVar13,iVar2);
      uVar24 = FUN_0c67e758(uVar13 - uVar5,(iVar2 - iVar9) - (uint)(uVar13 < uVar5),1000,0);
      uVar13 = (uint)(uVar24 >> 0x20);
      uVar12 = (uint)uVar24;
      uVar6 = ((int)(uVar24 & 0xffffff0fffffff) +
               (uVar12 >> 0x1c | (int)((uVar24 & 0xffffff0fffffff) >> 0x20) << 4) + (uVar13 >> 0x18)
              + ((int)uVar13 >> 0x1f & 0xdU)) % 0xf + ((int)uVar13 >> 0x1f & 0xfffffff2U);
      lVar25 = (ulonglong)(uVar12 - uVar6) * 0xeeeeeeef;
      uVar20 = (uint)lVar25;
      iVar2 = ((uVar13 - ((int)uVar6 >> 0x1f)) - (uint)(uVar12 < uVar6)) * -0x11111111 +
              (uVar12 - uVar6) * -0x11111112 + (int)((ulonglong)lVar25 >> 0x20);
      if (iVar2 < 0) {
        bVar22 = 0xfffffffc < uVar20;
        uVar20 = uVar20 + 3;
        iVar2 = iVar2 + (uint)bVar22;
      }
      uVar6 = uVar20 >> 2 | iVar2 << 0x1e;
      uVar20 = (uVar20 >> 2) * 0x10;
      uVar14 = uVar20 - uVar6;
      iVar21 = uVar12 + uVar14 * -4;
      iVar2 = (uVar13 - (((((iVar2 >> 2) << 4 | uVar6 >> 0x1c) - (iVar2 >> 2)) -
                         (uint)(uVar20 < uVar6)) * 4 | uVar14 >> 0x1e)) -
              (uint)(uVar12 < uVar14 * 4);
      lVar25 = uVar24 - CONCAT44(iVar2,iVar21);
      uVar6 = (uint)lVar25;
      uVar12 = (uint)((ulonglong)lVar25 >> 0x20);
      uVar13 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | uVar12 * 0x10 & 0xfffffff) + (uVar12 >> 0x18)
               + ((int)uVar12 >> 0x1f & 0xdU)) % 0xf + ((int)uVar12 >> 0x1f & 0xfffffff2U);
      lVar25 = (ulonglong)(uVar6 - uVar13) * 0xeeeeeeef;
      uVar20 = (uint)lVar25;
      iVar15 = ((uVar12 - ((int)uVar13 >> 0x1f)) - (uint)(uVar6 < uVar13)) * -0x11111111 +
               (uVar6 - uVar13) * -0x11111112 + (int)((ulonglong)lVar25 >> 0x20);
      if (iVar15 < 0) {
        bVar22 = 0xfffffffc < uVar20;
        uVar20 = uVar20 + 3;
        iVar15 = iVar15 + (uint)bVar22;
      }
      uVar6 = uVar20 >> 2 | iVar15 << 0x1e;
      uVar12 = iVar15 >> 2;
      uVar13 = ((uVar20 >> 2 & 0xfffffff) + (uVar6 >> 0x1c | (uVar12 & 0xffffff) << 4) +
                (uVar12 >> 0x18) + (iVar15 >> 0x1f & 0xdU)) % 0xf + (iVar15 >> 0x1f & 0xfffffff2U);
      lVar25 = (ulonglong)(uVar6 - uVar13) * 0xeeeeeeef;
      uVar20 = (uint)lVar25;
      iVar15 = ((uVar12 - ((int)uVar13 >> 0x1f)) - (uint)(uVar6 < uVar13)) * -0x11111111 +
               (uVar6 - uVar13) * -0x11111112 + (int)((ulonglong)lVar25 >> 0x20);
      if (iVar15 < 0) {
        bVar22 = 0xfffffffc < uVar20;
        uVar20 = uVar20 + 3;
        iVar15 = iVar15 + (uint)bVar22;
      }
      uVar13 = uVar20 >> 2 | iVar15 << 0x1e;
      uVar20 = (uVar20 >> 2) * 0x10;
      uVar14 = uVar20 - uVar13;
      uVar18 = uVar6 + uVar14 * -4;
      iVar16 = (uVar12 - (((((iVar15 >> 2) << 4 | uVar13 >> 0x1c) - (iVar15 >> 2)) -
                          (uint)(uVar20 < uVar13)) * 4 | uVar14 >> 0x1e)) -
               (uint)(uVar6 < uVar14 * 4);
      uVar20 = uVar6 - uVar18;
      uVar12 = (uVar12 - iVar16) - (uint)(uVar6 < uVar18);
      uVar13 = ((uVar20 & 0xfffffff) + (uVar20 >> 0x1c | uVar12 * 0x10 & 0xfffffff) +
                (uVar12 >> 0x18) + ((int)uVar12 >> 0x1f & 0xdU)) % 0xf +
               ((int)uVar12 >> 0x1f & 0xfffffff2U);
      lVar25 = (ulonglong)(uVar20 - uVar13) * 0xeeeeeeef;
      uVar6 = (uint)lVar25;
      iVar15 = ((uVar12 - ((int)uVar13 >> 0x1f)) - (uint)(uVar20 < uVar13)) * -0x11111111 +
               (uVar20 - uVar13) * -0x11111112 + (int)((ulonglong)lVar25 >> 0x20);
      if (iVar15 < 0) {
        bVar22 = 0xfffffffc < uVar6;
        uVar6 = uVar6 + 3;
        iVar15 = iVar15 + (uint)bVar22;
      }
      uStack_90 = FUN_0c67de50(uVar6 >> 2 | iVar15 << 0x1e,iVar15 >> 2);
      uStack_98 = FUN_0c67de50(uVar18,iVar16);
      uStack_a0 = FUN_0c67de50(iVar21,iVar2);
      uStack_a8 = FUN_0c67de50(uVar5,iVar9);
      uVar13 = (uint)(lVar23 + 4);
      uVar12 = (uint)((ulonglong)(lVar23 + 4) >> 0x20);
      uVar12 = ((uVar13 & 0x3fffffff) + (uVar13 >> 0x1e | uVar12 * 4 & 0x3fffffff) +
                (uVar12 >> 0x1c) + ((int)uVar12 >> 0x1f & 0xbU)) % 7 +
               ((int)uVar12 >> 0x1f & 0xfffffffaU);
      if ((int)uVar12 < 0) {
        uVar13 = 7;
      }
      else {
        uVar13 = 0;
      }
      uStack_b0 = FUN_0c67de50(uVar13 + uVar12,((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar13,uVar12));
      uStack_b8 = FUN_0c67ddd8(iStack_30 / 0x3c);
      uVar5 = (((((((iVar11 << 2 | uVar4 >> 0x1e) + iVar11 + (uint)CARRY4(uVar4 * 4,uVar4)) * 8 |
                  uVar4 * 5 >> 0x1d) - iVar11) - (uint)(uVar4 * 0x28 < uVar4)) * 0x10 |
               uVar4 * 0x27 >> 0x1c) + iVar11 + (uint)CARRY4(uVar4 * 0x270,uVar4)) * 0x10 |
              uVar4 * 0x271 >> 0x1c;
      uVar4 = uVar4 * 10000;
      uVar13 = 0x37bb49;
      iVar2 = 0;
      FUN_0c67e758(uVar4,uVar5,0x37bb49);
      uVar12 = 0x37bb49;
      if (-1 < iVar2) {
        uVar12 = 0;
      }
      lVar25 = FUN_0c67e758(uVar4 - (uVar12 + uVar13),
                            (uVar5 - (iVar2 + (uint)CARRY4(uVar12,uVar13))) -
                            (uint)(uVar4 < uVar12 + uVar13),0x37bb49,0);
      uVar24 = lVar25 + 0x7b2;
    }
  }
  else {
    if (in_stack_00000008 == 0) {
      return 0;
    }
    uStack_b8 = 0;
    uStack_b0 = 0x4010000000000000;
    uStack_90 = 0;
    lVar23 = 0;
    uVar24 = 0x7b2;
    uStack_98 = uStack_90;
    uStack_a0 = uStack_90;
    uStack_a8 = uStack_90;
  }
  while( true ) {
    while( true ) {
      iStack_70 = (int)(uVar24 >> 0x20);
      uStack_6c = (uint)uVar24;
      uVar5 = uStack_6c - 0x7b1;
      uVar13 = uVar5 & 3;
      uVar12 = iStack_70 - (uint)(uStack_6c < 0x7b1);
      uVar4 = uVar12 & 0x80000000;
      if ((int)uVar4 < 0) {
        uVar4 = uVar13 - 1 | 0xfffffffc;
        uVar13 = uVar4 + 1;
        uVar4 = -(uint)(uVar4 != 0xffffffff);
      }
      uVar6 = uStack_6c - 0x76d;
      uVar18 = iStack_70 - (uint)(uStack_6c < 0x76d);
      uVar20 = ((uVar6 & 0xfffff) + (uVar6 >> 0x14 | uVar18 * 0x1000 & 0xfffff) +
                (uVar18 * 0x10 >> 0xc) + (uVar18 >> 0x1c) + ((int)uVar18 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar18 >> 0x1f & 0xffffffe8U);
      lVar25 = (ulonglong)(uVar6 - uVar20) * 0xc28f5c29;
      uVar14 = (uint)lVar25;
      iVar2 = ((uVar18 - ((int)uVar20 >> 0x1f)) - (uint)(uVar6 < uVar20)) * -0x3d70a3d7 +
              (uVar6 - uVar20) * -0x70a3d70b + (int)((ulonglong)lVar25 >> 0x20);
      if (iVar2 < 0) {
        bVar22 = 0xfffffffc < uVar14;
        uVar14 = uVar14 + 3;
        iVar2 = iVar2 + (uint)bVar22;
      }
      uVar14 = uVar14 >> 2;
      uVar20 = uVar14 | iVar2 << 0x1e;
      iVar11 = (iVar2 >> 2) * 3 + (uint)CARRY4(uVar20,uVar20) + (uint)CARRY4(uVar20 * 2,uVar20);
      uVar10 = uVar6 + uVar14 * -100;
      iVar2 = (uVar18 - ((iVar2 >> 2) +
                        iVar11 + (iVar11 * 0x20 | uVar20 * 3 >> 0x1b) +
                                 (uint)CARRY4(uVar20 * 3,uVar14 * 0x60) +
                        (uint)CARRY4(uVar20 * 99,uVar20))) - (uint)(uVar6 < uVar14 * 100);
      uVar17 = uStack_6c - 0x641;
      uVar19 = iStack_70 - (uint)(uStack_6c < 0x641);
      uVar14 = ((uVar17 >> 0x14 | uVar19 * 0x1000 & 0xfffff) + (uVar17 & 0xfffff) +
                (uVar19 * 0x10 >> 0xc) + (uVar19 >> 0x1c) + ((int)uVar19 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar19 >> 0x1f & 0xffffffe8U);
      lVar25 = (ulonglong)(uVar17 - uVar14) * 0xc28f5c29;
      uVar20 = (uint)lVar25;
      iVar11 = ((uVar19 - ((int)uVar14 >> 0x1f)) - (uint)(uVar17 < uVar14)) * -0x3d70a3d7 +
               (uVar17 - uVar14) * -0x70a3d70b + (int)((ulonglong)lVar25 >> 0x20);
      if (iVar11 < 0) {
        bVar22 = 0xfffffff0 < uVar20;
        uVar20 = uVar20 + 0xf;
        iVar11 = iVar11 + (uint)bVar22;
      }
      uVar20 = uVar20 >> 4;
      uVar14 = uVar20 | iVar11 << 0x1c;
      uVar7 = uVar17 + uVar20 * -400;
      uVar8 = ((int)uVar4 >> 0x1f) * -4;
      iVar11 = (uVar19 - (((iVar11 >> 4) +
                          (((iVar11 >> 4) * 3 + (uint)CARRY4(uVar14,uVar14) +
                           (uint)CARRY4(uVar14 * 2,uVar14)) * 8 | uVar14 * 3 >> 0x1d) +
                          (uint)CARRY4(uVar14 * 0x18,uVar14)) * 0x10 | uVar14 * 0x19 >> 0x1c)) -
               (uint)(uVar17 < uVar20 * 400);
      uVar20 = uVar8 + uVar13;
      uVar14 = uVar5 - uVar20;
      iVar9 = (uVar12 - (uVar4 + CARRY4(uVar8,uVar13))) - (uint)(uVar5 < uVar20);
      if (iVar9 < 0) {
        bVar22 = 0xfffffffc < uVar14;
        uVar14 = uVar14 + 3;
        iVar9 = iVar9 + (uint)bVar22;
      }
      uVar13 = uVar14 >> 2 | iVar9 << 0x1e;
      uVar12 = uStack_6c - 0x7b2;
      iVar15 = iStack_70 - (uint)(uStack_6c < 0x7b2);
      iVar15 = iVar15 + ((iVar15 + (iVar15 * 8 | uVar12 >> 0x1d) + (uint)CARRY4(uVar12 * 8,uVar12))
                         * 8 | uVar12 * 9 >> 0x1d) + (uint)CARRY4(uVar12 * 0x48,uVar12);
      uVar4 = uVar13 + uVar12 * 0x16d;
      if (iVar2 < 0) {
        uVar5 = 100;
      }
      else {
        uVar5 = 0;
      }
      uVar14 = uVar5 + uVar10;
      uVar20 = uVar6 - uVar14;
      uVar6 = (uVar18 - (iVar2 + (uint)CARRY4(uVar5,uVar10))) - (uint)(uVar6 < uVar14);
      uVar14 = ((uVar20 & 0xfffff) + (uVar20 >> 0x14 | uVar6 * 0x1000 & 0xfffff) +
                (uVar6 * 0x10 >> 0xc) + (uVar6 >> 0x1c) + ((int)uVar6 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar6 >> 0x1f & 0xffffffe8U);
      lVar25 = (ulonglong)(uVar20 - uVar14) * 0xc28f5c29;
      uVar5 = (uint)lVar25;
      iVar2 = ((uVar6 - ((int)uVar14 >> 0x1f)) - (uint)(uVar20 < uVar14)) * -0x3d70a3d7 +
              (uVar20 - uVar14) * -0x70a3d70b + (int)((ulonglong)lVar25 >> 0x20);
      if (iVar2 < 0) {
        bVar22 = 0xfffffffc < uVar5;
        uVar5 = uVar5 + 3;
        iVar2 = iVar2 + (uint)bVar22;
      }
      uVar5 = uVar5 >> 2 | iVar2 << 0x1e;
      uVar6 = uVar4 - uVar5;
      if (iVar11 < 0) {
        uVar20 = 400;
      }
      else {
        uVar20 = 0;
      }
      uVar14 = uVar20 + uVar7;
      uVar18 = uVar17 - uVar14;
      uVar14 = (uVar19 - (iVar11 + (uint)CARRY4(uVar20,uVar7))) - (uint)(uVar17 < uVar14);
      uVar10 = ((uVar18 & 0xfffff) + (uVar18 >> 0x14 | uVar14 * 0x1000 & 0xfffff) +
                (uVar14 * 0x10 >> 0xc) + (uVar14 >> 0x1c) + ((int)uVar14 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar14 >> 0x1f & 0xffffffe8U);
      lVar25 = (ulonglong)(uVar18 - uVar10) * 0xc28f5c29;
      uVar20 = (uint)lVar25;
      iVar11 = ((uVar14 - ((int)uVar10 >> 0x1f)) - (uint)(uVar18 < uVar10)) * -0x3d70a3d7 +
               (uVar18 - uVar10) * -0x70a3d70b + (int)((ulonglong)lVar25 >> 0x20);
      if (iVar11 < 0) {
        bVar22 = 0xfffffff0 < uVar20;
        uVar20 = uVar20 + 0xf;
        iVar11 = iVar11 + (uint)bVar22;
      }
      uVar20 = uVar20 >> 4 | iVar11 << 0x1c;
      lVar25 = lVar23 - CONCAT44((((iVar15 + (iVar15 * 4 | uVar12 * 0x49 >> 0x1e) +
                                             (uint)CARRY4(uVar12 * 0x49,uVar12 * 0x124) +
                                   (iVar9 >> 2) + (uint)CARRY4(uVar13,uVar12 * 0x16d)) -
                                  (iVar2 >> 2)) - (uint)(uVar4 < uVar5)) +
                                 (iVar11 >> 4) + (uint)CARRY4(uVar6,uVar20),uVar6 + uVar20);
      uVar4 = (uint)lVar25;
      iVar2 = (int)((ulonglong)lVar25 >> 0x20);
      if (-1 < lVar25) break;
      uVar24 = CONCAT44(iStack_70 - (uint)(uStack_6c == 0),uStack_6c - 1);
    }
    lVar1 = uVar24 * -0x70a3d70a3d70a3d7;
    if ((uVar24 & 3) == 0) {
      iVar11 = 0x16e;
    }
    else {
      iVar11 = 0x16d;
    }
    uVar5 = (uint)((ulonglong)(lVar1 + 0x51eb851eb851eb8) >> 0x20);
    uVar6 = uVar5 >> 2 | (int)lVar1 << 0x1e;
    uVar12 = (uint)((ulonglong)(lVar1 + 0x51eb851eb851eb0) >> 0x20);
    uVar13 = uVar12 >> 4 | (int)lVar1 << 0x1c;
    uVar12 = (iVar11 - (uint)(uVar6 < 0x28f5c29 &&
                             (uint)(0xf5c28f5c <
                                   ((uint)(lVar1 + 0x51eb851eb851eb8) >> 2 | uVar5 * 0x40000000)) <=
                             uVar6 + 0xfd70a3d8)) +
             (uint)(uVar13 < 0xa3d70b &&
                   (uint)(0x3d70a3d6 <
                         ((uint)(lVar1 + 0x51eb851eb851eb0) >> 4 | uVar12 * 0x10000000)) <=
                   uVar13 - 0xa3d70a);
    iVar11 = (int)uVar12 >> 0x1f;
    if ((int)((iVar2 - iVar11) - (uint)(uVar4 < uVar12)) < 0 !=
        (SBORROW4(iVar2,iVar11) != SBORROW4(iVar2 - iVar11,(uint)(uVar4 < uVar12)))) break;
    uVar24 = uVar24 + 1;
  }
  if (iVar2 < (int)(uint)(uVar4 < 0x1f)) {
    uVar3 = 0;
  }
  else {
    uVar13 = uVar4 - 0x1f;
    uVar12 = uVar12 - 0x151;
    iVar2 = iVar2 - (uint)(uVar4 < 0x1f);
    lVar25 = CONCAT44(iVar2,uVar13);
    iVar11 = (int)uVar12 >> 0x1f;
    if ((int)((iVar2 - iVar11) - (uint)(uVar13 < uVar12)) < 0 ==
        (SBORROW4(iVar2,iVar11) != SBORROW4(iVar2 - iVar11,(uint)(uVar13 < uVar12)))) {
      uVar4 = uVar13 - uVar12;
      iVar2 = (iVar2 - iVar11) - (uint)(uVar13 < uVar12);
      lVar25 = CONCAT44(iVar2,uVar4);
      if (iVar2 < (int)(uint)(uVar4 < 0x1f)) {
        uVar3 = 2;
      }
      else {
        iVar11 = iVar2 - (uint)(uVar4 < 0x1f);
        lVar25 = CONCAT44(iVar11,uVar4 - 0x1f);
        if (iVar11 < (int)(uint)(uVar4 - 0x1f < 0x1e)) {
          uVar3 = 3;
        }
        else {
          iVar11 = iVar2 - (uint)(uVar4 < 0x3d);
          lVar25 = CONCAT44(iVar11,uVar4 - 0x3d);
          if (iVar11 < (int)(uint)(uVar4 - 0x3d < 0x1f)) {
            uVar3 = 4;
          }
          else {
            iVar11 = iVar2 - (uint)(uVar4 < 0x5c);
            lVar25 = CONCAT44(iVar11,uVar4 - 0x5c);
            if (iVar11 < (int)(uint)(uVar4 - 0x5c < 0x1e)) {
              uVar3 = 5;
            }
            else {
              iVar11 = iVar2 - (uint)(uVar4 < 0x7a);
              lVar25 = CONCAT44(iVar11,uVar4 - 0x7a);
              if (iVar11 < (int)(uint)(uVar4 - 0x7a < 0x1f)) {
                uVar3 = 6;
              }
              else {
                iVar11 = iVar2 - (uint)(uVar4 < 0x99);
                lVar25 = CONCAT44(iVar11,uVar4 - 0x99);
                if (iVar11 < (int)(uint)(uVar4 - 0x99 < 0x1f)) {
                  uVar3 = 7;
                }
                else {
                  iVar11 = iVar2 - (uint)(uVar4 < 0xb8);
                  lVar25 = CONCAT44(iVar11,uVar4 - 0xb8);
                  if (iVar11 < (int)(uint)(uVar4 - 0xb8 < 0x1e)) {
                    uVar3 = 8;
                  }
                  else {
                    iVar11 = iVar2 - (uint)(uVar4 < 0xd6);
                    lVar25 = CONCAT44(iVar11,uVar4 - 0xd6);
                    if (iVar11 < (int)(uint)(uVar4 - 0xd6 < 0x1f)) {
                      uVar3 = 9;
                    }
                    else {
                      iVar11 = iVar2 - (uint)(uVar4 < 0xf5);
                      lVar25 = CONCAT44(iVar11,uVar4 - 0xf5);
                      if ((int)(uint)(uVar4 - 0xf5 < 0x1e) <= iVar11) {
                        lVar23 = (ulonglong)_FUN_0c1cb684 << 0x20;
                        lVar25 = CONCAT44(iVar2 - (uint)(uVar4 < 0x113),uVar4 - 0x113);
                        goto LAB_0c1cb23a;
                      }
                      uVar3 = 10;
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
      uVar3 = 1;
    }
  }
  lVar23 = FUN_0c67de50(uVar3,0);
LAB_0c1cb23a:
  uVar26 = FUN_0c67de50(uStack_6c,iStack_70);
  *in_stack_00000000 = uVar26;
  in_stack_00000000[1] = lVar23;
  uVar26 = FUN_0c67de50((int)(lVar25 + 1),(int)((ulonglong)(lVar25 + 1) >> 0x20));
  in_stack_00000000[3] = uStack_90;
  in_stack_00000000[4] = uStack_98;
  in_stack_00000000[5] = uStack_a0;
  in_stack_00000000[6] = uStack_a8;
  in_stack_00000000[7] = uStack_b0;
  in_stack_00000000[2] = uVar26;
  in_stack_00000000[8] = uStack_b8;
  return 1;
}


