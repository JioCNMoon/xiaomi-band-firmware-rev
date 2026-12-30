// FUN_0c1ca944 @ 0xc1ca944  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1ca944(undefined4 param_1,undefined8 *param_2,int param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int unaff_r4;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int unaff_r7;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  bool bVar23;
  undefined8 uVar24;
  longlong lVar25;
  ulonglong uVar26;
  longlong lVar27;
  undefined1 in_stack_0000032f;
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
LAB_0c1ca9ac:
    ActResBP(param_1,0x2cb3afc8);
    return 0xffffffff;
  }
  piVar4 = *(int **)(param_3 + 0x20);
  uVar9 = *(uint *)(param_3 + 0x24);
  if (uVar9 == 0) {
    uVar24 = FUN_0c67ddd8(piVar4);
    *param_2 = uVar24;
    return 0;
  }
  if (uVar9 + 0xb < 0x12) goto LAB_0c1ca9ac;
  if (uVar9 < 0xfffffff5) {
    *(int **)param_2 = piVar4;
    *(uint *)((int)param_2 + 4) = uVar9 + 0x7ff8000c;
    return 0;
  }
  *piVar4 = *piVar4 + 1;
  uVar24 = FUN_0c1c4fdc();
  iVar2 = (int)((ulonglong)uVar24 >> 0x20);
  if (iVar2 == 6) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0x7ff80000;
    return 0xffffffff;
  }
  if (0x11 < iVar2 + 0xbU) {
    uVar24 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar24);
