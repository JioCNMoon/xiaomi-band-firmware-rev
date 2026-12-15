// FUN_0c226fec @ 0xc226fec  (thumb)

undefined4 FUN_0c226fec(undefined4 param_1,undefined8 *param_2,int param_3,int param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int unaff_r4;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int unaff_r7;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  bool bVar24;
  undefined8 uVar25;
  longlong lVar26;
  ulonglong uVar27;
  longlong lVar28;
  undefined4 in_stack_0000000c;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int iStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined1 auStack_64 [36];
  int iStack_40;
  undefined8 *puStack_34;
  
  if ((param_4 != -1) || (*(short *)(param_3 + 6) != 10)) {
LAB_0c227054:
    FUN_0c22687c(param_1,0x2cbe2364);
    return 0xffffffff;
  }
  piVar5 = *(int **)(param_3 + 0x20);
  uVar10 = *(uint *)(param_3 + 0x24);
  if (uVar10 == 0) {
    uVar25 = FUN_0ca9d338(piVar5);
    *param_2 = uVar25;
    return 0;
  }
  if (uVar10 + 0xb < 0x12) goto LAB_0c227054;
  if (uVar10 < 0xfffffff5) {
    *(int **)param_2 = piVar5;
    *(uint *)((int)param_2 + 4) = uVar10 + 0x7ff8000c;
    return 0;
  }
  *piVar5 = *piVar5 + 1;
  uVar25 = FUN_0c2217d4();
  iVar3 = (int)((ulonglong)uVar25 >> 0x20);
  if (iVar3 == 6) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0x7ff80000;
    return 0xffffffff;
  }
  if (0x11 < iVar3 + 0xbU) {
    uVar25 = CONCAT44(iVar3 + 0x7ff8000c,(int)uVar25);
LAB_0c22703c:
    *param_2 = uVar25;
    return 0;
  }
  if (iVar3 == 0) {
    uVar25 = FUN_0ca9d338();
    goto LAB_0c22703c;
  }
  FUN_0ca47fd4();
  puStack_34 = param_2;
  iVar3 = FUN_0c226fec(in_stack_0000000c._3_1_,&uStack_78);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_0ca9d940(uStack_78,uStack_74,uStack_78,uStack_74);
  uVar2 = CONCAT44(uRam00000007._4_4_,(undefined4)uRam00000007);
  uVar25 = CONCAT44(uRam00000013,uRam0000000f);
  if (iVar3 == 0) {
    lVar26 = FUN_0ca9de14(uStack_78,uStack_74);
    uVar4 = (undefined4)((ulonglong)lVar26 >> 0x20);
    if (unaff_r4 == 0) {
      uVar10 = 86400000;
      iVar3 = 0;
      FUN_0ca9dcb8((int)lVar26,uVar4,86400000);
      uVar14 = 86400000;
      if (-1 < iVar3) {
        uVar14 = 0;
      }
      uVar15 = uVar14 + uVar10;
      iVar3 = iVar3 + (uint)CARRY4(uVar14,uVar10);
      lVar26 = lVar26 - CONCAT44(iVar3,uVar15);
      lVar26 = FUN_0ca9dcb8((int)lVar26,(int)((ulonglong)lVar26 >> 0x20),86400000,0);
      iVar13 = (int)((ulonglong)lVar26 >> 0x20);
      uVar10 = (uint)lVar26;
      uVar6 = 1000;
      iVar11 = 0;
      FUN_0ca9dcb8(uVar15,iVar3,1000);
      uVar27 = FUN_0ca9dcb8(uVar15 - uVar6,(iVar3 - iVar11) - (uint)(uVar15 < uVar6),1000,0);
      uVar15 = (uint)(uVar27 >> 0x20);
      uVar14 = (uint)uVar27;
      uVar7 = ((int)(uVar27 & 0xffffff0fffffff) +
               (uVar14 >> 0x1c | (int)((uVar27 & 0xffffff0fffffff) >> 0x20) << 4) + (uVar15 >> 0x18)
              + ((int)uVar15 >> 0x1f & 0xdU)) % 0xf + ((int)uVar15 >> 0x1f & 0xfffffff2U);
      lVar28 = (ulonglong)(uVar14 - uVar7) * 0xeeeeeeef;
      uVar22 = (uint)lVar28;
      iVar3 = ((uVar15 - ((int)uVar7 >> 0x1f)) - (uint)(uVar14 < uVar7)) * -0x11111111 +
              (uVar14 - uVar7) * -0x11111112 + (int)((ulonglong)lVar28 >> 0x20);
      if (iVar3 < 0) {
        bVar24 = 0xfffffffc < uVar22;
        uVar22 = uVar22 + 3;
        iVar3 = iVar3 + (uint)bVar24;
      }
      uVar7 = uVar22 >> 2 | iVar3 << 0x1e;
      uVar22 = (uVar22 >> 2) * 0x10;
      uVar16 = uVar22 - uVar7;
      iVar17 = uVar14 + uVar16 * -4;
      iVar3 = (uVar15 - (((((iVar3 >> 2) << 4 | uVar7 >> 0x1c) - (iVar3 >> 2)) -
                         (uint)(uVar22 < uVar7)) * 4 | uVar16 >> 0x1e)) -
              (uint)(uVar14 < uVar16 * 4);
      lVar28 = uVar27 - CONCAT44(iVar3,iVar17);
      uVar7 = (uint)lVar28;
      uVar14 = (uint)((ulonglong)lVar28 >> 0x20);
      uVar15 = ((uVar7 & 0xfffffff) + (uVar7 >> 0x1c | uVar14 * 0x10 & 0xfffffff) + (uVar14 >> 0x18)
               + ((int)uVar14 >> 0x1f & 0xdU)) % 0xf + ((int)uVar14 >> 0x1f & 0xfffffff2U);
      lVar28 = (ulonglong)(uVar7 - uVar15) * 0xeeeeeeef;
      uVar22 = (uint)lVar28;
      iVar23 = ((uVar14 - ((int)uVar15 >> 0x1f)) - (uint)(uVar7 < uVar15)) * -0x11111111 +
               (uVar7 - uVar15) * -0x11111112 + (int)((ulonglong)lVar28 >> 0x20);
      if (iVar23 < 0) {
        bVar24 = 0xfffffffc < uVar22;
        uVar22 = uVar22 + 3;
        iVar23 = iVar23 + (uint)bVar24;
      }
      uVar7 = uVar22 >> 2 | iVar23 << 0x1e;
      uVar14 = iVar23 >> 2;
      uVar15 = ((uVar22 >> 2 & 0xfffffff) + (uVar7 >> 0x1c | (uVar14 & 0xffffff) << 4) +
                (uVar14 >> 0x18) + (iVar23 >> 0x1f & 0xdU)) % 0xf + (iVar23 >> 0x1f & 0xfffffff2U);
      lVar28 = (ulonglong)(uVar7 - uVar15) * 0xeeeeeeef;
      uVar22 = (uint)lVar28;
      iVar23 = ((uVar14 - ((int)uVar15 >> 0x1f)) - (uint)(uVar7 < uVar15)) * -0x11111111 +
               (uVar7 - uVar15) * -0x11111112 + (int)((ulonglong)lVar28 >> 0x20);
      if (iVar23 < 0) {
        bVar24 = 0xfffffffc < uVar22;
        uVar22 = uVar22 + 3;
        iVar23 = iVar23 + (uint)bVar24;
      }
      uVar15 = uVar22 >> 2 | iVar23 << 0x1e;
      uVar22 = (uVar22 >> 2) * 0x10;
      uVar16 = uVar22 - uVar15;
      uVar20 = uVar7 + uVar16 * -4;
      iVar18 = (uVar14 - (((((iVar23 >> 2) << 4 | uVar15 >> 0x1c) - (iVar23 >> 2)) -
                          (uint)(uVar22 < uVar15)) * 4 | uVar16 >> 0x1e)) -
               (uint)(uVar7 < uVar16 * 4);
      uVar22 = uVar7 - uVar20;
      uVar14 = (uVar14 - iVar18) - (uint)(uVar7 < uVar20);
      uVar15 = ((uVar22 & 0xfffffff) + (uVar22 >> 0x1c | uVar14 * 0x10 & 0xfffffff) +
                (uVar14 >> 0x18) + ((int)uVar14 >> 0x1f & 0xdU)) % 0xf +
               ((int)uVar14 >> 0x1f & 0xfffffff2U);
      lVar28 = (ulonglong)(uVar22 - uVar15) * 0xeeeeeeef;
      uVar7 = (uint)lVar28;
      iVar23 = ((uVar14 - ((int)uVar15 >> 0x1f)) - (uint)(uVar22 < uVar15)) * -0x11111111 +
               (uVar22 - uVar15) * -0x11111112 + (int)((ulonglong)lVar28 >> 0x20);
      if (iVar23 < 0) {
        bVar24 = 0xfffffffc < uVar7;
        uVar7 = uVar7 + 3;
        iVar23 = iVar23 + (uint)bVar24;
      }
      uStack_a0 = FUN_0ca9d3b0(uVar7 >> 2 | iVar23 << 0x1e,iVar23 >> 2);
      uStack_a8 = FUN_0ca9d3b0(uVar20,iVar18);
      uStack_b0 = FUN_0ca9d3b0(iVar17,iVar3);
      uStack_b8 = FUN_0ca9d3b0(uVar6,iVar11);
      uVar15 = (uint)(lVar26 + 4);
      uVar14 = (uint)((ulonglong)(lVar26 + 4) >> 0x20);
      uVar14 = ((uVar15 & 0x3fffffff) + (uVar15 >> 0x1e | uVar14 * 4 & 0x3fffffff) +
                (uVar14 >> 0x1c) + ((int)uVar14 >> 0x1f & 0xbU)) % 7 +
               ((int)uVar14 >> 0x1f & 0xfffffffaU);
      if ((int)uVar14 < 0) {
        uVar15 = 7;
      }
      else {
        uVar15 = 0;
      }
      uStack_c0 = FUN_0ca9d3b0(uVar15 + uVar14,((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar15,uVar14));
      uVar6 = (((((((iVar13 << 2 | uVar10 >> 0x1e) + iVar13 + (uint)CARRY4(uVar10 * 4,uVar10)) * 8 |
                  uVar10 * 5 >> 0x1d) - iVar13) - (uint)(uVar10 * 0x28 < uVar10)) * 0x10 |
               uVar10 * 0x27 >> 0x1c) + iVar13 + (uint)CARRY4(uVar10 * 0x270,uVar10)) * 0x10 |
              uVar10 * 0x271 >> 0x1c;
      uVar10 = uVar10 * 10000;
      uVar15 = 0x37bb49;
      iVar3 = 0;
      FUN_0ca9dcb8(uVar10,uVar6,0x37bb49);
      uVar14 = 0x37bb49;
      if (-1 < iVar3) {
        uVar14 = 0;
      }
      lVar28 = FUN_0ca9dcb8(uVar10 - (uVar14 + uVar15),
                            (uVar6 - (iVar3 + (uint)CARRY4(uVar14,uVar15))) -
                            (uint)(uVar10 < uVar14 + uVar15),0x37bb49,0);
      uStack_c8 = 0;
      uVar27 = lVar28 + 0x7b2;
    }
    else {
      uStack_70 = FUN_0ca9dcb8((int)lVar26,uVar4,1000,0);
      FUN_0ca52f8c(&uStack_70,auStack_64);
      uVar10 = 86400000;
      iVar3 = 0;
      lVar26 = (longlong)(iStack_40 / 0x3c) * 60000 + lVar26;
      FUN_0ca9dcb8((int)lVar26,(int)((ulonglong)lVar26 >> 0x20),86400000);
      uVar14 = 86400000;
      if (-1 < iVar3) {
        uVar14 = 0;
      }
      uVar15 = uVar14 + uVar10;
      iVar3 = iVar3 + (uint)CARRY4(uVar14,uVar10);
      lVar26 = lVar26 - CONCAT44(iVar3,uVar15);
      lVar26 = FUN_0ca9dcb8((int)lVar26,(int)((ulonglong)lVar26 >> 0x20),86400000,0);
      iVar13 = (int)((ulonglong)lVar26 >> 0x20);
      uVar10 = (uint)lVar26;
      uVar6 = 1000;
      iVar11 = 0;
      FUN_0ca9dcb8(uVar15,iVar3);
      uVar27 = FUN_0ca9dcb8(uVar15 - uVar6,(iVar3 - iVar11) - (uint)(uVar15 < uVar6),1000,0);
      uVar15 = (uint)(uVar27 >> 0x20);
      uVar14 = (uint)uVar27;
      uVar7 = ((int)(uVar27 & 0xffffff0fffffff) +
               (uVar14 >> 0x1c | (int)((uVar27 & 0xffffff0fffffff) >> 0x20) << 4) + (uVar15 >> 0x18)
              + ((int)uVar15 >> 0x1f & 0xdU)) % 0xf + ((int)uVar15 >> 0x1f & 0xfffffff2U);
      lVar28 = (ulonglong)(uVar14 - uVar7) * 0xeeeeeeef;
      uVar22 = (uint)lVar28;
      iVar3 = ((uVar15 - ((int)uVar7 >> 0x1f)) - (uint)(uVar14 < uVar7)) * -0x11111111 +
              (uVar14 - uVar7) * -0x11111112 + (int)((ulonglong)lVar28 >> 0x20);
      if (iVar3 < 0) {
        bVar24 = 0xfffffffc < uVar22;
        uVar22 = uVar22 + 3;
        iVar3 = iVar3 + (uint)bVar24;
      }
      uVar7 = uVar22 >> 2 | iVar3 << 0x1e;
      uVar22 = (uVar22 >> 2) * 0x10;
      uVar16 = uVar22 - uVar7;
      iVar23 = uVar14 + uVar16 * -4;
      iVar3 = (uVar15 - (((((iVar3 >> 2) << 4 | uVar7 >> 0x1c) - (iVar3 >> 2)) -
                         (uint)(uVar22 < uVar7)) * 4 | uVar16 >> 0x1e)) -
              (uint)(uVar14 < uVar16 * 4);
      lVar28 = uVar27 - CONCAT44(iVar3,iVar23);
      uVar7 = (uint)lVar28;
      uVar14 = (uint)((ulonglong)lVar28 >> 0x20);
      uVar15 = ((uVar7 & 0xfffffff) + (uVar7 >> 0x1c | uVar14 * 0x10 & 0xfffffff) + (uVar14 >> 0x18)
               + ((int)uVar14 >> 0x1f & 0xdU)) % 0xf + ((int)uVar14 >> 0x1f & 0xfffffff2U);
      lVar28 = (ulonglong)(uVar7 - uVar15) * 0xeeeeeeef;
      uVar22 = (uint)lVar28;
      iVar17 = ((uVar14 - ((int)uVar15 >> 0x1f)) - (uint)(uVar7 < uVar15)) * -0x11111111 +
               (uVar7 - uVar15) * -0x11111112 + (int)((ulonglong)lVar28 >> 0x20);
      if (iVar17 < 0) {
        bVar24 = 0xfffffffc < uVar22;
        uVar22 = uVar22 + 3;
        iVar17 = iVar17 + (uint)bVar24;
      }
      uVar7 = uVar22 >> 2 | iVar17 << 0x1e;
      uVar14 = iVar17 >> 2;
      uVar15 = ((uVar22 >> 2 & 0xfffffff) + (uVar7 >> 0x1c | (uVar14 & 0xffffff) << 4) +
                (uVar14 >> 0x18) + (iVar17 >> 0x1f & 0xdU)) % 0xf + (iVar17 >> 0x1f & 0xfffffff2U);
      lVar28 = (ulonglong)(uVar7 - uVar15) * 0xeeeeeeef;
      uVar22 = (uint)lVar28;
      iVar17 = ((uVar14 - ((int)uVar15 >> 0x1f)) - (uint)(uVar7 < uVar15)) * -0x11111111 +
               (uVar7 - uVar15) * -0x11111112 + (int)((ulonglong)lVar28 >> 0x20);
      if (iVar17 < 0) {
        bVar24 = 0xfffffffc < uVar22;
        uVar22 = uVar22 + 3;
        iVar17 = iVar17 + (uint)bVar24;
      }
      uVar15 = uVar22 >> 2 | iVar17 << 0x1e;
      uVar22 = (uVar22 >> 2) * 0x10;
      uVar16 = uVar22 - uVar15;
      uVar20 = uVar7 + uVar16 * -4;
      iVar18 = (uVar14 - (((((iVar17 >> 2) << 4 | uVar15 >> 0x1c) - (iVar17 >> 2)) -
                          (uint)(uVar22 < uVar15)) * 4 | uVar16 >> 0x1e)) -
               (uint)(uVar7 < uVar16 * 4);
      uVar22 = uVar7 - uVar20;
      uVar14 = (uVar14 - iVar18) - (uint)(uVar7 < uVar20);
      uVar15 = ((uVar22 & 0xfffffff) + (uVar22 >> 0x1c | uVar14 * 0x10 & 0xfffffff) +
                (uVar14 >> 0x18) + ((int)uVar14 >> 0x1f & 0xdU)) % 0xf +
               ((int)uVar14 >> 0x1f & 0xfffffff2U);
      lVar28 = (ulonglong)(uVar22 - uVar15) * 0xeeeeeeef;
      uVar7 = (uint)lVar28;
      iVar17 = ((uVar14 - ((int)uVar15 >> 0x1f)) - (uint)(uVar22 < uVar15)) * -0x11111111 +
               (uVar22 - uVar15) * -0x11111112 + (int)((ulonglong)lVar28 >> 0x20);
      if (iVar17 < 0) {
        bVar24 = 0xfffffffc < uVar7;
        uVar7 = uVar7 + 3;
        iVar17 = iVar17 + (uint)bVar24;
      }
      uStack_a0 = FUN_0ca9d3b0(uVar7 >> 2 | iVar17 << 0x1e,iVar17 >> 2);
      uStack_a8 = FUN_0ca9d3b0(uVar20,iVar18);
      uStack_b0 = FUN_0ca9d3b0(iVar23,iVar3);
      uStack_b8 = FUN_0ca9d3b0(uVar6,iVar11);
      uVar15 = (uint)(lVar26 + 4);
      uVar14 = (uint)((ulonglong)(lVar26 + 4) >> 0x20);
      uVar14 = ((uVar15 & 0x3fffffff) + (uVar15 >> 0x1e | uVar14 * 4 & 0x3fffffff) +
                (uVar14 >> 0x1c) + ((int)uVar14 >> 0x1f & 0xbU)) % 7 +
               ((int)uVar14 >> 0x1f & 0xfffffffaU);
      if ((int)uVar14 < 0) {
        uVar15 = 7;
      }
      else {
        uVar15 = 0;
      }
      uStack_c0 = FUN_0ca9d3b0(uVar15 + uVar14,((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar15,uVar14));
      uStack_c8 = FUN_0ca9d338(iStack_40 / 0x3c);
      uVar6 = (((((((iVar13 << 2 | uVar10 >> 0x1e) + iVar13 + (uint)CARRY4(uVar10 * 4,uVar10)) * 8 |
                  uVar10 * 5 >> 0x1d) - iVar13) - (uint)(uVar10 * 0x28 < uVar10)) * 0x10 |
               uVar10 * 0x27 >> 0x1c) + iVar13 + (uint)CARRY4(uVar10 * 0x270,uVar10)) * 0x10 |
              uVar10 * 0x271 >> 0x1c;
      uVar10 = uVar10 * 10000;
      uVar15 = 0x37bb49;
      iVar3 = 0;
      FUN_0ca9dcb8(uVar10,uVar6,0x37bb49);
      uVar14 = 0x37bb49;
      if (-1 < iVar3) {
        uVar14 = 0;
      }
      lVar28 = FUN_0ca9dcb8(uVar10 - (uVar14 + uVar15),
                            (uVar6 - (iVar3 + (uint)CARRY4(uVar14,uVar15))) -
                            (uint)(uVar10 < uVar14 + uVar15),0x37bb49,0);
      uVar27 = lVar28 + 0x7b2;
    }
  }
  else {
    if (unaff_r7 == 0) {
      uVar4 = 0;
      goto LAB_0c22793a;
    }
    uStack_c8 = 0;
    uStack_c0 = 0x4010000000000000;
    uStack_a0 = 0;
    lVar26 = 0;
    uVar27 = 0x7b2;
    uStack_a8 = uStack_a0;
    uStack_b0 = uStack_a0;
    uStack_b8 = uStack_a0;
  }
  while( true ) {
    while( true ) {
      iStack_80 = (int)(uVar27 >> 0x20);
      uStack_7c = (uint)uVar27;
      uVar6 = uStack_7c - 0x7b1;
      uVar15 = uVar6 & 3;
      uVar14 = iStack_80 - (uint)(uStack_7c < 0x7b1);
      uVar10 = uVar14 & 0x80000000;
      if ((int)uVar10 < 0) {
        uVar10 = uVar15 - 1 | 0xfffffffc;
        uVar15 = uVar10 + 1;
        uVar10 = -(uint)(uVar10 != 0xffffffff);
      }
      uVar7 = uStack_7c - 0x76d;
      uVar20 = iStack_80 - (uint)(uStack_7c < 0x76d);
      uVar22 = ((uVar7 & 0xfffff) + (uVar7 >> 0x14 | uVar20 * 0x1000 & 0xfffff) +
                (uVar20 * 0x10 >> 0xc) + (uVar20 >> 0x1c) + ((int)uVar20 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar20 >> 0x1f & 0xffffffe8U);
      lVar28 = (ulonglong)(uVar7 - uVar22) * 0xc28f5c29;
      uVar16 = (uint)lVar28;
      iVar3 = ((uVar20 - ((int)uVar22 >> 0x1f)) - (uint)(uVar7 < uVar22)) * -0x3d70a3d7 +
              (uVar7 - uVar22) * -0x70a3d70b + (int)((ulonglong)lVar28 >> 0x20);
      if (iVar3 < 0) {
        bVar24 = 0xfffffffc < uVar16;
        uVar16 = uVar16 + 3;
        iVar3 = iVar3 + (uint)bVar24;
      }
      uVar16 = uVar16 >> 2;
      uVar22 = uVar16 | iVar3 << 0x1e;
      iVar13 = (iVar3 >> 2) * 3 + (uint)CARRY4(uVar22,uVar22) + (uint)CARRY4(uVar22 * 2,uVar22);
      uVar12 = uVar7 + uVar16 * -100;
      iVar3 = (uVar20 - ((iVar3 >> 2) +
                        iVar13 + (iVar13 * 0x20 | uVar22 * 3 >> 0x1b) +
                                 (uint)CARRY4(uVar22 * 3,uVar16 * 0x60) +
                        (uint)CARRY4(uVar22 * 99,uVar22))) - (uint)(uVar7 < uVar16 * 100);
      uVar19 = uStack_7c - 0x641;
      uVar21 = iStack_80 - (uint)(uStack_7c < 0x641);
      uVar16 = ((uVar19 >> 0x14 | uVar21 * 0x1000 & 0xfffff) + (uVar19 & 0xfffff) +
                (uVar21 * 0x10 >> 0xc) + (uVar21 >> 0x1c) + ((int)uVar21 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar21 >> 0x1f & 0xffffffe8U);
      lVar28 = (ulonglong)(uVar19 - uVar16) * 0xc28f5c29;
      uVar22 = (uint)lVar28;
      iVar13 = ((uVar21 - ((int)uVar16 >> 0x1f)) - (uint)(uVar19 < uVar16)) * -0x3d70a3d7 +
               (uVar19 - uVar16) * -0x70a3d70b + (int)((ulonglong)lVar28 >> 0x20);
      if (iVar13 < 0) {
        bVar24 = 0xfffffff0 < uVar22;
        uVar22 = uVar22 + 0xf;
        iVar13 = iVar13 + (uint)bVar24;
      }
      uVar22 = uVar22 >> 4;
      uVar16 = uVar22 | iVar13 << 0x1c;
      uVar8 = uVar19 + uVar22 * -400;
      uVar9 = ((int)uVar10 >> 0x1f) * -4;
      iVar13 = (uVar21 - (((iVar13 >> 4) +
                          (((iVar13 >> 4) * 3 + (uint)CARRY4(uVar16,uVar16) +
                           (uint)CARRY4(uVar16 * 2,uVar16)) * 8 | uVar16 * 3 >> 0x1d) +
                          (uint)CARRY4(uVar16 * 0x18,uVar16)) * 0x10 | uVar16 * 0x19 >> 0x1c)) -
               (uint)(uVar19 < uVar22 * 400);
      uVar22 = uVar9 + uVar15;
      uVar16 = uVar6 - uVar22;
      iVar11 = (uVar14 - (uVar10 + CARRY4(uVar9,uVar15))) - (uint)(uVar6 < uVar22);
      if (iVar11 < 0) {
        bVar24 = 0xfffffffc < uVar16;
        uVar16 = uVar16 + 3;
        iVar11 = iVar11 + (uint)bVar24;
      }
      uVar15 = uVar16 >> 2 | iVar11 << 0x1e;
      uVar14 = uStack_7c - 0x7b2;
      iVar17 = iStack_80 - (uint)(uStack_7c < 0x7b2);
      iVar17 = iVar17 + ((iVar17 + (iVar17 * 8 | uVar14 >> 0x1d) + (uint)CARRY4(uVar14 * 8,uVar14))
                         * 8 | uVar14 * 9 >> 0x1d) + (uint)CARRY4(uVar14 * 0x48,uVar14);
      uVar10 = uVar15 + uVar14 * 0x16d;
      if (iVar3 < 0) {
        uVar6 = 100;
      }
      else {
        uVar6 = 0;
      }
      uVar16 = uVar6 + uVar12;
      uVar22 = uVar7 - uVar16;
      uVar7 = (uVar20 - (iVar3 + (uint)CARRY4(uVar6,uVar12))) - (uint)(uVar7 < uVar16);
      uVar16 = ((uVar22 & 0xfffff) + (uVar22 >> 0x14 | uVar7 * 0x1000 & 0xfffff) +
                (uVar7 * 0x10 >> 0xc) + (uVar7 >> 0x1c) + ((int)uVar7 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar7 >> 0x1f & 0xffffffe8U);
      lVar28 = (ulonglong)(uVar22 - uVar16) * 0xc28f5c29;
      uVar6 = (uint)lVar28;
      iVar3 = ((uVar7 - ((int)uVar16 >> 0x1f)) - (uint)(uVar22 < uVar16)) * -0x3d70a3d7 +
              (uVar22 - uVar16) * -0x70a3d70b + (int)((ulonglong)lVar28 >> 0x20);
      if (iVar3 < 0) {
        bVar24 = 0xfffffffc < uVar6;
        uVar6 = uVar6 + 3;
        iVar3 = iVar3 + (uint)bVar24;
      }
      uVar6 = uVar6 >> 2 | iVar3 << 0x1e;
      uVar7 = uVar10 - uVar6;
      if (iVar13 < 0) {
        uVar22 = 400;
      }
      else {
        uVar22 = 0;
      }
      uVar16 = uVar22 + uVar8;
      uVar20 = uVar19 - uVar16;
      uVar16 = (uVar21 - (iVar13 + (uint)CARRY4(uVar22,uVar8))) - (uint)(uVar19 < uVar16);
      uVar12 = ((uVar20 & 0xfffff) + (uVar20 >> 0x14 | uVar16 * 0x1000 & 0xfffff) +
                (uVar16 * 0x10 >> 0xc) + (uVar16 >> 0x1c) + ((int)uVar16 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar16 >> 0x1f & 0xffffffe8U);
      lVar28 = (ulonglong)(uVar20 - uVar12) * 0xc28f5c29;
      uVar22 = (uint)lVar28;
      iVar13 = ((uVar16 - ((int)uVar12 >> 0x1f)) - (uint)(uVar20 < uVar12)) * -0x3d70a3d7 +
               (uVar20 - uVar12) * -0x70a3d70b + (int)((ulonglong)lVar28 >> 0x20);
      if (iVar13 < 0) {
        bVar24 = 0xfffffff0 < uVar22;
        uVar22 = uVar22 + 0xf;
        iVar13 = iVar13 + (uint)bVar24;
      }
      uVar22 = uVar22 >> 4 | iVar13 << 0x1c;
      lVar28 = lVar26 - CONCAT44((((iVar17 + (iVar17 * 4 | uVar14 * 0x49 >> 0x1e) +
                                             (uint)CARRY4(uVar14 * 0x49,uVar14 * 0x124) +
                                   (iVar11 >> 2) + (uint)CARRY4(uVar15,uVar14 * 0x16d)) -
                                  (iVar3 >> 2)) - (uint)(uVar10 < uVar6)) +
                                 (iVar13 >> 4) + (uint)CARRY4(uVar7,uVar22),uVar7 + uVar22);
      uVar10 = (uint)lVar28;
      iVar3 = (int)((ulonglong)lVar28 >> 0x20);
      if (-1 < lVar28) break;
      uVar27 = CONCAT44(iStack_80 - (uint)(uStack_7c == 0),uStack_7c - 1);
    }
    lVar1 = uVar27 * -0x70a3d70a3d70a3d7;
    if ((uVar27 & 3) == 0) {
      iVar13 = 0x16e;
    }
    else {
      iVar13 = 0x16d;
    }
    uVar6 = (uint)((ulonglong)(lVar1 + 0x51eb851eb851eb8) >> 0x20);
    uVar7 = uVar6 >> 2 | (int)lVar1 << 0x1e;
    uVar14 = (uint)((ulonglong)(lVar1 + 0x51eb851eb851eb0) >> 0x20);
    uVar15 = uVar14 >> 4 | (int)lVar1 << 0x1c;
    uVar14 = (iVar13 - (uint)(uVar7 < 0x28f5c29 &&
                             (uint)(0xf5c28f5c <
                                   ((uint)(lVar1 + 0x51eb851eb851eb8) >> 2 | uVar6 * 0x40000000)) <=
                             uVar7 + 0xfd70a3d8)) +
             (uint)(uVar15 < 0xa3d70b &&
                   (uint)(0x3d70a3d6 <
                         ((uint)(lVar1 + 0x51eb851eb851eb0) >> 4 | uVar14 * 0x10000000)) <=
                   uVar15 - 0xa3d70a);
    iVar13 = (int)uVar14 >> 0x1f;
    if ((int)((iVar3 - iVar13) - (uint)(uVar10 < uVar14)) < 0 !=
        (SBORROW4(iVar3,iVar13) != SBORROW4(iVar3 - iVar13,(uint)(uVar10 < uVar14)))) break;
    uVar27 = uVar27 + 1;
  }
  if (iVar3 < (int)(uint)(uVar10 < 0x1f)) {
    uVar4 = 0;
LAB_0c227d34:
    uVar25 = FUN_0ca9d3b0(uVar4,0);
  }
  else {
    uVar15 = uVar10 - 0x1f;
    uVar14 = uVar14 - 0x151;
    iVar3 = iVar3 - (uint)(uVar10 < 0x1f);
    lVar28 = CONCAT44(iVar3,uVar15);
    iVar13 = (int)uVar14 >> 0x1f;
    if ((int)((iVar3 - iVar13) - (uint)(uVar15 < uVar14)) < 0 !=
        (SBORROW4(iVar3,iVar13) != SBORROW4(iVar3 - iVar13,(uint)(uVar15 < uVar14)))) {
      uVar4 = 1;
      goto LAB_0c227d34;
    }
    uVar10 = uVar15 - uVar14;
    iVar3 = (iVar3 - iVar13) - (uint)(uVar15 < uVar14);
    lVar28 = CONCAT44(iVar3,uVar10);
    if (iVar3 < (int)(uint)(uVar10 < 0x1f)) {
      uVar4 = 2;
      goto LAB_0c227d34;
    }
    iVar13 = iVar3 - (uint)(uVar10 < 0x1f);
    lVar28 = CONCAT44(iVar13,uVar10 - 0x1f);
    if (iVar13 < (int)(uint)(uVar10 - 0x1f < 0x1e)) {
      uVar4 = 3;
      goto LAB_0c227d34;
    }
    iVar13 = iVar3 - (uint)(uVar10 < 0x3d);
    lVar28 = CONCAT44(iVar13,uVar10 - 0x3d);
    if (iVar13 < (int)(uint)(uVar10 - 0x3d < 0x1f)) {
      uVar4 = 4;
      goto LAB_0c227d34;
    }
    iVar13 = iVar3 - (uint)(uVar10 < 0x5c);
    lVar28 = CONCAT44(iVar13,uVar10 - 0x5c);
    if (iVar13 < (int)(uint)(uVar10 - 0x5c < 0x1e)) {
      uVar4 = 5;
      goto LAB_0c227d34;
    }
    iVar13 = iVar3 - (uint)(uVar10 < 0x7a);
    lVar28 = CONCAT44(iVar13,uVar10 - 0x7a);
    if (iVar13 < (int)(uint)(uVar10 - 0x7a < 0x1f)) {
      uVar4 = 6;
      goto LAB_0c227d34;
    }
    iVar13 = iVar3 - (uint)(uVar10 < 0x99);
    lVar28 = CONCAT44(iVar13,uVar10 - 0x99);
    if (iVar13 < (int)(uint)(uVar10 - 0x99 < 0x1f)) {
      uVar4 = 7;
      goto LAB_0c227d34;
    }
    iVar13 = iVar3 - (uint)(uVar10 < 0xb8);
    lVar28 = CONCAT44(iVar13,uVar10 - 0xb8);
    if (iVar13 < (int)(uint)(uVar10 - 0xb8 < 0x1e)) {
      uVar4 = 8;
      goto LAB_0c227d34;
    }
    iVar13 = iVar3 - (uint)(uVar10 < 0xd6);
    lVar28 = CONCAT44(iVar13,uVar10 - 0xd6);
    if (iVar13 < (int)(uint)(uVar10 - 0xd6 < 0x1f)) {
      uVar4 = 9;
      goto LAB_0c227d34;
    }
    iVar13 = iVar3 - (uint)(uVar10 < 0xf5);
    lVar28 = CONCAT44(iVar13,uVar10 - 0xf5);
    if (iVar13 < (int)(uint)(uVar10 - 0xf5 < 0x1e)) {
      uVar4 = 10;
      goto LAB_0c227d34;
    }
    uVar25 = 0x4026000000000000;
    lVar28 = CONCAT44(iVar3 - (uint)(uVar10 < 0x113),uVar10 - 0x113);
  }
  FUN_0ca9d3b0(uStack_7c,iStack_80);
  uRam00000003 = extraout_r1;
  uRam00000007 = uVar25;
  uVar25 = FUN_0ca9d3b0((int)(lVar28 + 1),(int)((ulonglong)(lVar28 + 1) >> 0x20));
  uRam00000017 = uStack_a0;
  uRam0000001f = uStack_a8;
  uRam00000027 = uStack_b0;
  uRam0000002f = uStack_b8;
  uRam00000037 = uStack_c0;
  uRam0000003f = uStack_c8;
  uVar4 = 1;
  uVar2 = uRam00000007;
LAB_0c22793a:
  uRam00000007._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam00000007._0_4_ = (undefined4)uVar2;
  uRam00000013 = (undefined4)((ulonglong)uVar25 >> 0x20);
  uRam0000000f = (undefined4)uVar25;
  return uVar4;
}


