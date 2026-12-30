// FUN_0c99a5e8 @ 0xc99a5e8  (thumb)

void FUN_0c99a5e8(int param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar13;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined4 uVar25;
  int iVar26;
  bool bVar27;
  longlong lVar28;
  undefined8 uVar29;
  longlong lVar30;
  undefined2 uStack_5c;
  int iStack_54;
  undefined4 uStack_50;
  uint uStack_30;
  ushort uStack_2c;
  
  bVar1 = *(byte *)(param_2 + 0x14);
  if (9 < *(byte *)(param_1 + 0xc2)) goto LAB_0c99a6ba;
  iVar8 = (int)param_3 >> 0x1f;
  switch(*(byte *)(param_1 + 0xc2)) {
  case 0:
    iVar21 = FUN_0c999dd4(param_1,param_2,param_3,param_4);
    if (iVar21 == 0) {
      uVar25 = *(undefined4 *)(param_2 + 0xc);
      lVar28 = (longlong)*(int *)(param_1 + 0xd4) * (longlong)*(int *)(param_1 + 0xd4);
      uVar6 = (longlong)(int)(param_3 - 0x100) * (longlong)*(int *)(param_2 + 8) >> 8;
      lVar30 = (uVar6 & 0xffffffff) * (uVar6 & 0xffffffff);
      uVar5 = lVar28 + CONCAT44((int)((ulonglong)lVar30 >> 0x20) +
                                (int)uVar6 * (int)(uVar6 >> 0x20) * 2,(int)lVar30);
      iVar9 = (int)uVar5;
      iVar21 = (int)(uVar5 >> 0x20);
      uVar19 = *(uint *)(param_1 + 0xdc);
      if (uVar5 == 0) {
code_r0x0c99af70:
        lVar28 = 0;
      }
      else {
        uVar20 = param_4 - uVar19;
        iVar11 = (((int)param_4 >> 0x1f) - ((int)uVar19 >> 0x1f)) - (uint)(param_4 < uVar19);
        uVar3 = (ulonglong)uVar20 * (uVar6 & 0xffffffff);
        lVar7 = uVar6 * CONCAT44(iVar11,uVar20);
        lVar30 = (uVar3 & 0xffffffff) * (uVar3 & 0xffffffff);
        uVar19 = (uint)lVar30;
        lVar4 = (uVar5 & 0xffffffff) * (uVar5 & 0xffffffff);
        iVar13 = FUN_0c67e758(uVar19 << 0x10,
                              ((int)((ulonglong)lVar30 >> 0x20) +
                              (int)lVar7 * (int)((ulonglong)lVar7 >> 0x20) * 2) * 0x10000 |
                              uVar19 >> 0x10,(int)lVar4,
                              (int)((ulonglong)lVar4 >> 0x20) + iVar9 * iVar21 * 2);
        lVar30 = FUN_0c67e758((int)(lVar7 * 0x100),(int)((ulonglong)lVar7 >> 0x18),iVar9,iVar21);
        uVar19 = (uint)((ulonglong)uVar20 * (ulonglong)uVar20);
        uVar14 = uVar19 - (uint)lVar28;
        iVar21 = FUN_0c67e758(uVar14 * 0x10000,
                              ((((int)((ulonglong)uVar20 * (ulonglong)uVar20 >> 0x20) +
                                uVar20 * iVar11 * 2) - (int)((ulonglong)lVar28 >> 0x20)) -
                              (uint)(uVar19 < (uint)lVar28)) * 0x10000 | uVar14 >> 0x10,iVar9,iVar21
                             );
        func_0x0ca00ca8(iVar13 - iVar21,&uStack_30,0x8000);
        uVar20 = (uStack_30 & 0xffff) + (uStack_30 >> 0x18);
        iVar9 = (uint)lVar30 - uVar20;
        iVar21 = (int)((ulonglong)lVar30 >> 0x20) - (uint)((uint)lVar30 < uVar20);
        lVar28 = CONCAT44(iVar21,iVar9);
        uVar19 = iVar21 + -1 + (uint)(iVar9 != 0);
        if ((uVar19 != 0 || uVar19 < (0xff < iVar9 - 1U)) &&
           (lVar28 = lVar30 + (ulonglong)uVar20, uVar19 = (uint)((ulonglong)(lVar28 + -1) >> 0x20),
           uVar19 != 0 || uVar19 < (0xff < (uint)(lVar28 + -1)))) goto code_r0x0c99af70;
      }
      iVar21 = (int)((ulonglong)lVar28 >> 0x20);
      if (iVar21 < (int)(uint)((uint)lVar28 < (uint)*(ushort *)(param_1 + 200))) {
        bVar18 = *(byte *)(param_2 + 0x14) | 1;
        *(byte *)(param_2 + 0x14) = bVar18;
        FUN_0c999424(param_2,bVar18,2,0);
      }
      else {
        iVar9 = *(int *)(param_1 + 0xd4);
        uVar20 = *(uint *)(param_1 + 0xd8);
        uVar19 = (uint)(lVar28 * iVar9) >> 8 |
                 (int)((ulonglong)(lVar28 * iVar9) >> 0x20) * 0x1000000;
        if ((int)((uVar19 ^ (int)uVar19 >> 0x1f) - ((int)uVar19 >> 0x1f)) <= iVar9) {
          uVar22 = *(uint *)(param_1 + 0xdc);
          lVar30 = lVar28 * *(int *)(param_2 + 8);
          iVar13 = (int)((ulonglong)lVar30 >> 0x20);
          uVar14 = (uint)lVar30 >> 8 | iVar13 * 0x1000000;
          iVar13 = param_4 - ((uint)((ulonglong)param_3 * (ulonglong)uVar14) >> 8 |
                             (uVar14 * iVar8 + param_3 * (iVar13 >> 8) +
                             (int)((ulonglong)param_3 * (ulonglong)uVar14 >> 0x20)) * 0x1000000);
          uVar14 = uVar14 + iVar13;
          iVar8 = uVar14 - uVar22;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (iVar8 <= iVar9) {
            uVar19 = uVar20 - uVar19;
            uVar12 = uVar20 - uVar19;
            uVar23 = (uint)((ulonglong)uVar12 * (ulonglong)uVar12);
            uVar16 = uVar22 - uVar14;
            uVar17 = (uint)((ulonglong)uVar16 * (ulonglong)uVar16);
            uVar24 = uVar23 + uVar17;
            iVar8 = (int)((ulonglong)uVar12 * (ulonglong)uVar12 >> 0x20) +
                    uVar12 * ((((int)uVar20 >> 0x1f) - ((int)uVar19 >> 0x1f)) -
                             (uint)(uVar20 < uVar19)) * 2 +
                    (int)((ulonglong)uVar16 * (ulonglong)uVar16 >> 0x20) +
                    uVar16 * ((((int)uVar22 >> 0x1f) - ((int)uVar14 >> 0x1f)) -
                             (uint)(uVar22 < uVar14)) * 2 + (uint)CARRY4(uVar23,uVar17);
            iVar11 = (int)((ulonglong)((longlong)iVar9 * (longlong)iVar9) >> 0x20);
            uVar20 = (((((((((iVar8 * 0x40 | uVar24 >> 0x1a) - iVar8) -
                           (uint)(uVar24 * 0x40 < uVar24)) * 4 | uVar24 * 0x3f >> 0x1e) - iVar8) -
                        (uint)(uVar24 * 0xfc < uVar24)) * 8 | uVar24 * 0xfb >> 0x1d) - iVar8) -
                     (uint)(uVar24 * 0x7d8 < uVar24)) * 0x10 | uVar24 * 0x7d7 >> 0x1c;
            bVar27 = (uVar24 * 0x7d70 >> 0xf | uVar20 << 0x11) <
                     (uint)((longlong)iVar9 * (longlong)iVar9);
            iVar8 = (int)uVar20 >> 0xf;
            if ((int)((iVar8 - iVar11) - (uint)bVar27) < 0 !=
                (SBORROW4(iVar8,iVar11) != SBORROW4(iVar8 - iVar11,(uint)bVar27))) {
              *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfe;
              *(short *)(param_2 + 0x10) = (short)lVar28;
              uVar10 = func_0x0ca002b8(uVar25);
              uVar20 = func_0x0ca00e08(uVar10,0,0x10);
              uStack_30 = uVar20;
              uStack_30 = func_0x0ca00e08(uVar10,0,0x12);
              func_0x0ca003e0(uVar25,uVar19 - uStack_30,iVar13 - uVar20);
              FUN_0c999424(param_2,extraout_r1_05,(uint)lVar28,iVar21);
              uVar25 = *(undefined4 *)(param_2 + 0xc);
              goto LAB_0c99a672;
            }
          }
        }
      }
      bVar18 = *(byte *)(param_2 + 0x14) | 1;
      *(byte *)(param_2 + 0x14) = bVar18;
      *(undefined2 *)(param_2 + 0x10) = 2;
      FUN_0c999424(param_2,bVar18,2,0);
    }
    break;
  case 1:
    goto code_r0x0c99a662;
  case 2:
    iVar21 = FUN_0c999dd4(param_1,param_2,param_3,param_4);
    if (iVar21 == 0) {
      uVar20 = *(uint *)(param_2 + 8);
      uVar14 = uVar20 & 0xffffff | (uVar20 >> 0x18) << 0x18;
      lVar28 = (ulonglong)uVar14 * (ulonglong)param_3;
      uVar10 = *(undefined4 *)(param_2 + 0xc);
      iVar21 = *(int *)(param_1 + 0xd4);
      iVar9 = *(int *)(param_1 + 0xd8);
      uVar25 = func_0x0ca002b8(uVar10);
      uVar19 = func_0x0ca00e08(uVar25,0,0x10);
      uStack_30 = uVar19;
      uStack_30 = func_0x0ca00e08(uVar25,0,0x12);
      func_0x0ca003e0(uVar10,(iVar9 - iVar21) - uStack_30,
                      (param_4 -
                      ((uint)lVar28 >> 8 |
                      (param_3 * ((int)(((int)uVar20 >> 0x1f) << 8 | uVar20 >> 0x18) >> 8) +
                       uVar14 * iVar8 + (int)((ulonglong)lVar28 >> 0x20)) * 0x1000000)) - uVar19);
      FUN_0c999424(param_2,extraout_r1,0x100,0);
      uVar25 = *(undefined4 *)(param_2 + 0xc);
      goto LAB_0c99a672;
    }
    break;
  case 3:
    uVar19 = *(uint *)(param_2 + 8);
    uVar20 = uVar19 & 0xffffff | (uVar19 >> 0x18) << 0x18;
    lVar28 = (ulonglong)uVar20 * (ulonglong)param_3;
    iVar9 = param_4 - ((uint)lVar28 >> 8 |
                      (param_3 * ((int)(((int)uVar19 >> 0x1f) << 8 | uVar19 >> 0x18) >> 8) +
                       uVar20 * iVar8 + (int)((ulonglong)lVar28 >> 0x20)) * 0x1000000);
    if (*(int *)(param_1 + 0xdc) <= iVar9 + (int)uVar19 / 2) {
code_r0x0c99a78e:
      uVar10 = *(undefined4 *)(param_2 + 0xc);
      iVar8 = *(int *)(param_1 + 0xd8);
      iVar21 = *(int *)(param_1 + 0xd4);
      uVar25 = func_0x0ca002b8(uVar10);
      uVar19 = func_0x0ca00e08(uVar25,0,0x10);
      uStack_30 = uVar19;
      uStack_30 = func_0x0ca00e08(uVar25,0,0x12);
      func_0x0ca003e0(uVar10,(iVar8 - iVar21) - uStack_30,iVar9 - uVar19);
      FUN_0c999424(param_2,extraout_r1_00,0x100,0);
      iVar8 = *(int *)(param_1 + 0xe4);
      iVar9 = *(int *)(param_2 + 8) + iVar9;
      if (iVar9 <= iVar8 + *(int *)(param_1 + 0xd4) * 2) goto code_r0x0c99a87e;
code_r0x0c99a7ee:
      bVar18 = 1;
      goto code_r0x0c99a886;
    }
    goto code_r0x0c99a662;
  case 4:
    uVar19 = *(uint *)(param_2 + 8);
    uVar20 = uVar19 & 0xffffff | (uVar19 >> 0x18) << 0x18;
    lVar28 = (ulonglong)uVar20 * (ulonglong)param_3;
    iVar9 = param_4 - ((uint)lVar28 >> 8 |
                      (param_3 * ((int)(((int)uVar19 >> 0x1f) << 8 | uVar19 >> 0x18) >> 8) +
                       uVar20 * iVar8 + (int)((ulonglong)lVar28 >> 0x20)) * 0x1000000);
    if (iVar9 + (int)uVar19 / 2 <= *(int *)(param_1 + 0xdc)) goto code_r0x0c99a78e;
code_r0x0c99a662:
    FUN_0c999a40(param_1,param_2,param_3,param_4);
    uVar25 = *(undefined4 *)(param_2 + 0xc);
    goto LAB_0c99a672;
  case 6:
    uVar19 = *(uint *)(param_2 + 8);
    uVar10 = *(undefined4 *)(param_2 + 0xc);
    uVar20 = uVar19 & 0xffffff | (uVar19 >> 0x18) << 0x18;
    lVar28 = (ulonglong)uVar20 * (ulonglong)param_3;
    iVar9 = param_4 - ((uint)lVar28 >> 8 |
                      (param_3 * ((int)(((int)uVar19 >> 0x1f) << 8 | uVar19 >> 0x18) >> 8) +
                       uVar20 * iVar8 + (int)((ulonglong)lVar28 >> 0x20)) * 0x1000000);
    iVar21 = *(int *)(param_1 + 0xd4);
    iVar8 = *(int *)(param_1 + 0xd8);
    uVar25 = func_0x0ca002b8(uVar10);
    uVar19 = func_0x0ca00e08(uVar25,0,0x10);
    uStack_30 = uVar19;
    uStack_30 = func_0x0ca00e08(uVar25,0,0x12);
    func_0x0ca003e0(uVar10,(iVar8 - iVar21) - uStack_30,iVar9 - uVar19);
    FUN_0c999424(param_2,extraout_r1_01,0x100,0);
    iVar8 = *(int *)(param_1 + 0xe4);
    iVar9 = *(int *)(param_2 + 8) + iVar9;
    if (iVar8 + *(int *)(param_1 + 0xd4) * 2 < iVar9) goto code_r0x0c99a7ee;
code_r0x0c99a87e:
    if (iVar9 < iVar8) {
      bVar18 = 1;
    }
    else {
      bVar18 = 0;
    }
code_r0x0c99a886:
    uVar25 = *(undefined4 *)(param_2 + 0xc);
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfe | bVar18;
    *(undefined2 *)(param_2 + 0x10) = 0x100;
    goto LAB_0c99a672;
  case 7:
    uVar2 = *(ushort *)(param_2 + 0x10);
    uVar25 = *(undefined4 *)(param_2 + 0xc);
    uVar19 = param_4;
    if (2 < uVar2) {
      uStack_30 = func_0x0ca00e08(uVar25,0,2);
      iVar21 = uStack_30 * uVar2;
      uVar19 = (param_4 + (iVar21 >> 9)) - ((int)(param_3 * (iVar21 >> 8)) >> 8);
    }
    iVar21 = *(int *)(param_1 + 0xdc);
    if (iVar21 < (int)uVar19) {
      iVar21 = uVar19 - iVar21;
    }
    else {
      iVar21 = iVar21 - uVar19;
    }
    lVar28 = (longlong)(int)(uint)*(ushort *)(param_1 + 0x116) * (longlong)iVar21 * 0x400;
    lVar28 = FUN_0c67e758((int)lVar28,(int)((ulonglong)lVar28 >> 0x20),
                          *(undefined2 *)(param_1 + 0x118),0);
    uVar14 = *(uint *)(param_2 + 4);
    uVar20 = *(uint *)(param_2 + 8);
    uVar22 = (uint)(lVar28 >> 10);
    uVar19 = 0x100 - uVar22;
    iVar21 = -(int)((ulonglong)(lVar28 >> 10) >> 0x20) - (uint)(0x100 < uVar22);
    if (iVar21 < 0) {
      iVar21 = 0;
      uVar19 = 0;
    }
    iVar9 = (int)((ulonglong)uVar20 * (ulonglong)uVar19 >> 0x20) +
            uVar19 * ((int)uVar20 >> 0x1f) + uVar20 * iVar21;
    uVar22 = (uint)((ulonglong)uVar20 * (ulonglong)uVar19) >> 8 | iVar9 * 0x1000000;
    iVar9 = iVar9 >> 8;
    iVar13 = *(int *)(param_1 + 0xd8);
    uVar10 = func_0x0ca002b8(uVar25);
    param_4 = param_4 - ((uint)((ulonglong)param_3 * (ulonglong)uVar22) >> 8 |
                        ((int)((ulonglong)param_3 * (ulonglong)uVar22 >> 0x20) +
                        uVar22 * iVar8 + param_3 * iVar9) * 0x1000000);
    uVar20 = func_0x0ca00e08(uVar10,0,0x10);
    uStack_30 = uVar20;
    uStack_30 = func_0x0ca00e08(uVar10,0,0x12);
    func_0x0ca003e0(uVar25,(iVar13 - ((uint)((ulonglong)uVar14 * (ulonglong)uVar19) >> 9 |
                                     (uVar19 * ((int)uVar14 >> 0x1f) + uVar14 * iVar21 +
                                     (int)((ulonglong)uVar14 * (ulonglong)uVar19 >> 0x20)) *
                                     0x800000)) - uStack_30,param_4 - uVar20);
    FUN_0c999424(param_2,extraout_r1_02,uVar19,iVar21);
    iVar8 = func_0x0ca009b8(param_1);
    if (iVar8 < (int)param_4) {
code_r0x0c99ac1c:
      bVar18 = 1;
    }
    else {
      bVar18 = (byte)(iVar9 + ((int)param_4 >> 0x1f) + (uint)CARRY4(param_4,uVar22) >> 0x1f);
    }
    goto code_r0x0c99a9b4;
  case 8:
    uVar25 = *(undefined4 *)(param_2 + 0xc);
    iVar21 = func_0x0ca009b8();
    iVar13 = *(int *)(param_1 + 0xd8);
    uVar20 = *(uint *)(param_2 + 8);
    uVar19 = uVar20 & 0xffffff | (uVar20 >> 0x18) << 0x18;
    iVar9 = (int)(((int)uVar20 >> 0x1f) << 8 | uVar20 >> 0x18) >> 8;
    lVar28 = CONCAT44(iVar9,uVar19);
    uVar19 = param_4 - ((uint)((ulonglong)uVar19 * (ulonglong)param_3) >> 8 |
                       (param_3 * iVar9 + uVar19 * iVar8 +
                       (int)((ulonglong)uVar19 * (ulonglong)param_3 >> 0x20)) * 0x1000000);
    if (iVar21 < (int)uVar19) {
      uStack_5c = 0xc0;
      lVar28 = (longlong)(int)uVar20 * 0xc0 >> 8;
      lVar30 = 0xc0;
      uVar20 = param_4 - ((uint)(lVar28 * (int)param_3) >> 8 |
                         (int)((ulonglong)(lVar28 * (int)param_3) >> 0x20) * 0x1000000);
    }
    else {
      if (iVar21 + -0xb4 <= (int)uVar19) {
        uVar29 = FUN_0c67ddd8(iVar21 - uVar19);
        uVar29 = _fusion_async_cb((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fd00000);
        uVar29 = _fusion_center_update_image
                           ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x40668000);
        fusion_center_subscribe_all((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe80000);
        _fusion_async_cb();
        lVar30 = _fusion_center_update_device();
        if ((int)((ulonglong)lVar30 >> 0x20) < (int)(uint)((uint)lVar30 < 0x101)) {
          if (lVar30 < 0) {
            lVar30 = 0;
          }
          uStack_5c = (undefined2)lVar30;
          iVar9 = (int)((ulonglong)(lVar30 * (int)uVar20) >> 0x20);
          uVar20 = (uint)(lVar30 * (int)uVar20) >> 8 | iVar9 * 0x1000000;
          iVar9 = iVar9 >> 8;
          lVar28 = CONCAT44(iVar9,uVar20);
          uVar20 = param_4 - ((uint)((ulonglong)param_3 * (ulonglong)uVar20) >> 8 |
                             (uVar20 * iVar8 + param_3 * iVar9 +
                             (int)((ulonglong)param_3 * (ulonglong)uVar20 >> 0x20)) * 0x1000000);
          goto code_r0x0c99aa4e;
        }
      }
      uStack_5c = 0x100;
      lVar30 = 0x100;
      uVar20 = uVar19;
    }
code_r0x0c99aa4e:
    uStack_50 = (undefined4)((ulonglong)lVar30 >> 0x20);
    iStack_54 = (int)((ulonglong)lVar28 >> 0x20);
    lVar4 = lVar30 * *(int *)(param_2 + 4);
    uVar10 = func_0x0ca002b8(uVar25);
    uVar14 = func_0x0ca00e08(uVar10,0,0x10);
    uStack_30 = uVar14;
    uStack_30 = func_0x0ca00e08(uVar10,0,0x12);
    func_0x0ca003e0(uVar25,(iVar13 - ((uint)lVar4 >> 9 | (int)((ulonglong)lVar4 >> 0x20) * 0x800000)
                           ) - uStack_30,uVar20 - uVar14);
    FUN_0c999424(param_2,extraout_r1_03,(int)lVar30,uStack_50);
    if (iVar21 < (int)uVar19) {
      bVar18 = 1;
    }
    else {
      bVar18 = (byte)(iStack_54 + ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar19,(uint)lVar28) >> 0x1f)
      ;
    }
    uVar25 = *(undefined4 *)(param_2 + 0xc);
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfe | bVar18;
    *(undefined2 *)(param_2 + 0x10) = uStack_5c;
    goto LAB_0c99a672;
  case 9:
    uVar25 = *(undefined4 *)(param_2 + 0xc);
    if (*(int *)(param_1 + 0xc4) == 0) goto LAB_0c99a672;
    iVar9 = func_0x0ca009b8();
    uVar19 = *(uint *)(param_2 + 8);
    uVar20 = uVar19 & 0xffffff | (uVar19 >> 0x18) << 0x18;
    lVar28 = (ulonglong)uVar20 * (ulonglong)param_3;
    uVar20 = param_4 - ((uint)lVar28 >> 8 |
                       (param_3 * ((int)(((int)uVar19 >> 0x1f) << 8 | uVar19 >> 0x18) >> 8) +
                        uVar20 * iVar8 + (int)((ulonglong)lVar28 >> 0x20)) * 0x1000000);
    (**(code **)(param_1 + 0xc4))
              (param_1,uVar25,*(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xd4),uVar20,&uStack_30)
    ;
    iVar21 = (int)uStack_30 >> 0x1f;
    uVar19 = uStack_30;
    if (iVar21 < 0) {
      iVar21 = 0;
      uVar19 = 0;
    }
    if ((int)(uint)(uVar19 < 0x101) <= iVar21) {
      iVar21 = 0;
      uVar19 = 0x100;
    }
    iVar26 = *(int *)(param_1 + 0xd8);
    uVar14 = *(uint *)(param_2 + 4);
    uVar22 = *(uint *)(param_2 + 8);
    iVar13 = uVar19 * ((int)uVar22 >> 0x1f) + uVar22 * iVar21 +
             (int)((ulonglong)uVar22 * (ulonglong)uVar19 >> 0x20);
    iVar15 = iVar13 >> 8;
    uVar22 = (uint)((ulonglong)uVar22 * (ulonglong)uVar19) >> 8 | iVar13 * 0x1000000;
    uVar10 = func_0x0ca002b8(uVar25);
    iVar13 = func_0x0ca00e08(uVar10,0,0x10);
    iVar11 = func_0x0ca00e08(uVar10,0,0x12);
    func_0x0ca003e0(uVar25,(iVar26 - ((uint)((ulonglong)uVar14 * (ulonglong)uVar19) >> 9 |
                                     ((int)((ulonglong)uVar14 * (ulonglong)uVar19 >> 0x20) +
                                     uVar19 * ((int)uVar14 >> 0x1f) + uVar14 * iVar21) * 0x800000))
                           - iVar11,
                    (param_4 -
                    ((uint)((ulonglong)param_3 * (ulonglong)uVar22) >> 8 |
                    (uVar22 * iVar8 + param_3 * iVar15 +
                    (int)((ulonglong)param_3 * (ulonglong)uVar22 >> 0x20)) * 0x1000000)) - iVar13);
    FUN_0c999424(param_2,extraout_r1_04,uVar19,iVar21);
    func_0x0ca001f0(*(undefined4 *)(param_2 + 0xc),uStack_2c & 0xff,0);
    if (iVar9 < (int)uVar20) goto code_r0x0c99ac1c;
    bVar18 = (byte)(iVar15 + ((int)uVar20 >> 0x1f) + (uint)CARRY4(uVar20,uVar22) >> 0x1f);
code_r0x0c99a9b4:
    uVar25 = *(undefined4 *)(param_2 + 0xc);
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfe | bVar18;
    *(short *)(param_2 + 0x10) = (short)uVar19;
    goto LAB_0c99a672;
  }
LAB_0c99a6ba:
  uVar25 = *(undefined4 *)(param_2 + 0xc);
LAB_0c99a672:
  func_0x0ca00b20(uVar25);
  if ((*(byte *)(param_2 + 0x14) & 1) != (bVar1 & 1)) {
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x14) << 0x1f)) {
      func_0x0ca00540(*(undefined4 *)(param_2 + 0xc),1);
      func_0x0ca00b20(*(undefined4 *)(param_2 + 0xc));
      return;
    }
    func_0x0ca000c0();
  }
  return;
}