LAB_0c1ca994:
    *param_2 = uVar24;
    return 0;
  }
  if (iVar2 == 0) {
    uVar24 = FUN_0c67ddd8();
    goto LAB_0c1ca994;
  }
  heapcheck();
  puStack_34 = param_2;
  iVar2 = FUN_0c1ca944(in_stack_0000032f,&uStack_78);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_0c67e3e0(uStack_78,uStack_74,uStack_78,uStack_74);
  lVar25 = CONCAT44(lRam00000007._4_4_,(undefined4)lRam00000007);
  uVar24 = CONCAT44(uRam00000013,uRam0000000f);
  if (iVar2 == 0) {
    lVar25 = _fusion_center_update_device(uStack_78,uStack_74);
    uVar3 = (undefined4)((ulonglong)lVar25 >> 0x20);
    if (unaff_r4 == 0) {
      uVar9 = 86400000;
      iVar2 = 0;
      FUN_0c67e758((int)lVar25,uVar3,86400000);
      uVar13 = 86400000;
      if (-1 < iVar2) {
        uVar13 = 0;
      }
      uVar14 = uVar13 + uVar9;
      iVar2 = iVar2 + (uint)CARRY4(uVar13,uVar9);
      lVar25 = lVar25 - CONCAT44(iVar2,uVar14);
      lVar25 = FUN_0c67e758((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),86400000,0);
      iVar12 = (int)((ulonglong)lVar25 >> 0x20);
      uVar9 = (uint)lVar25;
      uVar5 = 1000;
      iVar10 = 0;
      FUN_0c67e758(uVar14,iVar2,1000);
      uVar26 = FUN_0c67e758(uVar14 - uVar5,(iVar2 - iVar10) - (uint)(uVar14 < uVar5),1000,0);
      uVar14 = (uint)(uVar26 >> 0x20);
      uVar13 = (uint)uVar26;
      uVar6 = ((int)(uVar26 & 0xffffff0fffffff) +
               (uVar13 >> 0x1c | (int)((uVar26 & 0xffffff0fffffff) >> 0x20) << 4) + (uVar14 >> 0x18)
              + ((int)uVar14 >> 0x1f & 0xdU)) % 0xf + ((int)uVar14 >> 0x1f & 0xfffffff2U);
      lVar27 = (ulonglong)(uVar13 - uVar6) * 0xeeeeeeef;
      uVar21 = (uint)lVar27;
      iVar2 = ((uVar14 - ((int)uVar6 >> 0x1f)) - (uint)(uVar13 < uVar6)) * -0x11111111 +
              (uVar13 - uVar6) * -0x11111112 + (int)((ulonglong)lVar27 >> 0x20);
      if (iVar2 < 0) {
        bVar23 = 0xfffffffc < uVar21;
        uVar21 = uVar21 + 3;
        iVar2 = iVar2 + (uint)bVar23;
      }
      uVar6 = uVar21 >> 2 | iVar2 << 0x1e;
      uVar21 = (uVar21 >> 2) * 0x10;
      uVar15 = uVar21 - uVar6;
      iVar16 = uVar13 + uVar15 * -4;
      iVar2 = (uVar14 - (((((iVar2 >> 2) << 4 | uVar6 >> 0x1c) - (iVar2 >> 2)) -
                         (uint)(uVar21 < uVar6)) * 4 | uVar15 >> 0x1e)) -
              (uint)(uVar13 < uVar15 * 4);
      lVar27 = uVar26 - CONCAT44(iVar2,iVar16);
      uVar6 = (uint)lVar27;
      uVar13 = (uint)((ulonglong)lVar27 >> 0x20);
      uVar14 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | uVar13 * 0x10 & 0xfffffff) + (uVar13 >> 0x18)
               + ((int)uVar13 >> 0x1f & 0xdU)) % 0xf + ((int)uVar13 >> 0x1f & 0xfffffff2U);
      lVar27 = (ulonglong)(uVar6 - uVar14) * 0xeeeeeeef;
      uVar21 = (uint)lVar27;
      iVar22 = ((uVar13 - ((int)uVar14 >> 0x1f)) - (uint)(uVar6 < uVar14)) * -0x11111111 +
               (uVar6 - uVar14) * -0x11111112 + (int)((ulonglong)lVar27 >> 0x20);
      if (iVar22 < 0) {
        bVar23 = 0xfffffffc < uVar21;
        uVar21 = uVar21 + 3;
        iVar22 = iVar22 + (uint)bVar23;
      }
      uVar6 = uVar21 >> 2 | iVar22 << 0x1e;
      uVar13 = iVar22 >> 2;
      uVar14 = ((uVar21 >> 2 & 0xfffffff) + (uVar6 >> 0x1c | (uVar13 & 0xffffff) << 4) +
                (uVar13 >> 0x18) + (iVar22 >> 0x1f & 0xdU)) % 0xf + (iVar22 >> 0x1f & 0xfffffff2U);
      lVar27 = (ulonglong)(uVar6 - uVar14) * 0xeeeeeeef;
      uVar21 = (uint)lVar27;
      iVar22 = ((uVar13 - ((int)uVar14 >> 0x1f)) - (uint)(uVar6 < uVar14)) * -0x11111111 +
               (uVar6 - uVar14) * -0x11111112 + (int)((ulonglong)lVar27 >> 0x20);
      if (iVar22 < 0) {
        bVar23 = 0xfffffffc < uVar21;
        uVar21 = uVar21 + 3;
        iVar22 = iVar22 + (uint)bVar23;
      }
      uVar14 = uVar21 >> 2 | iVar22 << 0x1e;
      uVar21 = (uVar21 >> 2) * 0x10;
      uVar15 = uVar21 - uVar14;
      uVar19 = uVar6 + uVar15 * -4;
      iVar17 = (uVar13 - (((((iVar22 >> 2) << 4 | uVar14 >> 0x1c) - (iVar22 >> 2)) -
                          (uint)(uVar21 < uVar14)) * 4 | uVar15 >> 0x1e)) -
               (uint)(uVar6 < uVar15 * 4);
      uVar21 = uVar6 - uVar19;
      uVar13 = (uVar13 - iVar17) - (uint)(uVar6 < uVar19);
      uVar14 = ((uVar21 & 0xfffffff) + (uVar21 >> 0x1c | uVar13 * 0x10 & 0xfffffff) +
                (uVar13 >> 0x18) + ((int)uVar13 >> 0x1f & 0xdU)) % 0xf +
               ((int)uVar13 >> 0x1f & 0xfffffff2U);
      lVar27 = (ulonglong)(uVar21 - uVar14) * 0xeeeeeeef;
      uVar6 = (uint)lVar27;
      iVar22 = ((uVar13 - ((int)uVar14 >> 0x1f)) - (uint)(uVar21 < uVar14)) * -0x11111111 +
               (uVar21 - uVar14) * -0x11111112 + (int)((ulonglong)lVar27 >> 0x20);
      if (iVar22 < 0) {
        bVar23 = 0xfffffffc < uVar6;
        uVar6 = uVar6 + 3;
        iVar22 = iVar22 + (uint)bVar23;
      }
      uStack_a0 = FUN_0c67de50(uVar6 >> 2 | iVar22 << 0x1e,iVar22 >> 2);
      uStack_a8 = FUN_0c67de50(uVar19,iVar17);
      uStack_b0 = FUN_0c67de50(iVar16,iVar2);
      uStack_b8 = FUN_0c67de50(uVar5,iVar10);
      uVar14 = (uint)(lVar25 + 4);
      uVar13 = (uint)((ulonglong)(lVar25 + 4) >> 0x20);
      uVar13 = ((uVar14 & 0x3fffffff) + (uVar14 >> 0x1e | uVar13 * 4 & 0x3fffffff) +
                (uVar13 >> 0x1c) + ((int)uVar13 >> 0x1f & 0xbU)) % 7 +
               ((int)uVar13 >> 0x1f & 0xfffffffaU);
      if ((int)uVar13 < 0) {
        uVar14 = 7;
      }
      else {
        uVar14 = 0;
      }
      uStack_c0 = FUN_0c67de50(uVar14 + uVar13,((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar14,uVar13));
      uVar5 = (((((((iVar12 << 2 | uVar9 >> 0x1e) + iVar12 + (uint)CARRY4(uVar9 * 4,uVar9)) * 8 |
                  uVar9 * 5 >> 0x1d) - iVar12) - (uint)(uVar9 * 0x28 < uVar9)) * 0x10 |
               uVar9 * 0x27 >> 0x1c) + iVar12 + (uint)CARRY4(uVar9 * 0x270,uVar9)) * 0x10 |
              uVar9 * 0x271 >> 0x1c;
      uVar9 = uVar9 * 10000;
      uVar14 = 0x37bb49;
      iVar2 = 0;
      FUN_0c67e758(uVar9,uVar5,0x37bb49);
      uVar13 = 0x37bb49;
      if (-1 < iVar2) {
        uVar13 = 0;
      }
      lVar27 = FUN_0c67e758(uVar9 - (uVar13 + uVar14),
                            (uVar5 - (iVar2 + (uint)CARRY4(uVar13,uVar14))) -
                            (uint)(uVar9 < uVar13 + uVar14),0x37bb49,0);
      uStack_c8 = 0;
      uVar26 = lVar27 + 0x7b2;
    }
    else {
      uStack_70 = FUN_0c67e758((int)lVar25,uVar3,1000,0);
      FUN_0c1349ac(&uStack_70,auStack_64);
      uVar9 = 86400000;
      iVar2 = 0;
      lVar25 = (longlong)(iStack_40 / 0x3c) * 60000 + lVar25;
      FUN_0c67e758((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),86400000);
      uVar13 = 86400000;
      if (-1 < iVar2) {
        uVar13 = 0;
      }
      uVar14 = uVar13 + uVar9;
      iVar2 = iVar2 + (uint)CARRY4(uVar13,uVar9);
      lVar25 = lVar25 - CONCAT44(iVar2,uVar14);
      lVar25 = FUN_0c67e758((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),86400000,0);
      iVar12 = (int)((ulonglong)lVar25 >> 0x20);
      uVar9 = (uint)lVar25;
      uVar5 = 1000;
      iVar10 = 0;
      FUN_0c67e758(uVar14,iVar2);
      uVar26 = FUN_0c67e758(uVar14 - uVar5,(iVar2 - iVar10) - (uint)(uVar14 < uVar5),1000,0);
      uVar14 = (uint)(uVar26 >> 0x20);
      uVar13 = (uint)uVar26;
      uVar6 = ((int)(uVar26 & 0xffffff0fffffff) +
               (uVar13 >> 0x1c | (int)((uVar26 & 0xffffff0fffffff) >> 0x20) << 4) + (uVar14 >> 0x18)
              + ((int)uVar14 >> 0x1f & 0xdU)) % 0xf + ((int)uVar14 >> 0x1f & 0xfffffff2U);
      lVar27 = (ulonglong)(uVar13 - uVar6) * 0xeeeeeeef;
      uVar21 = (uint)lVar27;
      iVar2 = ((uVar14 - ((int)uVar6 >> 0x1f)) - (uint)(uVar13 < uVar6)) * -0x11111111 +
              (uVar13 - uVar6) * -0x11111112 + (int)((ulonglong)lVar27 >> 0x20);
      if (iVar2 < 0) {
        bVar23 = 0xfffffffc < uVar21;
        uVar21 = uVar21 + 3;
        iVar2 = iVar2 + (uint)bVar23;
      }
      uVar6 = uVar21 >> 2 | iVar2 << 0x1e;
      uVar21 = (uVar21 >> 2) * 0x10;
      uVar15 = uVar21 - uVar6;
      iVar22 = uVar13 + uVar15 * -4;
      iVar2 = (uVar14 - (((((iVar2 >> 2) << 4 | uVar6 >> 0x1c) - (iVar2 >> 2)) -
                         (uint)(uVar21 < uVar6)) * 4 | uVar15 >> 0x1e)) -
              (uint)(uVar13 < uVar15 * 4);
      lVar27 = uVar26 - CONCAT44(iVar2,iVar22);
      uVar6 = (uint)lVar27;
      uVar13 = (uint)((ulonglong)lVar27 >> 0x20);
      uVar14 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | uVar13 * 0x10 & 0xfffffff) + (uVar13 >> 0x18)
               + ((int)uVar13 >> 0x1f & 0xdU)) % 0xf + ((int)uVar13 >> 0x1f & 0xfffffff2U);
      lVar27 = (ulonglong)(uVar6 - uVar14) * 0xeeeeeeef;
      uVar21 = (uint)lVar27;
      iVar16 = ((uVar13 - ((int)uVar14 >> 0x1f)) - (uint)(uVar6 < uVar14)) * -0x11111111 +
               (uVar6 - uVar14) * -0x11111112 + (int)((ulonglong)lVar27 >> 0x20);
      if (iVar16 < 0) {
        bVar23 = 0xfffffffc < uVar21;
        uVar21 = uVar21 + 3;
        iVar16 = iVar16 + (uint)bVar23;
      }
      uVar6 = uVar21 >> 2 | iVar16 << 0x1e;
      uVar13 = iVar16 >> 2;
      uVar14 = ((uVar21 >> 2 & 0xfffffff) + (uVar6 >> 0x1c | (uVar13 & 0xffffff) << 4) +
                (uVar13 >> 0x18) + (iVar16 >> 0x1f & 0xdU)) % 0xf + (iVar16 >> 0x1f & 0xfffffff2U);
      lVar27 = (ulonglong)(uVar6 - uVar14) * 0xeeeeeeef;
      uVar21 = (uint)lVar27;
      iVar16 = ((uVar13 - ((int)uVar14 >> 0x1f)) - (uint)(uVar6 < uVar14)) * -0x11111111 +
               (uVar6 - uVar14) * -0x11111112 + (int)((ulonglong)lVar27 >> 0x20);
      if (iVar16 < 0) {
        bVar23 = 0xfffffffc < uVar21;
        uVar21 = uVar21 + 3;
        iVar16 = iVar16 + (uint)bVar23;
      }
      uVar14 = uVar21 >> 2 | iVar16 << 0x1e;
      uVar21 = (uVar21 >> 2) * 0x10;
      uVar15 = uVar21 - uVar14;
      uVar19 = uVar6 + uVar15 * -4;
      iVar17 = (uVar13 - (((((iVar16 >> 2) << 4 | uVar14 >> 0x1c) - (iVar16 >> 2)) -
                          (uint)(uVar21 < uVar14)) * 4 | uVar15 >> 0x1e)) -
               (uint)(uVar6 < uVar15 * 4);
      uVar21 = uVar6 - uVar19;
      uVar13 = (uVar13 - iVar17) - (uint)(uVar6 < uVar19);
      uVar14 = ((uVar21 & 0xfffffff) + (uVar21 >> 0x1c | uVar13 * 0x10 & 0xfffffff) +
                (uVar13 >> 0x18) + ((int)uVar13 >> 0x1f & 0xdU)) % 0xf +
               ((int)uVar13 >> 0x1f & 0xfffffff2U);
      lVar27 = (ulonglong)(uVar21 - uVar14) * 0xeeeeeeef;
      uVar6 = (uint)lVar27;
      iVar16 = ((uVar13 - ((int)uVar14 >> 0x1f)) - (uint)(uVar21 < uVar14)) * -0x11111111 +
               (uVar21 - uVar14) * -0x11111112 + (int)((ulonglong)lVar27 >> 0x20);
      if (iVar16 < 0) {
        bVar23 = 0xfffffffc < uVar6;
        uVar6 = uVar6 + 3;
        iVar16 = iVar16 + (uint)bVar23;
      }
      uStack_a0 = FUN_0c67de50(uVar6 >> 2 | iVar16 << 0x1e,iVar16 >> 2);
      uStack_a8 = FUN_0c67de50(uVar19,iVar17);
      uStack_b0 = FUN_0c67de50(iVar22,iVar2);
      uStack_b8 = FUN_0c67de50(uVar5,iVar10);
      uVar14 = (uint)(lVar25 + 4);
      uVar13 = (uint)((ulonglong)(lVar25 + 4) >> 0x20);
      uVar13 = ((uVar14 & 0x3fffffff) + (uVar14 >> 0x1e | uVar13 * 4 & 0x3fffffff) +
                (uVar13 >> 0x1c) + ((int)uVar13 >> 0x1f & 0xbU)) % 7 +
               ((int)uVar13 >> 0x1f & 0xfffffffaU);
      if ((int)uVar13 < 0) {
        uVar14 = 7;
      }
      else {
        uVar14 = 0;
      }
      uStack_c0 = FUN_0c67de50(uVar14 + uVar13,((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar14,uVar13));
      uStack_c8 = FUN_0c67ddd8(iStack_40 / 0x3c);
      uVar5 = (((((((iVar12 << 2 | uVar9 >> 0x1e) + iVar12 + (uint)CARRY4(uVar9 * 4,uVar9)) * 8 |
                  uVar9 * 5 >> 0x1d) - iVar12) - (uint)(uVar9 * 0x28 < uVar9)) * 0x10 |
               uVar9 * 0x27 >> 0x1c) + iVar12 + (uint)CARRY4(uVar9 * 0x270,uVar9)) * 0x10 |
              uVar9 * 0x271 >> 0x1c;
      uVar9 = uVar9 * 10000;
      uVar14 = 0x37bb49;
      iVar2 = 0;
      FUN_0c67e758(uVar9,uVar5,0x37bb49);
      uVar13 = 0x37bb49;
      if (-1 < iVar2) {
        uVar13 = 0;
      }
      lVar27 = FUN_0c67e758(uVar9 - (uVar13 + uVar14),
                            (uVar5 - (iVar2 + (uint)CARRY4(uVar13,uVar14))) -
                            (uint)(uVar9 < uVar13 + uVar14),0x37bb49,0);
      uVar26 = lVar27 + 0x7b2;
    }
  }
  else {
    if (unaff_r7 == 0) {
      uVar3 = 0;
      goto LAB_0c1cb292;
    }
    uStack_c8 = 0;
    uStack_c0 = 0x4010000000000000;
    uStack_a0 = 0;
    lVar25 = 0;
    uVar26 = 0x7b2;
    uStack_a8 = uStack_a0;
    uStack_b0 = uStack_a0;
    uStack_b8 = uStack_a0;
  }
  while( true ) {
    while( true ) {
      iStack_80 = (int)(uVar26 >> 0x20);
      uStack_7c = (uint)uVar26;
      uVar5 = uStack_7c - 0x7b1;
      uVar14 = uVar5 & 3;
      uVar13 = iStack_80 - (uint)(uStack_7c < 0x7b1);
      uVar9 = uVar13 & 0x80000000;
      if ((int)uVar9 < 0) {
        uVar9 = uVar14 - 1 | 0xfffffffc;
        uVar14 = uVar9 + 1;
        uVar9 = -(uint)(uVar9 != 0xffffffff);
      }
      uVar6 = uStack_7c - 0x76d;
      uVar19 = iStack_80 - (uint)(uStack_7c < 0x76d);
      uVar21 = ((uVar6 & 0xfffff) + (uVar6 >> 0x14 | uVar19 * 0x1000 & 0xfffff) +
                (uVar19 * 0x10 >> 0xc) + (uVar19 >> 0x1c) + ((int)uVar19 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar19 >> 0x1f & 0xffffffe8U);
      lVar27 = (ulonglong)(uVar6 - uVar21) * 0xc28f5c29;
      uVar15 = (uint)lVar27;
      iVar2 = ((uVar19 - ((int)uVar21 >> 0x1f)) - (uint)(uVar6 < uVar21)) * -0x3d70a3d7 +
              (uVar6 - uVar21) * -0x70a3d70b + (int)((ulonglong)lVar27 >> 0x20);
      if (iVar2 < 0) {
        bVar23 = 0xfffffffc < uVar15;
        uVar15 = uVar15 + 3;
        iVar2 = iVar2 + (uint)bVar23;
      }
      uVar15 = uVar15 >> 2;
      uVar21 = uVar15 | iVar2 << 0x1e;
      iVar12 = (iVar2 >> 2) * 3 + (uint)CARRY4(uVar21,uVar21) + (uint)CARRY4(uVar21 * 2,uVar21);
      uVar11 = uVar6 + uVar15 * -100;
      iVar2 = (uVar19 - ((iVar2 >> 2) +
                        iVar12 + (iVar12 * 0x20 | uVar21 * 3 >> 0x1b) +
                                 (uint)CARRY4(uVar21 * 3,uVar15 * 0x60) +
                        (uint)CARRY4(uVar21 * 99,uVar21))) - (uint)(uVar6 < uVar15 * 100);
      uVar18 = uStack_7c - 0x641;
      uVar20 = iStack_80 - (uint)(uStack_7c < 0x641);
      uVar15 = ((uVar18 >> 0x14 | uVar20 * 0x1000 & 0xfffff) + (uVar18 & 0xfffff) +
                (uVar20 * 0x10 >> 0xc) + (uVar20 >> 0x1c) + ((int)uVar20 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar20 >> 0x1f & 0xffffffe8U);
      lVar27 = (ulonglong)(uVar18 - uVar15) * 0xc28f5c29;
      uVar21 = (uint)lVar27;
      iVar12 = ((uVar20 - ((int)uVar15 >> 0x1f)) - (uint)(uVar18 < uVar15)) * -0x3d70a3d7 +
               (uVar18 - uVar15) * -0x70a3d70b + (int)((ulonglong)lVar27 >> 0x20);
      if (iVar12 < 0) {
        bVar23 = 0xfffffff0 < uVar21;
        uVar21 = uVar21 + 0xf;
        iVar12 = iVar12 + (uint)bVar23;
      }
      uVar21 = uVar21 >> 4;
      uVar15 = uVar21 | iVar12 << 0x1c;
      uVar7 = uVar18 + uVar21 * -400;
      uVar8 = ((int)uVar9 >> 0x1f) * -4;
      iVar12 = (uVar20 - (((iVar12 >> 4) +
                          (((iVar12 >> 4) * 3 + (uint)CARRY4(uVar15,uVar15) +
                           (uint)CARRY4(uVar15 * 2,uVar15)) * 8 | uVar15 * 3 >> 0x1d) +
                          (uint)CARRY4(uVar15 * 0x18,uVar15)) * 0x10 | uVar15 * 0x19 >> 0x1c)) -
               (uint)(uVar18 < uVar21 * 400);
      uVar21 = uVar8 + uVar14;
      uVar15 = uVar5 - uVar21;
      iVar10 = (uVar13 - (uVar9 + CARRY4(uVar8,uVar14))) - (uint)(uVar5 < uVar21);
      if (iVar10 < 0) {
        bVar23 = 0xfffffffc < uVar15;
        uVar15 = uVar15 + 3;
        iVar10 = iVar10 + (uint)bVar23;
      }
      uVar14 = uVar15 >> 2 | iVar10 << 0x1e;
      uVar13 = uStack_7c - 0x7b2;
      iVar16 = iStack_80 - (uint)(uStack_7c < 0x7b2);
      iVar16 = iVar16 + ((iVar16 + (iVar16 * 8 | uVar13 >> 0x1d) + (uint)CARRY4(uVar13 * 8,uVar13))
                         * 8 | uVar13 * 9 >> 0x1d) + (uint)CARRY4(uVar13 * 0x48,uVar13);
      uVar9 = uVar14 + uVar13 * 0x16d;
      if (iVar2 < 0) {
        uVar5 = 100;
      }
      else {
        uVar5 = 0;
      }
      uVar15 = uVar5 + uVar11;
      uVar21 = uVar6 - uVar15;
      uVar6 = (uVar19 - (iVar2 + (uint)CARRY4(uVar5,uVar11))) - (uint)(uVar6 < uVar15);
      uVar15 = ((uVar21 & 0xfffff) + (uVar21 >> 0x14 | uVar6 * 0x1000 & 0xfffff) +
                (uVar6 * 0x10 >> 0xc) + (uVar6 >> 0x1c) + ((int)uVar6 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar6 >> 0x1f & 0xffffffe8U);
      lVar27 = (ulonglong)(uVar21 - uVar15) * 0xc28f5c29;
      uVar5 = (uint)lVar27;
      iVar2 = ((uVar6 - ((int)uVar15 >> 0x1f)) - (uint)(uVar21 < uVar15)) * -0x3d70a3d7 +
              (uVar21 - uVar15) * -0x70a3d70b + (int)((ulonglong)lVar27 >> 0x20);
      if (iVar2 < 0) {
        bVar23 = 0xfffffffc < uVar5;
        uVar5 = uVar5 + 3;
        iVar2 = iVar2 + (uint)bVar23;
      }
      uVar5 = uVar5 >> 2 | iVar2 << 0x1e;
      uVar6 = uVar9 - uVar5;
      if (iVar12 < 0) {
        uVar21 = 400;
      }
      else {
        uVar21 = 0;
      }
      uVar15 = uVar21 + uVar7;
      uVar19 = uVar18 - uVar15;
      uVar15 = (uVar20 - (iVar12 + (uint)CARRY4(uVar21,uVar7))) - (uint)(uVar18 < uVar15);
      uVar11 = ((uVar19 & 0xfffff) + (uVar19 >> 0x14 | uVar15 * 0x1000 & 0xfffff) +
                (uVar15 * 0x10 >> 0xc) + (uVar15 >> 0x1c) + ((int)uVar15 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar15 >> 0x1f & 0xffffffe8U);
      lVar27 = (ulonglong)(uVar19 - uVar11) * 0xc28f5c29;
      uVar21 = (uint)lVar27;
      iVar12 = ((uVar15 - ((int)uVar11 >> 0x1f)) - (uint)(uVar19 < uVar11)) * -0x3d70a3d7 +
               (uVar19 - uVar11) * -0x70a3d70b + (int)((ulonglong)lVar27 >> 0x20);
      if (iVar12 < 0) {
        bVar23 = 0xfffffff0 < uVar21;
        uVar21 = uVar21 + 0xf;
        iVar12 = iVar12 + (uint)bVar23;
      }
      uVar21 = uVar21 >> 4 | iVar12 << 0x1c;
      lVar27 = lVar25 - CONCAT44((((iVar16 + (iVar16 * 4 | uVar13 * 0x49 >> 0x1e) +
                                             (uint)CARRY4(uVar13 * 0x49,uVar13 * 0x124) +
                                   (iVar10 >> 2) + (uint)CARRY4(uVar14,uVar13 * 0x16d)) -
                                  (iVar2 >> 2)) - (uint)(uVar9 < uVar5)) +
                                 (iVar12 >> 4) + (uint)CARRY4(uVar6,uVar21),uVar6 + uVar21);
      uVar9 = (uint)lVar27;
      iVar2 = (int)((ulonglong)lVar27 >> 0x20);
      if (-1 < lVar27) break;
      uVar26 = CONCAT44(iStack_80 - (uint)(uStack_7c == 0),uStack_7c - 1);
    }
    lVar1 = uVar26 * -0x70a3d70a3d70a3d7;
    if ((uVar26 & 3) == 0) {
      iVar12 = 0x16e;
    }
    else {
      iVar12 = 0x16d;
    }
    uVar5 = (uint)((ulonglong)(lVar1 + 0x51eb851eb851eb8) >> 0x20);
    uVar6 = uVar5 >> 2 | (int)lVar1 << 0x1e;
    uVar13 = (uint)((ulonglong)(lVar1 + 0x51eb851eb851eb0) >> 0x20);
    uVar14 = uVar13 >> 4 | (int)lVar1 << 0x1c;
    uVar13 = (iVar12 - (uint)(uVar6 < 0x28f5c29 &&
                             (uint)(0xf5c28f5c <
                                   ((uint)(lVar1 + 0x51eb851eb851eb8) >> 2 | uVar5 * 0x40000000)) <=
                             uVar6 + 0xfd70a3d8)) +
             (uint)(uVar14 < 0xa3d70b &&
                   (uint)(0x3d70a3d6 <
                         ((uint)(lVar1 + 0x51eb851eb851eb0) >> 4 | uVar13 * 0x10000000)) <=
                   uVar14 - 0xa3d70a);
    iVar12 = (int)uVar13 >> 0x1f;
    if ((int)((iVar2 - iVar12) - (uint)(uVar9 < uVar13)) < 0 !=
        (SBORROW4(iVar2,iVar12) != SBORROW4(iVar2 - iVar12,(uint)(uVar9 < uVar13)))) break;
    uVar26 = uVar26 + 1;
  }
  if (iVar2 < (int)(uint)(uVar9 < 0x1f)) {
    uVar3 = 0;
LAB_0c1cb68c:
    lVar25 = FUN_0c67de50(uVar3,0);
  }
  else {
    uVar14 = uVar9 - 0x1f;
    uVar13 = uVar13 - 0x151;
    iVar2 = iVar2 - (uint)(uVar9 < 0x1f);
    lVar27 = CONCAT44(iVar2,uVar14);
    iVar12 = (int)uVar13 >> 0x1f;
    if ((int)((iVar2 - iVar12) - (uint)(uVar14 < uVar13)) < 0 !=
        (SBORROW4(iVar2,iVar12) != SBORROW4(iVar2 - iVar12,(uint)(uVar14 < uVar13)))) {
      uVar3 = 1;
      goto LAB_0c1cb68c;
    }
    uVar9 = uVar14 - uVar13;
    iVar2 = (iVar2 - iVar12) - (uint)(uVar14 < uVar13);
    lVar27 = CONCAT44(iVar2,uVar9);
    if (iVar2 < (int)(uint)(uVar9 < 0x1f)) {
      uVar3 = 2;
      goto LAB_0c1cb68c;
    }
    iVar12 = iVar2 - (uint)(uVar9 < 0x1f);
    lVar27 = CONCAT44(iVar12,uVar9 - 0x1f);
    if (iVar12 < (int)(uint)(uVar9 - 0x1f < 0x1e)) {
      uVar3 = 3;
      goto LAB_0c1cb68c;
    }
    iVar12 = iVar2 - (uint)(uVar9 < 0x3d);
    lVar27 = CONCAT44(iVar12,uVar9 - 0x3d);
    if (iVar12 < (int)(uint)(uVar9 - 0x3d < 0x1f)) {
      uVar3 = 4;
      goto LAB_0c1cb68c;
    }
    iVar12 = iVar2 - (uint)(uVar9 < 0x5c);
    lVar27 = CONCAT44(iVar12,uVar9 - 0x5c);
    if (iVar12 < (int)(uint)(uVar9 - 0x5c < 0x1e)) {
      uVar3 = 5;
      goto LAB_0c1cb68c;
    }
    iVar12 = iVar2 - (uint)(uVar9 < 0x7a);
    lVar27 = CONCAT44(iVar12,uVar9 - 0x7a);
    if (iVar12 < (int)(uint)(uVar9 - 0x7a < 0x1f)) {
      uVar3 = 6;
      goto LAB_0c1cb68c;
    }
    iVar12 = iVar2 - (uint)(uVar9 < 0x99);
    lVar27 = CONCAT44(iVar12,uVar9 - 0x99);
    if (iVar12 < (int)(uint)(uVar9 - 0x99 < 0x1f)) {
      uVar3 = 7;
      goto LAB_0c1cb68c;
    }
    iVar12 = iVar2 - (uint)(uVar9 < 0xb8);
    lVar27 = CONCAT44(iVar12,uVar9 - 0xb8);
    if (iVar12 < (int)(uint)(uVar9 - 0xb8 < 0x1e)) {
      uVar3 = 8;
      goto LAB_0c1cb68c;
    }
    iVar12 = iVar2 - (uint)(uVar9 < 0xd6);
    lVar27 = CONCAT44(iVar12,uVar9 - 0xd6);
    if (iVar12 < (int)(uint)(uVar9 - 0xd6 < 0x1f)) {
      uVar3 = 9;
      goto LAB_0c1cb68c;
    }
    iVar12 = iVar2 - (uint)(uVar9 < 0xf5);
    lVar27 = CONCAT44(iVar12,uVar9 - 0xf5);
    if (iVar12 < (int)(uint)(uVar9 - 0xf5 < 0x1e)) {
      uVar3 = 10;
      goto LAB_0c1cb68c;
    }
    lVar25 = (ulonglong)_FUN_0c1cb684 << 0x20;
    lVar27 = CONCAT44(iVar2 - (uint)(uVar9 < 0x113),uVar9 - 0x113);
  }
  FUN_0c67de50(uStack_7c,iStack_80);
  uRam00000003 = extraout_r1;
  lRam00000007 = lVar25;
  uVar24 = FUN_0c67de50((int)(lVar27 + 1),(int)((ulonglong)(lVar27 + 1) >> 0x20));
  uRam00000017 = uStack_a0;
  uRam0000001f = uStack_a8;
  uRam00000027 = uStack_b0;
  uRam0000002f = uStack_b8;
  uRam00000037 = uStack_c0;
  uRam0000003f = uStack_c8;
  uVar3 = 1;
  lVar25 = lRam00000007;
LAB_0c1cb292:
  lRam00000007._4_4_ = (undefined4)((ulonglong)lVar25 >> 0x20);
  lRam00000007._0_4_ = (undefined4)lVar25;
  uRam00000013 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uRam0000000f = (undefined4)uVar24;
  return uVar3;
}


