// FUN_0c888ad4 @ 0xc888ad4  (thumb)

/* WARNING: Possible PIC construction at 0x0c888b60: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c888b64) */
/* WARNING: Removing unreachable block (ram,0x0c888b86) */
/* WARNING: Removing unreachable block (ram,0x0c888b70) */
/* WARNING: Removing unreachable block (ram,0x0c888b8e) */
/* WARNING: Removing unreachable block (ram,0x0c888b7a) */
/* WARNING: Removing unreachable block (ram,0x0c596cf0) */

void FUN_0c888ad4(int param_1,int param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar11;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  int iVar24;
  bool bVar25;
  longlong lVar26;
  undefined8 uVar27;
  longlong lVar28;
  undefined2 uStack_5c;
  int iStack_54;
  undefined4 uStack_50;
  uint uStack_30;
  ushort uStack_2c;
  
  if (9 < *(byte *)(param_1 + 0xe2)) goto LAB_0c888bae;
  iVar6 = (int)param_3 >> 0x1f;
  switch(*(byte *)(param_1 + 0xe2)) {
  case 0:
    iVar19 = FUN_0c88813c(param_1,param_2,param_3,param_4);
    if (iVar19 == 0) {
      uVar23 = *(undefined4 *)(param_2 + 0xc);
      lVar26 = (longlong)*(int *)(param_1 + 0xf4) * (longlong)*(int *)(param_1 + 0xf4);
      uVar4 = (longlong)(int)(param_3 - 0x100) * (longlong)*(int *)(param_2 + 8) >> 8;
      lVar28 = (uVar4 & 0xffffffff) * (uVar4 & 0xffffffff);
      uVar3 = lVar26 + CONCAT44((int)((ulonglong)lVar28 >> 0x20) +
                                (int)uVar4 * (int)(uVar4 >> 0x20) * 2,(int)lVar28);
      iVar7 = (int)uVar3;
      iVar19 = (int)(uVar3 >> 0x20);
      uVar17 = *(uint *)(param_1 + 0xfc);
      if (uVar3 == 0) {
code_r0x0c88944c:
        lVar26 = 0;
      }
      else {
        uVar18 = param_4 - uVar17;
        iVar9 = (((int)param_4 >> 0x1f) - ((int)uVar17 >> 0x1f)) - (uint)(param_4 < uVar17);
        uVar1 = (ulonglong)uVar18 * (uVar4 & 0xffffffff);
        lVar5 = uVar4 * CONCAT44(iVar9,uVar18);
        lVar28 = (uVar1 & 0xffffffff) * (uVar1 & 0xffffffff);
        uVar17 = (uint)lVar28;
        lVar2 = (uVar3 & 0xffffffff) * (uVar3 & 0xffffffff);
        iVar11 = FUN_0ca9dcb8(uVar17 << 0x10,
                              ((int)((ulonglong)lVar28 >> 0x20) +
                              (int)lVar5 * (int)((ulonglong)lVar5 >> 0x20) * 2) * 0x10000 |
                              uVar17 >> 0x10,(int)lVar2,
                              (int)((ulonglong)lVar2 >> 0x20) + iVar7 * iVar19 * 2);
        lVar28 = FUN_0ca9dcb8((int)(lVar5 * 0x100),(int)((ulonglong)lVar5 >> 0x18),iVar7,iVar19);
        uVar17 = (uint)((ulonglong)uVar18 * (ulonglong)uVar18);
        uVar12 = uVar17 - (uint)lVar26;
        iVar19 = FUN_0ca9dcb8(uVar12 * 0x10000,
                              ((((int)((ulonglong)uVar18 * (ulonglong)uVar18 >> 0x20) +
                                uVar18 * iVar9 * 2) - (int)((ulonglong)lVar26 >> 0x20)) -
                              (uint)(uVar17 < (uint)lVar26)) * 0x10000 | uVar12 >> 0x10,iVar7,iVar19
                             );
        func_0x0c596208(iVar11 - iVar19,&uStack_30,0x8000);
        uVar18 = (uStack_30 & 0xffff) + (uStack_30 >> 0x18);
        iVar7 = (uint)lVar28 - uVar18;
        iVar19 = (int)((ulonglong)lVar28 >> 0x20) - (uint)((uint)lVar28 < uVar18);
        lVar26 = CONCAT44(iVar19,iVar7);
        uVar17 = iVar19 + -1 + (uint)(iVar7 != 0);
        if ((uVar17 != 0 || uVar17 < (0xff < iVar7 - 1U)) &&
           (lVar26 = lVar28 + (ulonglong)uVar18, uVar17 = (uint)((ulonglong)(lVar26 + -1) >> 0x20),
           uVar17 != 0 || uVar17 < (0xff < (uint)(lVar26 + -1)))) goto code_r0x0c88944c;
      }
      iVar19 = (int)((ulonglong)lVar26 >> 0x20);
      if (iVar19 < (int)(uint)((uint)lVar26 < (uint)*(ushort *)(param_1 + 0xe8))) {
        bVar16 = *(byte *)(param_2 + 0x14) | 1;
        *(byte *)(param_2 + 0x14) = bVar16;
        FUN_0c886c10(param_2,bVar16,2,0);
      }
      else {
        iVar7 = *(int *)(param_1 + 0xf4);
        uVar18 = *(uint *)(param_1 + 0xf8);
        uVar17 = (uint)(lVar26 * iVar7) >> 8 |
                 (int)((ulonglong)(lVar26 * iVar7) >> 0x20) * 0x1000000;
        if ((int)((uVar17 ^ (int)uVar17 >> 0x1f) - ((int)uVar17 >> 0x1f)) <= iVar7) {
          uVar20 = *(uint *)(param_1 + 0xfc);
          lVar28 = lVar26 * *(int *)(param_2 + 8);
          iVar11 = (int)((ulonglong)lVar28 >> 0x20);
          uVar12 = (uint)lVar28 >> 8 | iVar11 * 0x1000000;
          iVar11 = param_4 - ((uint)((ulonglong)param_3 * (ulonglong)uVar12) >> 8 |
                             (uVar12 * iVar6 + param_3 * (iVar11 >> 8) +
                             (int)((ulonglong)param_3 * (ulonglong)uVar12 >> 0x20)) * 0x1000000);
          uVar12 = uVar12 + iVar11;
          iVar6 = uVar12 - uVar20;
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          if (iVar6 <= iVar7) {
            uVar17 = uVar18 - uVar17;
            uVar10 = uVar18 - uVar17;
            uVar21 = (uint)((ulonglong)uVar10 * (ulonglong)uVar10);
            uVar14 = uVar20 - uVar12;
            uVar15 = (uint)((ulonglong)uVar14 * (ulonglong)uVar14);
            uVar22 = uVar21 + uVar15;
            iVar6 = (int)((ulonglong)uVar10 * (ulonglong)uVar10 >> 0x20) +
                    uVar10 * ((((int)uVar18 >> 0x1f) - ((int)uVar17 >> 0x1f)) -
                             (uint)(uVar18 < uVar17)) * 2 +
                    (int)((ulonglong)uVar14 * (ulonglong)uVar14 >> 0x20) +
                    uVar14 * ((((int)uVar20 >> 0x1f) - ((int)uVar12 >> 0x1f)) -
                             (uint)(uVar20 < uVar12)) * 2 + (uint)CARRY4(uVar21,uVar15);
            iVar9 = (int)((ulonglong)((longlong)iVar7 * (longlong)iVar7) >> 0x20);
            uVar18 = (((((((((iVar6 * 0x40 | uVar22 >> 0x1a) - iVar6) -
                           (uint)(uVar22 * 0x40 < uVar22)) * 4 | uVar22 * 0x3f >> 0x1e) - iVar6) -
                        (uint)(uVar22 * 0xfc < uVar22)) * 8 | uVar22 * 0xfb >> 0x1d) - iVar6) -
                     (uint)(uVar22 * 0x7d8 < uVar22)) * 0x10 | uVar22 * 0x7d7 >> 0x1c;
            bVar25 = (uVar22 * 0x7d70 >> 0xf | uVar18 << 0x11) <
                     (uint)((longlong)iVar7 * (longlong)iVar7);
            iVar6 = (int)uVar18 >> 0xf;
            if ((int)((iVar6 - iVar9) - (uint)bVar25) < 0 !=
                (SBORROW4(iVar6,iVar9) != SBORROW4(iVar6 - iVar9,(uint)bVar25))) {
              *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfe;
              *(short *)(param_2 + 0x10) = (short)lVar26;
              uVar8 = func_0x0c597298(uVar23);
              uVar18 = func_0x0c596100(uVar8,0,0x10);
              uStack_30 = uVar18;
              uStack_30 = func_0x0c596100(uVar8,0,0x12);
              func_0x0c595e38(uVar23,uVar17 - uStack_30,iVar11 - uVar18);
              FUN_0c886c10(param_2,extraout_r1_05,(uint)lVar26,iVar19);
              uVar23 = *(undefined4 *)(param_2 + 0xc);
              goto SUB_0c596038;
            }
          }
        }
      }
      bVar16 = *(byte *)(param_2 + 0x14) | 1;
      *(byte *)(param_2 + 0x14) = bVar16;
      *(undefined2 *)(param_2 + 0x10) = 2;
      FUN_0c886c10(param_2,bVar16,2,0);
    }
    break;
  case 1:
    goto code_r0x0c888b4e;
  case 2:
    iVar19 = FUN_0c88813c(param_1,param_2,param_3,param_4);
    if (iVar19 == 0) {
      uVar18 = *(uint *)(param_2 + 8);
      uVar12 = uVar18 & 0xffffff | (uVar18 >> 0x18) << 0x18;
      lVar26 = (ulonglong)uVar12 * (ulonglong)param_3;
      uVar8 = *(undefined4 *)(param_2 + 0xc);
      iVar19 = *(int *)(param_1 + 0xf4);
      iVar7 = *(int *)(param_1 + 0xf8);
      uVar23 = func_0x0c597298(uVar8);
      uVar17 = func_0x0c596100(uVar23,0,0x10);
      uStack_30 = uVar17;
      uStack_30 = func_0x0c596100(uVar23,0,0x12);
      func_0x0c595e38(uVar8,(iVar7 - iVar19) - uStack_30,
                      (param_4 -
                      ((uint)lVar26 >> 8 |
                      (param_3 * ((int)(((int)uVar18 >> 0x1f) << 8 | uVar18 >> 0x18) >> 8) +
                       uVar12 * iVar6 + (int)((ulonglong)lVar26 >> 0x20)) * 0x1000000)) - uVar17);
      FUN_0c886c10(param_2,extraout_r1,0x100,0);
      uVar23 = *(undefined4 *)(param_2 + 0xc);
      goto SUB_0c596038;
    }
    break;
  case 3:
    uVar17 = *(uint *)(param_2 + 8);
    uVar18 = uVar17 & 0xffffff | (uVar17 >> 0x18) << 0x18;
    lVar26 = (ulonglong)uVar18 * (ulonglong)param_3;
    iVar6 = param_4 - ((uint)lVar26 >> 8 |
                      (param_3 * ((int)(((int)uVar17 >> 0x1f) << 8 | uVar17 >> 0x18) >> 8) +
                       uVar18 * iVar6 + (int)((ulonglong)lVar26 >> 0x20)) * 0x1000000);
    if (*(int *)(param_1 + 0xfc) <= iVar6 + (int)uVar17 / 2) {
code_r0x0c888c82:
      uVar8 = *(undefined4 *)(param_2 + 0xc);
      iVar19 = *(int *)(param_1 + 0xf8);
      iVar7 = *(int *)(param_1 + 0xf4);
      uVar23 = func_0x0c597298(uVar8);
      uVar17 = func_0x0c596100(uVar23,0,0x10);
      uStack_30 = uVar17;
      uStack_30 = func_0x0c596100(uVar23,0,0x12);
      func_0x0c595e38(uVar8,(iVar19 - iVar7) - uStack_30,iVar6 - uVar17);
      FUN_0c886c10(param_2,extraout_r1_00,0x100,0);
      iVar6 = *(int *)(param_2 + 8) + iVar6;
      if (*(int *)(param_1 + 0x104) + *(int *)(param_1 + 0xf4) * 2 < iVar6) goto code_r0x0c888ce4;
      bVar25 = iVar6 < *(int *)(param_1 + 0x104);
      goto code_r0x0c888d70;
    }
    goto code_r0x0c888b4e;
  case 4:
    uVar17 = *(uint *)(param_2 + 8);
    uVar18 = uVar17 & 0xffffff | (uVar17 >> 0x18) << 0x18;
    lVar26 = (ulonglong)uVar18 * (ulonglong)param_3;
    iVar6 = param_4 - ((uint)lVar26 >> 8 |
                      (param_3 * ((int)(((int)uVar17 >> 0x1f) << 8 | uVar17 >> 0x18) >> 8) +
                       uVar18 * iVar6 + (int)((ulonglong)lVar26 >> 0x20)) * 0x1000000);
    if (iVar6 + (int)uVar17 / 2 <= *(int *)(param_1 + 0xfc)) goto code_r0x0c888c82;
code_r0x0c888b4e:
    FUN_0c887e64(param_1,param_2,param_3,param_4);
    uVar23 = *(undefined4 *)(param_2 + 0xc);
    goto SUB_0c596038;
  case 6:
    uVar17 = *(uint *)(param_2 + 8);
    uVar8 = *(undefined4 *)(param_2 + 0xc);
    uVar18 = uVar17 & 0xffffff | (uVar17 >> 0x18) << 0x18;
    lVar26 = (ulonglong)uVar18 * (ulonglong)param_3;
    iVar7 = param_4 - ((uint)lVar26 >> 8 |
                      (param_3 * ((int)(((int)uVar17 >> 0x1f) << 8 | uVar17 >> 0x18) >> 8) +
                       uVar18 * iVar6 + (int)((ulonglong)lVar26 >> 0x20)) * 0x1000000);
    iVar19 = *(int *)(param_1 + 0xf4);
    iVar6 = *(int *)(param_1 + 0xf8);
    uVar23 = func_0x0c597298(uVar8);
    uVar17 = func_0x0c596100(uVar23,0,0x10);
    uStack_30 = uVar17;
    uStack_30 = func_0x0c596100(uVar23,0,0x12);
    func_0x0c595e38(uVar8,(iVar6 - iVar19) - uStack_30,iVar7 - uVar17);
    FUN_0c886c10(param_2,extraout_r1_01,0x100,0);
    iVar6 = func_0x0c596fa0(param_1);
    if (iVar6 < iVar7) {
code_r0x0c888ce4:
      bVar25 = true;
    }
    else {
      bVar25 = SUB41((uint)(*(int *)(param_2 + 8) + iVar7) >> 0x1f,0);
    }
code_r0x0c888d70:
    uVar23 = *(undefined4 *)(param_2 + 0xc);
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfe | bVar25;
    *(undefined2 *)(param_2 + 0x10) = 0x100;
    goto SUB_0c596038;
  case 7:
    uVar23 = *(undefined4 *)(param_2 + 0xc);
    uVar18 = *(uint *)(param_2 + 8);
    uVar17 = param_4;
    if (2 < *(ushort *)(param_2 + 0x10)) {
      iVar19 = uVar18 * *(ushort *)(param_2 + 0x10);
      uVar17 = (param_4 + (iVar19 >> 9)) - ((int)(param_3 * (iVar19 >> 8)) >> 8);
    }
    iVar19 = *(int *)(param_1 + 0xfc);
    if (iVar19 < (int)uVar17) {
      iVar19 = uVar17 - iVar19;
    }
    else {
      iVar19 = iVar19 - uVar17;
    }
    lVar26 = (longlong)(int)(uint)*(ushort *)(param_1 + 0x13e) * (longlong)iVar19 * 0x400;
    lVar26 = FUN_0ca9dcb8((int)lVar26,(int)((ulonglong)lVar26 >> 0x20),
                          *(undefined2 *)(param_1 + 0x140),0);
    uVar12 = (uint)(lVar26 >> 10);
    uVar17 = 0x100 - uVar12;
    iVar19 = -(int)((ulonglong)(lVar26 >> 10) >> 0x20) - (uint)(0x100 < uVar12);
    if (iVar19 < 0) {
      iVar19 = 0;
      uVar17 = 0;
    }
    uVar12 = *(uint *)(param_2 + 4);
    iVar7 = (int)((ulonglong)uVar18 * (ulonglong)uVar17 >> 0x20) +
            uVar17 * ((int)uVar18 >> 0x1f) + uVar18 * iVar19;
    uVar20 = (uint)((ulonglong)uVar18 * (ulonglong)uVar17) >> 8 | iVar7 * 0x1000000;
    iVar7 = iVar7 >> 8;
    iVar11 = *(int *)(param_1 + 0xf8);
    uVar8 = func_0x0c597298(uVar23);
    param_4 = param_4 - ((uint)((ulonglong)param_3 * (ulonglong)uVar20) >> 8 |
                        ((int)((ulonglong)param_3 * (ulonglong)uVar20 >> 0x20) +
                        uVar20 * iVar6 + param_3 * iVar7) * 0x1000000);
    uVar18 = func_0x0c596100(uVar8,0,0x10);
    uStack_30 = uVar18;
    uStack_30 = func_0x0c596100(uVar8,0,0x12);
    func_0x0c595e38(uVar23,(iVar11 - ((uint)((ulonglong)uVar12 * (ulonglong)uVar17) >> 9 |
                                     (uVar17 * ((int)uVar12 >> 0x1f) + uVar12 * iVar19 +
                                     (int)((ulonglong)uVar12 * (ulonglong)uVar17 >> 0x20)) *
                                     0x800000)) - uStack_30,param_4 - uVar18);
    FUN_0c886c10(param_2,extraout_r1_02,uVar17,iVar19);
    iVar6 = func_0x0c596fa0(param_1);
    if (iVar6 < (int)param_4) {
code_r0x0c88910e:
      bVar16 = 1;
    }
    else {
      bVar16 = (byte)(iVar7 + ((int)param_4 >> 0x1f) + (uint)CARRY4(param_4,uVar20) >> 0x1f);
    }
    goto code_r0x0c888ea6;
  case 8:
    uVar23 = *(undefined4 *)(param_2 + 0xc);
    iVar19 = func_0x0c596fa0();
    iVar11 = *(int *)(param_1 + 0xf8);
    uVar18 = *(uint *)(param_2 + 8);
    uVar17 = uVar18 & 0xffffff | (uVar18 >> 0x18) << 0x18;
    iVar7 = (int)(((int)uVar18 >> 0x1f) << 8 | uVar18 >> 0x18) >> 8;
    lVar26 = CONCAT44(iVar7,uVar17);
    uVar17 = param_4 - ((uint)((ulonglong)uVar17 * (ulonglong)param_3) >> 8 |
                       (param_3 * iVar7 + uVar17 * iVar6 +
                       (int)((ulonglong)uVar17 * (ulonglong)param_3 >> 0x20)) * 0x1000000);
    if (iVar19 < (int)uVar17) {
      uStack_5c = 0xc0;
      lVar26 = (longlong)(int)uVar18 * 0xc0 >> 8;
      lVar28 = 0xc0;
      uVar18 = param_4 - ((uint)(lVar26 * (int)param_3) >> 8 |
                         (int)((ulonglong)(lVar26 * (int)param_3) >> 0x20) * 0x1000000);
    }
    else {
      if (iVar19 + -0xb4 <= (int)uVar17) {
        uVar27 = FUN_0ca9d338(iVar19 - uVar17);
        uVar27 = FUN_0ca9d40c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x3fd00000);
        uVar27 = norflash_calib_magic_word_valid_4
                           ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40668000);
        FUN_0ca9d0a0((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x3fe80000);
        FUN_0ca9d40c();
        lVar28 = FUN_0ca9de14();
        if ((int)((ulonglong)lVar28 >> 0x20) < (int)(uint)((uint)lVar28 < 0x101)) {
          if (lVar28 < 0) {
            lVar28 = 0;
          }
          uStack_5c = (undefined2)lVar28;
          iVar7 = (int)((ulonglong)(lVar28 * (int)uVar18) >> 0x20);
          uVar18 = (uint)(lVar28 * (int)uVar18) >> 8 | iVar7 * 0x1000000;
          iVar7 = iVar7 >> 8;
          lVar26 = CONCAT44(iVar7,uVar18);
          uVar18 = param_4 - ((uint)((ulonglong)param_3 * (ulonglong)uVar18) >> 8 |
                             (uVar18 * iVar6 + param_3 * iVar7 +
                             (int)((ulonglong)param_3 * (ulonglong)uVar18 >> 0x20)) * 0x1000000);
          goto code_r0x0c888f40;
        }
      }
      uStack_5c = 0x100;
      lVar28 = 0x100;
      uVar18 = uVar17;
    }
code_r0x0c888f40:
    uStack_50 = (undefined4)((ulonglong)lVar28 >> 0x20);
    iStack_54 = (int)((ulonglong)lVar26 >> 0x20);
    lVar2 = lVar28 * *(int *)(param_2 + 4);
    uVar8 = func_0x0c597298(uVar23);
    uVar12 = func_0x0c596100(uVar8,0,0x10);
    uStack_30 = uVar12;
    uStack_30 = func_0x0c596100(uVar8,0,0x12);
    func_0x0c595e38(uVar23,(iVar11 - ((uint)lVar2 >> 9 | (int)((ulonglong)lVar2 >> 0x20) * 0x800000)
                           ) - uStack_30,uVar18 - uVar12);
    FUN_0c886c10(param_2,extraout_r1_03,(int)lVar28,uStack_50);
    if (iVar19 < (int)uVar17) {
      bVar16 = 1;
    }
    else {
      bVar16 = (byte)(iStack_54 + ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,(uint)lVar26) >> 0x1f)
      ;
    }
    uVar23 = *(undefined4 *)(param_2 + 0xc);
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfe | bVar16;
    *(undefined2 *)(param_2 + 0x10) = uStack_5c;
    goto SUB_0c596038;
  case 9:
    uVar23 = *(undefined4 *)(param_2 + 0xc);
    if (*(int *)(param_1 + 0xe4) == 0) goto SUB_0c596038;
    iVar7 = func_0x0c596fa0();
    uVar17 = *(uint *)(param_2 + 8);
    uVar18 = uVar17 & 0xffffff | (uVar17 >> 0x18) << 0x18;
    lVar26 = (ulonglong)uVar18 * (ulonglong)param_3;
    uVar18 = param_4 - ((uint)lVar26 >> 8 |
                       (param_3 * ((int)(((int)uVar17 >> 0x1f) << 8 | uVar17 >> 0x18) >> 8) +
                        uVar18 * iVar6 + (int)((ulonglong)lVar26 >> 0x20)) * 0x1000000);
    (**(code **)(param_1 + 0xe4))
              (param_1,uVar23,*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4),uVar18,&uStack_30)
    ;
    iVar19 = (int)uStack_30 >> 0x1f;
    uVar17 = uStack_30;
    if (iVar19 < 0) {
      iVar19 = 0;
      uVar17 = 0;
    }
    if ((int)(uint)(uVar17 < 0x101) <= iVar19) {
      iVar19 = 0;
      uVar17 = 0x100;
    }
    iVar24 = *(int *)(param_1 + 0xf8);
    uVar12 = *(uint *)(param_2 + 4);
    uVar20 = *(uint *)(param_2 + 8);
    iVar11 = uVar17 * ((int)uVar20 >> 0x1f) + uVar20 * iVar19 +
             (int)((ulonglong)uVar20 * (ulonglong)uVar17 >> 0x20);
    iVar13 = iVar11 >> 8;
    uVar20 = (uint)((ulonglong)uVar20 * (ulonglong)uVar17) >> 8 | iVar11 * 0x1000000;
    uVar8 = func_0x0c597298(uVar23);
    iVar11 = func_0x0c596100(uVar8,0,0x10);
    iVar9 = func_0x0c596100(uVar8,0,0x12);
    func_0x0c595e38(uVar23,(iVar24 - ((uint)((ulonglong)uVar12 * (ulonglong)uVar17) >> 9 |
                                     ((int)((ulonglong)uVar12 * (ulonglong)uVar17 >> 0x20) +
                                     uVar17 * ((int)uVar12 >> 0x1f) + uVar12 * iVar19) * 0x800000))
                           - iVar9,
                    (param_4 -
                    ((uint)((ulonglong)param_3 * (ulonglong)uVar20) >> 8 |
                    (uVar20 * iVar6 + param_3 * iVar13 +
                    (int)((ulonglong)param_3 * (ulonglong)uVar20 >> 0x20)) * 0x1000000)) - iVar11);
    FUN_0c886c10(param_2,extraout_r1_04,uVar17,iVar19);
    func_0x0c596708(*(undefined4 *)(param_2 + 0xc),uStack_2c & 0xff,0);
    if (iVar7 < (int)uVar18) goto code_r0x0c88910e;
    bVar16 = (byte)(iVar13 + ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar20) >> 0x1f);
code_r0x0c888ea6:
    uVar23 = *(undefined4 *)(param_2 + 0xc);
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfe | bVar16;
    *(short *)(param_2 + 0x10) = (short)uVar17;
    goto SUB_0c596038;
  }
LAB_0c888bae:
  uVar23 = *(undefined4 *)(param_2 + 0xc);
SUB_0c596038:
  (*(code *)0x1c02af8d)(uVar23);
  return;
}


