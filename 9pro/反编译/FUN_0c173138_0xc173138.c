//  @ 0xc173138  (thumb)

undefined8
FUN_0c173138(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 extraout_r1;
  int iVar9;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  uint extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  uint uVar10;
  undefined4 extraout_r1_12;
  undefined4 uVar11;
  undefined4 extraout_r1_13;
  int iVar12;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  longlong lVar29;
  undefined8 uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  undefined8 uVar34;
  undefined8 in_stack_fffffee0;
  uint uVar36;
  undefined8 uVar35;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uStack_100;
  int iStack_fc;
  uint uStack_f8;
  int iStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  uint uStack_d4;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [24];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  int iStack_80;
  undefined1 *puStack_7c;
  undefined1 auStack_78 [32];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  
  uVar13 = (undefined4)((ulonglong)in_stack_fffffee0 >> 0x20);
  uVar25 = *(undefined8 *)(param_6 + 2);
  if (param_4 != -1) {
    uVar25 = func_0x0c14d2cc();
    return uVar25;
  }
  func_0x0c14e910(param_1,auStack_c8,0);
  iStack_58 = 0;
  iStack_54 = 4;
  puStack_7c = auStack_78;
  iStack_50 = 0;
  iStack_80 = param_1;
  uVar26 = func_0x0c156764(param_1,extraout_r1,*param_6,param_6[1]);
  iVar9 = (int)(uVar26 >> 0x20);
  piVar4 = (int *)uVar26;
  if (iVar9 == 6) {
    uVar33 = 0x300000000;
    uVar27 = 0x600000000;
    uVar32 = 0x300000000;
    uVar28 = 0x300000000;
    uVar31 = 0x300000000;
    uVar25 = 0x300000000;
  }
  else {
    uVar14 = (undefined4)((ulonglong)uVar25 >> 0x20);
    uVar24 = (undefined4)uVar25;
    uVar27 = func_0x0c152312(param_1,iVar9,uVar24,uVar14);
    iVar6 = (int)((ulonglong)uVar27 >> 0x20);
    if ((int)uVar27 == 0) {
      uVar25 = func_0x0c156764(param_1,iVar6,uVar24,uVar14);
      iVar6 = (int)((ulonglong)uVar25 >> 0x20);
      if (iVar6 != 6) goto LAB_0c1731ce;
LAB_0c17323a:
      uVar27 = 0x600000000;
    }
    else {
      uVar25 = 0x300000000;
LAB_0c1731ce:
      iStack_fc = (int)uVar25;
      uVar34 = CONCAT44(uVar13,0x70);
      uVar30 = CONCAT44(0xffffffff,param_3);
      uVar38 = 0;
      uVar28 = func_0x0c14ec14(param_1,iVar6,param_3,0xffffffff,0x70);
      uVar13 = (undefined4)((ulonglong)uVar28 >> 0x20);
      uVar28 = func_0x0c152500(param_1,uVar13,(int)uVar28,uVar13,uVar34,uVar30,uVar38);
      uVar13 = (undefined4)((ulonglong)uVar28 >> 0x20);
      iVar6 = (int)uVar28;
      uVar38 = (undefined4)((ulonglong)uVar34 >> 0x20);
      if (iVar6 < 0) goto LAB_0c17323a;
      if (iVar6 != 0) {
        uVar28 = func_0x0c14ec14(param_1,uVar13,param_3,0xffffffff,0x71,uVar38,param_3,0xffffffff,0)
        ;
        uVar13 = (undefined4)((ulonglong)uVar28 >> 0x20);
        uVar28 = func_0x0c152500(param_1,uVar13,(int)uVar28,uVar13);
        iStack_e0 = (int)uVar28;
        if (-1 < iStack_e0) {
          uVar28 = func_0x0c14ac8a(param_1,(int)((ulonglong)uVar28 >> 0x20),param_3,0xffffffff,0x57,
                                   uVar38,0,0);
          uVar13 = (undefined4)((ulonglong)uVar28 >> 0x20);
          if (-1 < (int)uVar28) goto LAB_0c173252;
        }
        goto LAB_0c17323a;
      }
      iStack_e0 = 0;
LAB_0c173252:
      if (((iStack_fc == 0) || ((*(uint *)(iStack_fc + 4) & 0x7fffffff) != 0)) || (iVar6 == 0)) {
LAB_0c173258:
        uVar31 = 0x300000000;
        do {
          do {
            uStack_e8 = (undefined4)(uVar31 >> 0x20);
            uStack_e4 = (undefined4)uVar31;
            uVar28 = FUN_0c172960(param_1,uVar13,param_3,0xffffffff,uVar26);
            puVar3 = puStack_7c;
            iVar21 = (int)((ulonglong)uVar28 >> 0x20);
            uVar13 = (undefined4)uVar28;
            if (iVar21 == 6) goto LAB_0c17363e;
            if (iVar21 == 2) {
LAB_0c173288:
              uVar33 = 0x300000000;
              uVar32 = 0x300000000;
              uVar28 = 0x300000000;
              iStack_f0 = 0;
              uStack_f8 = 0;
              goto LAB_0c1732a2;
            }
            if (iStack_50 != 0) goto LAB_0c17363e;
            if (iStack_54 <= iStack_58) {
              uVar20 = iStack_58 + (iStack_58 >> 1) + 0x1fU & 0xffffffef;
              iVar8 = uVar20 << 3;
              if (puStack_7c == auStack_78) {
                puVar5 = (undefined1 *)func_0x0c14e3dc(iStack_80,0,iVar8,&uStack_b0);
                if (puVar5 != (undefined1 *)0x0) {
                  func_0x0c4349f0(puVar5,puVar3,0x20);
LAB_0c173660:
                  iStack_54 = uVar20 + ((uint)uStack_b0 >> 3);
                  puStack_7c = puVar5;
                  goto LAB_0c17366e;
                }
              }
              else {
                puVar5 = (undefined1 *)func_0x0c14e3dc(iStack_80,puStack_7c,iVar8,&uStack_b0);
                if (puVar5 != (undefined1 *)0x0) goto LAB_0c173660;
              }
              render_main_data(&iStack_80);
              func_0x0c14c0d0(iStack_80,extraout_r1_10,uVar13,iVar21);
              iStack_50 = -1;
              goto LAB_0c17363e;
            }
LAB_0c17366e:
            iVar12 = iStack_58 + 1;
            iVar8 = iStack_58 * 8;
            *(undefined4 *)(puStack_7c + iStack_58 * 8) = uVar13;
            *(int *)(puStack_7c + iVar8 + 4) = iVar21;
            iStack_58 = iVar12;
            if (iVar6 == 0) goto LAB_0c173288;
            func_0x0c14c0d0(param_1,puStack_7c + iVar8,uStack_e4,uStack_e8);
            uVar38 = 0;
            uVar28 = func_0x0c154eb4(param_1,extraout_r1_11,uVar13,iVar21,0);
            uVar13 = (undefined4)((ulonglong)uVar28 >> 0x20);
            uVar31 = func_0x0c156776(param_1,uVar13,(int)uVar28,uVar13);
            if ((int)(uVar31 >> 0x20) == 6) goto LAB_0c17363e;
            uVar28 = func_0x0c14aec4();
            uVar13 = (undefined4)((ulonglong)uVar28 >> 0x20);
          } while ((int)uVar28 == 0);
          uVar28 = func_0x0c14ec14(param_1,uVar13,param_3,0xffffffff,0x57,uVar38,param_3,0xffffffff,
                                   0);
          uVar28 = func_0x0c152a20(param_1,&uStack_b0,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
          if ((int)uVar28 < 0) break;
          lVar29 = on_low_battery_reminder_destroy
                             (piVar4,(int)((ulonglong)uVar28 >> 0x20),(uint)uStack_b0,
                              uStack_b0._4_4_,iStack_e0);
          if ((int)((ulonglong)lVar29 >> 0x20) != (int)lVar29 >> 0x1f) {
            uVar28 = func_0x0c48607c();
            iVar21 = (int)uVar28;
            uVar20 = (uint)((ulonglong)uVar28 >> 0x20) & 0x7fffffff;
            uVar10 = (0x7ff00000 - uVar20) - (uint)(iVar21 != 0);
            lVar29 = CONCAT44(uVar10,iVar21);
            if (0x7fefffff < uVar20 && (uint)(iVar21 == 0) <= 0x7ff00000 - uVar20) {
              lVar29 = (ulonglong)uVar10 << 0x20;
            }
          }
          uVar28 = func_0x0c14ac8a(param_1,(int)((ulonglong)lVar29 >> 0x20),param_3,0xffffffff,0x57,
                                   uVar38,(int)lVar29);
          uVar13 = (undefined4)((ulonglong)uVar28 >> 0x20);
        } while (-1 < (int)uVar28);
LAB_0c17363e:
        uVar33 = 0x300000000;
        uVar27 = 0x600000000;
        uVar28 = 0x300000000;
        uVar32 = uVar33;
        goto LAB_0c17358a;
      }
      uVar28 = func_0x0c14ec14(param_1,uVar13,param_3,0xffffffff,0x3e,uVar38,param_3,0xffffffff,0);
      iVar21 = (int)((ulonglong)uVar28 >> 0x20);
      if (iVar21 != 6) {
        uVar34 = *(undefined8 *)(param_1 + 0x50);
        uVar30 = func_0x0c152ce0(param_1);
        func_0x0c14c0d0(param_1,(int)((ulonglong)uVar30 >> 0x20),(int)uVar28,iVar21,uVar34);
        uVar13 = extraout_r1_07;
        if ((int)uVar30 == 0) goto LAB_0c173258;
        uVar38 = (undefined4)((ulonglong)uVar34 >> 0x20);
        uVar28 = func_0x0c14ec14(param_1,extraout_r1_07,param_3,0xffffffff,0x88,uVar38,param_3,
                                 0xffffffff,0);
        iVar8 = (int)((ulonglong)uVar28 >> 0x20);
        iVar21 = (int)uVar28;
        if (iVar8 != 6) {
          bVar22 = false;
          if (((iVar8 == -1) && (*(short *)(iVar21 + 6) == 0xc)) &&
             (*(undefined **)(iVar21 + 0x2c) == &UNK_0c1f2639)) {
            bVar22 = *(short *)(iVar21 + 0x32) == 0;
          }
          func_0x0c14c0d0(param_1);
          uVar13 = extraout_r1_08;
          if (!bVar22) goto LAB_0c173258;
        }
      }
      if (*(short *)(param_3 + 6) != 0x12) {
        func_0x0c14d2a8(param_1,0x12);
        goto LAB_0c17323a;
      }
      func_0x0c14e910(param_1,&uStack_b0,0);
      uVar27 = func_0x0c156764(param_1,extraout_r1_06,piVar4,iVar9);
      uVar10 = (uint)((ulonglong)uVar27 >> 0x20);
      iVar6 = (int)uVar27;
      uVar20 = uVar10;
      if (uVar10 == 6) {
LAB_0c173366:
        piVar17 = (int *)0x0;
LAB_0c173486:
        func_0x0c14c0d0(param_1,uVar20,iVar6,uVar10);
        func_0x0c14ad84(param_1,piVar17);
        func_0x0c14b038(&uStack_b0);
        goto LAB_0c17323a;
      }
      iVar21 = *(int *)(param_3 + 0x2c);
      bVar1 = *(byte *)(iVar21 + 0x10);
      if ((bVar1 & 0x21) != 0) {
        uVar27 = func_0x0c14ec14(param_1,uVar10,param_3,0xffffffff,0x57,uVar38,param_3,0xffffffff,0)
        ;
        uVar20 = (uint)((ulonglong)uVar27 >> 0x20);
        if (uVar20 != 6) {
          uVar27 = func_0x0c152a20(param_1,&uStack_d0,(int)uVar27,uVar20);
          uVar20 = (uint)((ulonglong)uVar27 >> 0x20);
          if ((int)uVar27 == 0) goto LAB_0c173400;
        }
        goto LAB_0c173366;
      }
      uStack_d0 = 0;
LAB_0c173400:
      piVar17 = (int *)(uint)*(byte *)(iVar21 + 0x11);
      if (piVar17 != (int *)0x0) {
        uVar27 = func_0x0c14da68(param_1,(int)piVar17 << 3);
        uVar20 = (uint)((ulonglong)uVar27 >> 0x20);
        piVar17 = (int *)uVar27;
        if (piVar17 == (int *)0x0) goto LAB_0c173366;
      }
      bVar2 = *(byte *)(iVar6 + 7) >> 7;
      uVar15 = (uint)bVar2;
      iVar8 = iVar6 + 0x10;
      uVar19 = 0;
      while( true ) {
        uVar20 = *(uint *)(iVar6 + 4) & 0x7fffffff;
        if (-uStack_d0._4_4_ < (int)(uint)(uVar20 < (uint)uStack_d0)) break;
        uVar36 = (uint)bVar2;
        uVar27 = func_0x0c1826f4(piVar17,iVar21 + 0x10,iVar8,(uint)uStack_d0,uVar20,uVar15,param_1);
        iVar12 = (int)uVar27;
        if (iVar12 != 1) {
          if (iVar12 < 0) {
            func_0x0c14da0e(param_1,0x2c6636dd);
            uVar20 = extraout_r1_09;
            goto LAB_0c173486;
          }
          if ((iVar12 == 2) || ((bVar1 & 0x21) != 0)) {
            uVar27 = func_0x0c14ac8a(param_1,(int)((ulonglong)uVar27 >> 0x20),param_3,0xffffffff,
                                     0x57,uVar36,0,0);
joined_r0x0c173484:
            uVar20 = (uint)((ulonglong)uVar27 >> 0x20);
            if ((int)uVar27 < 0) goto LAB_0c173486;
          }
          break;
        }
        uVar16 = *piVar17 - iVar8 >> uVar15;
        uVar18 = piVar17[1] - iVar8 >> uVar15;
        uStack_d0 = (ulonglong)(int)uVar18;
        uVar20 = uVar15;
        uStack_d4 = uVar18;
        if ((int)uVar19 < (int)uVar16) {
          uVar27 = func_0x0c14e708(&uStack_b0,iVar6,uVar19);
          uVar20 = (uint)((ulonglong)uVar27 >> 0x20);
          if ((int)uVar27 != 0) goto LAB_0c173486;
        }
        uVar19 = uVar18;
        if ((bVar1 & 1) == 0) {
          uVar27 = func_0x0c14ac8a(param_1,uVar20,param_3,0xffffffff,0x57,uVar36,uVar18,bVar1 & 1);
          goto joined_r0x0c173484;
        }
        if (uVar16 == uVar18) {
          if ((((int)((uint)bVar1 << 0x1b) < 0) && (uVar18 < (*(uint *)(iVar6 + 4) & 0x7fffffff)))
             && (*(char *)(iVar6 + 7) < '\0')) {
            func_0x0c14b064(iVar6,&uStack_d4);
          }
          else {
            uStack_d4 = uVar18 + 1;
          }
        }
        uStack_d0 = (ulonglong)(int)uStack_d4;
      }
      uVar27 = func_0x0c14e708(&uStack_b0,iVar6,uVar19,*(uint *)(iVar6 + 4) & 0x7fffffff);
      uVar20 = (uint)((ulonglong)uVar27 >> 0x20);
      if ((int)uVar27 != 0) goto LAB_0c173486;
      func_0x0c14c0d0(param_1,uVar20,iVar6,uVar10);
      func_0x0c14ad84(param_1,piVar17);
      uVar27 = func_0x0c14efb0(&uStack_b0);
    }
    uVar33 = 0x300000000;
    uVar28 = 0x300000000;
    uVar31 = 0x300000000;
    uVar32 = 0x300000000;
  }
LAB_0c17358a:
  func_0x0c14b038(auStack_c8);
LAB_0c1732ce:
  uStack_e8 = (undefined4)(uVar31 >> 0x20);
  uStack_e4 = (undefined4)uVar31;
  iStack_dc = (int)((ulonglong)uVar28 >> 0x20);
  iStack_e0 = (int)uVar28;
  uStack_100 = (undefined4)((ulonglong)uVar25 >> 0x20);
  iStack_fc = (int)uVar25;
  render_main_data(&iStack_80);
  func_0x0c14c0d0(param_1,extraout_r1_00,iStack_fc,uStack_100);
  func_0x0c14c0d0(param_1,extraout_r1_01,uStack_e4,uStack_e8);
  func_0x0c14c0d0(param_1,extraout_r1_02,(int)uVar32,(int)(uVar32 >> 0x20));
  func_0x0c14c0d0(param_1,extraout_r1_03,iStack_e0,iStack_dc);
  func_0x0c14c0d0(param_1,extraout_r1_04,(int)uVar33,(int)(uVar33 >> 0x20));
  func_0x0c14c0d0(param_1,extraout_r1_05,piVar4,iVar9);
  return uVar27;
LAB_0c1732a2:
  uStack_e8 = (undefined4)(uVar31 >> 0x20);
  uStack_e4 = (undefined4)uVar31;
  iStack_dc = (int)((ulonglong)uVar28 >> 0x20);
  iStack_e0 = (int)uVar28;
  if (iStack_58 <= iStack_f0) goto code_r0x0c1732ae;
  uVar34 = *(undefined8 *)(puStack_7c + iStack_f0 * 8);
  uVar30 = func_0x0c16cadc(param_1,&uStack_d4);
  if ((int)uVar30 < 0) {
LAB_0c17399e:
    uVar27 = 0x600000000;
    goto LAB_0c17358a;
  }
  func_0x0c14c0d0(param_1,(int)((ulonglong)uVar30 >> 0x20),uStack_e4,uStack_e8);
  uVar38 = (undefined4)((ulonglong)uVar34 >> 0x20);
  uVar23 = (undefined4)uVar34;
  uVar11 = 0;
  uVar30 = func_0x0c154eb4(param_1,extraout_r1_12,uVar23,uVar38,0);
  uVar13 = (undefined4)((ulonglong)uVar30 >> 0x20);
  uVar31 = func_0x0c156776(param_1,uVar13,(int)uVar30,uVar13);
  iVar6 = (int)(uVar31 >> 0x20);
  piVar17 = (int *)uVar31;
  if (iVar6 == 6) goto LAB_0c17399e;
  uVar30 = func_0x0c14ec14(param_1,iVar6,uVar23,uVar38,0x59,uVar11,uVar34,0);
  iVar6 = func_0x0c152a20(param_1,&uStack_d0,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
  if (iVar6 != 0) goto LAB_0c17399e;
  iVar6 = uStack_d0._4_4_;
  if (-uStack_d0._4_4_ < (int)(uint)((piVar4[1] & 0x7fffffffU) < (uint)uStack_d0)) {
    uStack_d0 = (ulonglong)(uint)piVar4[1] & 0xffffffff7fffffff;
  }
  else if ((longlong)uStack_d0 < 0) {
    uStack_d0 = 0;
  }
  func_0x0c14c0d0(param_1,iVar6,(int)uVar32,(int)(uVar32 >> 0x20));
  uVar32 = func_0x0c14dd98(param_1);
  iVar6 = (int)(uVar32 >> 0x20);
  uVar13 = (undefined4)uVar32;
  if (iVar6 == 6) goto LAB_0c17399e;
  if (0xfffffff4ffffffff < uVar31) {
    *piVar17 = *piVar17 + 1;
  }
  uVar35 = 0;
  uVar30 = func_0x0c156630(param_1,iVar6,uVar13,iVar6,0,uVar31,0x4007);
  uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
  if ((int)uVar30 < 0) goto LAB_0c17399e;
  uVar20 = 1;
  iVar21 = 0;
  while (uVar37 = (undefined4)((ulonglong)uVar35 >> 0x20), uVar20 < uStack_d4) {
    uVar30 = func_0x0c1550e8(param_1,uVar11,uVar23,uVar38,uVar20);
    iVar8 = (int)((ulonglong)uVar30 >> 0x20);
    if (iVar8 == 6) goto LAB_0c17399e;
    if (iVar8 != 3) {
      uVar30 = func_0x0c156776(param_1,iVar8,(int)uVar30,iVar8);
      if ((int)((ulonglong)uVar30 >> 0x20) == 6) goto LAB_0c17399e;
    }
    uVar35 = CONCAT44(iVar21,uVar20);
    uVar30 = func_0x0c441bc0(param_1,(int)((ulonglong)uVar30 >> 0x20),uVar13,iVar6,uVar20,iVar21,
                             (int)uVar30);
    uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
    bVar22 = 0xfffffffe < uVar20;
    uVar20 = uVar20 + 1;
    iVar21 = iVar21 + (uint)bVar22;
    if ((int)uVar30 < 0) goto LAB_0c17399e;
  }
  func_0x0c14c0d0(param_1,uVar11,(int)uVar33,(int)(uVar33 >> 0x20));
  uVar33 = func_0x0c14ec14(param_1,extraout_r1_13,uVar23,uVar38,0x89,uVar37,uVar34,0);
  iVar21 = (int)(uVar33 >> 0x20);
  piVar7 = (int *)uVar33;
  if (iVar21 == 6) goto LAB_0c17399e;
  if ((int)uVar27 != 0) {
    iVar12 = uVar20 + 1;
    iVar8 = func_0x0c441bc0(param_1,iVar12,uVar13,iVar6,uVar20,(int)uVar20 >> 0x1f,(int)uStack_d0,0)
    ;
    if (-1 < iVar8) {
      if (0xfffffff4ffffffff < uVar26) {
        *piVar4 = *piVar4 + 1;
      }
      iVar8 = iVar6;
      uVar34 = func_0x0c441bc0(param_1,iVar12,uVar13,iVar6,iVar12,iVar12 >> 0x1f,uVar26);
      uVar38 = (undefined4)((ulonglong)uVar34 >> 0x20);
      if (-1 < (int)uVar34) {
        if (iVar21 != 3) {
          if (0xfffffff4ffffffff < uVar33) {
            iVar8 = *piVar7;
          }
          if (0xfffffff4ffffffff < uVar33) {
            *piVar7 = iVar8 + 1;
          }
          uVar34 = func_0x0c441bc0(param_1,uVar38,uVar13,iVar6,uVar20 + 2,(int)(uVar20 + 2) >> 0x1f,
                                   uVar33);
          uVar38 = (undefined4)((ulonglong)uVar34 >> 0x20);
          if ((int)uVar34 < 0) goto LAB_0c17399e;
        }
        uStack_b0 = 0x300000000;
        uStack_a8 = uVar32;
        func_0x0c14c0d0(param_1,uVar38,iStack_e0,iStack_dc);
        uVar28 = func_0x0c16f1b0(param_1,extraout_r1_14,uVar24,uVar14,2,&uStack_b0,0);
        uVar13 = (undefined4)((ulonglong)uVar28 >> 0x20);
        uVar28 = func_0x0c156776(param_1,uVar13,(int)uVar28,uVar13);
        goto LAB_0c173906;
      }
    }
    goto LAB_0c17399e;
  }
  if (iVar21 == 3) {
    uVar34 = 0x300000000;
  }
  else {
    uVar34 = func_0x0c16ae94(param_1,iVar21,piVar7,iVar21);
    if ((int)((ulonglong)uVar34 >> 0x20) == 6) goto LAB_0c17399e;
  }
  uVar13 = (undefined4)((ulonglong)uVar34 >> 0x20);
  uStack_a0 = (uint)uStack_d0;
  uStack_9c = 0;
  uStack_b0 = uVar31;
  uStack_90 = uVar34;
  uStack_a8 = uVar26;
  uStack_88 = uVar25;
  uStack_98 = uVar32;
  func_0x0c14c0d0(param_1,uVar13,iStack_e0,iStack_dc);
  uVar28 = func_0x0c441950(param_1,&uStack_b0);
  func_0x0c14c0d0(param_1,(int)((ulonglong)uVar28 >> 0x20),(int)uVar34,uVar13);
LAB_0c173906:
  iStack_dc = (int)((ulonglong)uVar28 >> 0x20);
  iStack_e0 = (int)uVar28;
  if (iStack_dc == 6) goto LAB_0c17399e;
  uVar20 = (uint)uStack_d0;
  iVar6 = (int)uStack_f8 >> 0x1f;
  if ((int)((uStack_d0._4_4_ - iVar6) - (uint)((uint)uStack_d0 < uStack_f8)) < 0 ==
      (SBORROW4(uStack_d0._4_4_,iVar6) !=
      SBORROW4(uStack_d0._4_4_ - iVar6,(uint)((uint)uStack_d0 < uStack_f8)))) {
    func_0x0c14e708(auStack_c8,piVar4,uStack_f8,(uint)uStack_d0);
    func_0x0c14e7ae(auStack_c8,extraout_r1_15,iStack_e0,iStack_dc);
    uStack_f8 = (piVar17[1] & 0x7fffffffU) + uVar20;
  }
  iStack_f0 = iStack_f0 + 1;
  goto LAB_0c1732a2;
code_r0x0c1732ae:
  func_0x0c14e708(auStack_c8,piVar4,uStack_f8,piVar4[1] & 0x7fffffff);
  uVar27 = func_0x0c14efb0(auStack_c8);
  goto LAB_0c1732ce;
}


