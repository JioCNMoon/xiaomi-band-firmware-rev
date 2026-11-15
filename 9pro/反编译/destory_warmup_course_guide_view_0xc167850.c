// destory_warmup_course_guide_view @ 0xc167850  (thumb)

/* WARNING: Instruction at (ram,0x0c1e88fc) overlaps instruction at (ram,0x0c1e88fa)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c1e7dc6) */
/* WARNING: Removing unreachable block (ram,0x0c1e8970) */
/* WARNING: Removing unreachable block (ram,0x0c1e7d8e) */
/* WARNING: Removing unreachable block (ram,0x0c1e7dd8) */
/* WARNING: Removing unreachable block (ram,0x0c1e7dce) */

ulonglong destory_warmup_course_guide_view(void)

{
  int *piVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  char cVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  int iVar20;
  byte *pbVar21;
  undefined *puVar22;
  ushort *puVar23;
  ushort *unaff_r4;
  byte *unaff_r5;
  ushort *unaff_r6;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  int *unaff_r7;
  int unaff_r8;
  int iVar27;
  ushort *puVar28;
  int unaff_r9;
  uint uVar29;
  int iVar30;
  byte *unaff_r11;
  byte *pbVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  undefined4 extraout_s10_00;
  undefined4 extraout_s11;
  undefined4 extraout_s11_00;
  undefined4 extraout_s12;
  undefined4 extraout_s12_00;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  undefined4 extraout_s13_01;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float extraout_s14_02;
  float extraout_s14_03;
  float extraout_s14_04;
  float extraout_s14_05;
  float extraout_s14_06;
  float extraout_s14_07;
  float extraout_s14_08;
  float extraout_s14_09;
  float fVar35;
  undefined4 extraout_s14_10;
  undefined4 extraout_s14_11;
  undefined4 extraout_s14_12;
  float extraout_s15;
  float extraout_s15_00;
  float extraout_s15_01;
  float extraout_s15_02;
  float extraout_s15_03;
  float extraout_s15_04;
  float extraout_s15_05;
  float extraout_s15_06;
  float extraout_s15_07;
  float extraout_s15_08;
  float extraout_s15_09;
  float fVar36;
  undefined4 extraout_s15_10;
  undefined4 extraout_s15_11;
  undefined4 extraout_s15_12;
  float unaff_s16;
  undefined8 uVar37;
  ulonglong uVar38;
  byte *in_stack_00000000;
  int in_stack_00000004;
  uint in_stack_00000008;
  byte *in_stack_0000000c;
  byte *in_stack_00000010;
  byte *in_stack_00000014;
  undefined1 auStack_70 [16];
  int iStack_60;
  undefined1 auStack_5c [64];
  
code_r0x0c167850:
  iVar30 = 1;
LAB_0c167854:
  if ((*(int *)(unaff_r6 + 0x16) != 0) && (*(int *)(unaff_r6 + 0x38) != 0)) {
    heartrate_measure_disable();
  }
  iVar16 = *(int *)(*(int *)(unaff_r6 + 0x66) + unaff_r8 * 8 + 4);
  while (-1 < iVar16) {
    iVar27 = *(int *)(unaff_r6 + 0x3a);
    iVar20 = iVar27 + iVar16 * 0x10;
    uVar19 = *(byte *)(iVar20 + 0xc) | 4;
    *(char *)(iVar20 + 0xc) = (char)uVar19;
    in_stack_00000014 = (byte *)((uVar19 << 0x19) >> 0x1c);
    in_stack_00000010 = (byte *)(((uint)*(byte *)(iVar20 + 0xc) << 0x1e) >> 0x1f);
    in_stack_0000000c = (byte *)(*(byte *)(iVar20 + 0xc) & 1);
    in_stack_00000008 = *(uint *)(iVar27 + iVar16 * 0x10);
    in_stack_00000000 = unaff_r11;
    in_stack_00000004 = iVar16;
    screen_on_timer_timeout_handler();
    iVar16 = *(int *)(iVar20 + 8);
  }
  iVar27 = 0;
  if (iVar16 == -2) {
    for (; iVar27 < *(int *)(unaff_r6 + 0x3e); iVar27 = iVar27 + 1) {
      iVar20 = *(int *)(unaff_r6 + 0x3a);
      iVar16 = *(int *)(iVar20 + iVar27 * 0x10 + 4);
      unaff_r7[6] = iVar27 << 4;
      unaff_r7[7] = iVar20;
      if (iVar16 == 0) {
        uVar37 = sports_stats_start();
        pbVar26 = (byte *)((ulonglong)uVar37 >> 0x20);
        if ((int)uVar37 != 0) {
          in_stack_00000008 = *(uint *)(unaff_r7[7] + unaff_r7[6]);
          in_stack_00000000 = pbVar26;
          in_stack_00000004 = iVar27;
          in_stack_0000000c = pbVar26;
          in_stack_00000010 = pbVar26;
          in_stack_00000014 = pbVar26;
          screen_on_timer_timeout_handler();
        }
      }
    }
  }
  else {
    for (; iVar27 < *(int *)(unaff_r6 + 0x44); iVar27 = iVar27 + 1) {
      uVar19 = *(uint *)(*(int *)(unaff_r6 + 0x40) + iVar27 * 0x10);
      if (uVar19 != 0) {
        in_stack_00000000 = (byte *)0x1;
        in_stack_00000004 = iVar27;
        in_stack_00000008 = uVar19;
        in_stack_0000000c = unaff_r11;
        in_stack_00000010 = unaff_r11;
        in_stack_00000014 = unaff_r11;
        screen_on_timer_timeout_handler();
      }
    }
    for (iVar16 = 0; iVar16 < *(int *)(unaff_r6 + 0x3e); iVar16 = iVar16 + 1) {
      pbVar26 = *(byte **)(*(int *)(unaff_r6 + 0x3a) + iVar16 * 0x10 + 4);
      if (((pbVar26 == (byte *)0x0) &&
          (uVar19 = *(uint *)(*(int *)(unaff_r6 + 0x3a) + iVar16 * 0x10), uVar19 != 0x53)) &&
         (uVar19 != 0)) {
        in_stack_00000000 = pbVar26;
        in_stack_00000004 = iVar16;
        in_stack_00000008 = uVar19;
        in_stack_0000000c = pbVar26;
        in_stack_00000010 = pbVar26;
        in_stack_00000014 = pbVar26;
        screen_on_timer_timeout_handler();
      }
    }
  }
  iVar16 = *(int *)(unaff_r6 + 0x10);
  if (iVar16 != 0) {
    for (iVar27 = 0; iVar16 = *(int *)(unaff_r6 + 0xa0), iVar27 < iVar16; iVar27 = iVar27 + 1) {
      iVar16 = *(int *)(unaff_r6 + 0xa4);
      in_stack_00000014 = (byte *)(uint)(*(byte *)(iVar16 + iVar27 * 8) >> 4);
      in_stack_00000010 = (byte *)(((uint)*(byte *)(iVar16 + iVar27 * 8) << 0x1c) >> 0x1f);
      in_stack_0000000c = (byte *)(((uint)*(byte *)(iVar16 + iVar27 * 8) << 0x1d) >> 0x1f);
      in_stack_00000008 = *(uint *)(iVar16 + iVar27 * 8 + 4);
      in_stack_00000000 = (byte *)(((uint)*(byte *)(iVar16 + iVar27 * 8) << 0x1e) >> 0x1f);
      in_stack_00000004 = iVar27;
      screen_on_timer_timeout_handler();
    }
  }
LAB_0c1677ba:
  unaff_r8 = *(int *)(unaff_r6 + 6);
  unaff_r6 = *(ushort **)(unaff_r6 + 2);
  if (unaff_r6 != (ushort *)0x0) goto code_r0x0c1677c6;
LAB_0c1679d8:
  iVar30 = *(int *)(unaff_r4 + 0xca);
  if (iVar30 != 0) {
    for (pbVar26 = (byte *)0x0; (int)pbVar26 < *(int *)(unaff_r4 + 0x7a); pbVar26 = pbVar26 + 1) {
      in_stack_00000010 = (byte *)0x0;
      iVar16 = *(int *)(unaff_r4 + 0x7e) + (int)pbVar26 * 0x10;
      in_stack_0000000c = (byte *)(((uint)*(byte *)(iVar16 + 4) << 0x1e) >> 0x1f);
      in_stack_00000008 = ((uint)*(byte *)(iVar16 + 4) << 0x1d) >> 0x1f;
      in_stack_00000004 = *(int *)(iVar16 + 0xc);
      in_stack_00000000 = pbVar26;
      iVar16 = handle_sport_stop();
      if (iVar16 < 0) goto LAB_0c167a54;
    }
    for (iVar27 = 0; iVar16 = *(int *)(iVar30 + 0x20), iVar27 < iVar16; iVar27 = iVar27 + 1) {
      iVar16 = *(int *)(iVar30 + 0x1c) + iVar27 * 0x14;
      if (*(char *)(iVar16 + 8) == '\0') {
        iVar20 = 0;
        while( true ) {
          if (*(int *)(unaff_r4 + 0xa0) <= iVar20) {
            FUN_0c14d1fa();
            goto LAB_0c167a54;
          }
          if (*(int *)(iVar16 + 0xc) == *(int *)(*(int *)(unaff_r4 + 0xa4) + iVar20 * 8 + 4)) break;
          iVar20 = iVar20 + 1;
        }
        *(int *)(*(int *)(iVar30 + 0x1c) + iVar27 * 0x14) = iVar20;
      }
    }
  }
  puVar28 = *(ushort **)(unaff_r4 + 10);
  puVar23 = *(ushort **)(*(ushort **)(unaff_r4 + 10) + 2);
  while (puVar28 != unaff_r4 + 8) {
    iVar27 = *(int *)(puVar28 + -8);
    uVar37 = media_main_sport_on_destroy();
    iVar30 = (int)((ulonglong)uVar37 >> 0x20);
    if (iVar30 == 6) goto LAB_0c167a54;
    if (iVar27 < 0) {
      uVar12 = 0x8166;
      goto LAB_0c16774e;
    }
    iVar16 = *(int *)(unaff_r4 + 0x9a);
    *(int *)(iVar16 + iVar27 * 8) = (int)uVar37;
    *(int *)(iVar16 + iVar27 * 8 + 4) = iVar30;
    puVar28 = puVar23;
    puVar23 = *(ushort **)(puVar23 + 2);
  }
  iVar30 = *(int *)(unaff_r4 + 0x80);
  unaff_r7[6] = iVar30;
  unaff_r7[0x11] = iVar30;
  iVar30 = *(int *)(unaff_r4 + 0x82);
  unaff_r7[5] = iVar30;
  unaff_r7[0x12] = iVar30;
  uVar38 = FUN_0c14adb0();
  fVar35 = extraout_s14;
  fVar36 = extraout_s15;
  for (iVar30 = 0; iVar30 < *(int *)(unaff_r4 + 0x7a); iVar30 = iVar30 + 1) {
    iVar20 = *(int *)(unaff_r4 + 0x7e);
    iVar16 = *(int *)(unaff_r4 + 0xa0);
    iVar17 = iVar20 + iVar30 * 0x10;
    for (iVar27 = 0; iVar27 < iVar16; iVar27 = iVar27 + 1) {
      pbVar26 = (byte *)(*(int *)(unaff_r4 + 0xa4) + iVar27 * 8);
      iVar15 = *(int *)(pbVar26 + 4);
      if (iVar15 == *(int *)(iVar17 + 0xc)) {
        uVar38 = CONCAT44(iVar15,iVar16);
        if ((*(int *)(unaff_r4 + 0x12) != 2) ||
           (uVar38 = CONCAT44(iVar15,iVar16), -1 < (int)((uint)*pbVar26 << 0x1c)))
        goto LAB_0c167bba;
        func_0x0c180da0(unaff_r7 + 0xb,0x30);
        uVar12 = FUN_0c14ae6c();
        FUN_0c14abec(unaff_r7 + 0xb,uVar12);
        uVar19 = 1;
        goto LAB_0c167bb2;
      }
      uVar38 = CONCAT44(iVar15 - 0x54U,iVar16);
      if (iVar15 - 0x54U < 2) goto LAB_0c167bba;
    }
    func_0x0c180da0(unaff_r7 + 0xb,0x3f);
    uVar12 = FUN_0c14ae6c();
    FUN_0c14abec(unaff_r7 + 0xb,uVar12);
    uVar19 = (((uint)*(byte *)(iVar17 + 4) << 0x1e) >> 0x1f) << 7;
    if (-1 < *(int *)(iVar20 + iVar30 * 0x10)) {
      uVar19 = uVar19 | 0x40;
    }
LAB_0c167bb2:
    uVar38 = func_0x0c180da0(unaff_r7 + 0xb,uVar19);
    fVar35 = extraout_s14_00;
    fVar36 = extraout_s15_00;
LAB_0c167bba:
  }
  iVar30 = 0;
  unaff_r7[7] = *(int *)(unaff_r4 + 0xb8);
LAB_0c167a20:
  pbVar26 = (byte *)(uVar38 >> 0x20);
  iVar16 = (int)uVar38;
  if (iVar30 < unaff_r7[5]) {
    uVar29 = (uint)*(byte *)(unaff_r7[6] + iVar30);
    iVar27 = unaff_r7[6] + iVar30;
    uVar19 = (uint)*(byte *)(uVar29 * 4 + 0x2c662e55);
    iVar30 = uVar19 + iVar30;
    if (0x6e < uVar29) {
      if (0xf < (uVar29 + 0x4f & 0xff)) goto LAB_0c167c04;
      goto code_r0x0c167caa;
    }
    if (0x68 < uVar29) {
      switch(uVar29) {
      case 0x6b:
        *(int *)(unaff_r4 + 0xa8) = *(int *)(unaff_r4 + 0xa8) + 1;
      case 0x6e:
LAB_0c168036:
        unaff_r7[10] = -1;
        uVar38 = func_0x0c180d66(unaff_r7 + 0xb,iVar27,uVar19);
        if (iVar30 < unaff_r7[5]) {
          in_stack_00000000 = (byte *)(unaff_r7 + 10);
          uVar38 = setting_reminder_energy_val_to_text();
          iVar30 = (int)uVar38;
          fVar35 = extraout_s14_07;
          fVar36 = extraout_s15_07;
        }
        else {
          unaff_r7[10] = unaff_r7[7] + 1;
          fVar35 = extraout_s14_06;
          fVar36 = extraout_s15_06;
        }
        if (((iVar30 <= unaff_r7[5]) && (iVar16 = unaff_r7[10], -1 < iVar16)) &&
           (unaff_r7[7] != iVar16)) {
LAB_0c16800a:
          *(int *)(unaff_r4 + 0xae) = *(int *)(unaff_r4 + 0xae) + 1;
          func_0x0c180da0(unaff_r7 + 0xb,0xc0);
          uVar38 = FUN_0c14abec(unaff_r7 + 0xb,iVar16);
          fVar35 = extraout_s14_05;
          fVar36 = extraout_s15_05;
LAB_0c168028:
          unaff_r7[7] = iVar16;
        }
        goto LAB_0c167a20;
      default:
        *(int *)(unaff_r4 + 0xa8) = *(int *)(unaff_r4 + 0xa8) + 1;
        goto LAB_0c167c04;
      case 0x6d:
        goto code_r0x0c167f7c;
      }
    }
    if (uVar29 < 0x33) {
      if (uVar29 < 0x23) {
        if (uVar29 == 0x11) {
          in_stack_00000000 = (byte *)0xffffffff;
          iVar16 = 0xe;
          iVar20 = sport_status_handle(unaff_r7 + 0x11,iVar30,0x6a69);
          if (iVar20 == 0) goto LAB_0c167c04;
          iVar20 = unaff_r7[0x17];
          if ((-1 < iVar20) && (iVar16 = *(int *)(unaff_r4 + 0x96), iVar20 < iVar16)) {
            iVar16 = unaff_r7[0x14];
            unaff_r7[4] = unaff_r7[0x15];
            unaff_r7[3] = unaff_r7[0x13];
            do {
              iVar17 = 0x14;
              do {
                for (iVar15 = *(int *)(iVar20 * 0x14 + *(int *)(unaff_r4 + 0x92) + 4);
                    (cVar11 = *(char *)(*(int *)(unaff_r4 + 0x80) + iVar15), cVar11 == -0x4c ||
                    (cVar11 == -0x40)); iVar15 = iVar15 + 5) {
                }
                if (cVar11 != 'k') break;
                iVar17 = iVar17 + -1;
                iVar20 = *(int *)(*(int *)(unaff_r4 + 0x80) + iVar15 + 1);
              } while (iVar17 != 0);
              in_stack_00000000 = (byte *)0xe;
              in_stack_00000004 = -1;
              unaff_r7[2] = iVar15;
              iVar20 = sport_status_handle(unaff_r7 + 0x11,iVar15,0x11,unaff_r7[4]);
              if (iVar20 == 0) goto code_r0x0c168520;
              iVar20 = unaff_r7[0x17];
            } while( true );
          }
          uVar12 = 0x7bc0;
          goto LAB_0c16774e;
        }
        if (uVar29 != 0x16) goto LAB_0c167c04;
        in_stack_00000000 = (byte *)0xffffffff;
        iVar16 = sport_status_handle(unaff_r7 + 0x11,iVar30,0x3d49,0xe);
        if (iVar16 == 0) goto LAB_0c167c04;
        uVar38 = func_0x0c180da0(unaff_r7 + 0xb,(char)unaff_r7[0x15]);
        iVar30 = unaff_r7[0x13];
        iVar16 = unaff_r7[0x14];
        fVar35 = extraout_s14_04;
        fVar36 = extraout_s15_04;
        if (iVar16 != -1) {
          if (iVar16 != unaff_r7[7]) goto LAB_0c16800a;
          goto LAB_0c168028;
        }
      }
      else {
        if ((1 << (uVar29 - 0x23 & 0xff) & 0x3065U) != 0) goto LAB_0c168036;
        if (uVar29 == 0x32) {
          uVar19 = (uint)*(ushort *)(iVar27 + 1);
          for (iVar16 = *(int *)(*(int *)(unaff_r4 + 0x66) + uVar19 * 8 + 4); -1 < iVar16;
              iVar16 = *(int *)(iVar16 + 8)) {
            iVar16 = *(int *)(unaff_r4 + 0x3a) + iVar16 * 0x10;
            *(byte *)(iVar16 + 0xc) = *(byte *)(iVar16 + 0xc) | 4;
          }
          func_0x0c180da0(unaff_r7 + 0xb,0x32);
        }
        else {
          if (uVar29 != 0x31) goto LAB_0c167c04;
          uVar19 = (uint)*(ushort *)(iVar27 + 3);
          uVar4 = *(undefined2 *)(iVar27 + 1);
          for (iVar16 = *(int *)(*(int *)(unaff_r4 + 0x66) + uVar19 * 8 + 4); -1 < iVar16;
              iVar16 = *(int *)(iVar16 + 8)) {
            iVar16 = *(int *)(unaff_r4 + 0x3a) + iVar16 * 0x10;
            *(byte *)(iVar16 + 0xc) = *(byte *)(iVar16 + 0xc) | 4;
          }
          func_0x0c180da0(unaff_r7 + 0xb,0x31);
          FUN_0c14abd6(unaff_r7 + 0xb,uVar4);
        }
        uVar38 = FUN_0c14abd6(unaff_r7 + 0xb,
                              *(int *)(*(int *)(unaff_r4 + 0x66) + uVar19 * 8 + 4) + 1U & 0xffff);
        fVar35 = extraout_s14_02;
        fVar36 = extraout_s15_02;
      }
    }
    else if ((uVar29 != 0x4d) || (*(int *)(iVar27 + 1) != 0)) goto LAB_0c167c04;
    goto LAB_0c167a20;
  }
  func_0x0c180db6(unaff_r4 + 0x80);
  iVar30 = unaff_r7[0xc];
  iVar16 = unaff_r7[0xd];
  iVar27 = unaff_r7[0xe];
  *(int *)(unaff_r4 + 0x80) = unaff_r7[0xb];
  *(int *)(unaff_r4 + 0x82) = iVar30;
  *(int *)(unaff_r4 + 0x84) = iVar16;
  *(int *)(unaff_r4 + 0x86) = iVar27;
  iVar30 = unaff_r7[0x10];
  *(int *)(unaff_r4 + 0x88) = unaff_r7[0xf];
  *(int *)(unaff_r4 + 0x8a) = iVar30;
  if (*(int *)(unaff_r4 + 0x86) != 0) {
    FUN_0c14da34();
    goto LAB_0c167a54;
  }
  iVar30 = sports_alipay_screen_session_active();
  if (iVar30 != 0) goto LAB_0c167a54;
  iVar27 = *(int *)(unaff_r4 + 0x80);
  iVar16 = *(int *)(unaff_r4 + 0x82);
  unaff_r7[0x11] = iVar16;
  iVar30 = FUN_0c14da68();
  unaff_r7[0x13] = iVar30;
  if (iVar30 == 0) goto LAB_0c167a54;
  for (iVar20 = 0; iVar20 < iVar16; iVar20 = iVar20 + 1) {
    *(undefined2 *)(iVar30 + iVar20 * 2) = 0xffff;
  }
  unaff_r7[0x14] = 0;
  unaff_r7[0x15] = 0;
  unaff_r7[0x12] = 0;
  unaff_r7[0x16] = 0;
  in_stack_00000000 = (byte *)0x0;
  pbVar26 = in_stack_00000000;
LAB_0c1685e8:
  do {
    in_stack_00000000 = pbVar26;
    iVar30 = sports_control_stop_device();
    if (iVar30 != 0) {
LAB_0c16863e:
      FUN_0c14ad84();
      FUN_0c14ad84();
LAB_0c167a54:
      on_signal();
      puVar13 = (undefined4 *)0x0;
LAB_0c168b6e:
      return ZEXT48(puVar13);
    }
    bVar33 = false;
    unaff_r7[6] = unaff_r7[0x14];
    pbVar14 = (byte *)unaff_r7[0x12];
    unaff_r7[7] = unaff_r7[0x15];
    unaff_r7[5] = unaff_r7[0x13];
    unaff_r7[3] = unaff_r7[0x11];
LAB_0c168758:
    if (unaff_r7[7] < 1) {
      if (bVar33) {
        unaff_r7[0x12] = (int)pbVar14;
      }
      FUN_0c14ad84();
      FUN_0c14ad84();
      iVar30 = *(int *)(unaff_r4 + 0x9c);
      unaff_r7[7] = unaff_r7[0x12];
      bVar33 = (unaff_r4[0x37] & 2) == 0;
      if (bVar33) {
        iVar16 = 0x60;
      }
      else {
        iVar16 = 0x48;
      }
      iVar30 = iVar16 + iVar30 * 8;
      if ((bVar33) || (iVar27 = iVar30, *(int *)(unaff_r4 + 0x22) != 0)) {
        iVar27 = iVar30 + (*(int *)(unaff_r4 + 0x44) + *(int *)(unaff_r4 + 0x3e)) * 0x10;
      }
      iVar20 = *(int *)(unaff_r4 + 0xa0);
      puVar13 = (undefined4 *)FUN_0c14e194();
      if (puVar13 != (undefined4 *)0x0) {
        *puVar13 = 1;
        iVar20 = (int)puVar13 + iVar27 + iVar20 * 8;
        puVar13[7] = iVar20;
        puVar13[8] = *(undefined4 *)(unaff_r4 + 0x82);
        func_0x0c4349f0(iVar20,*(undefined4 *)(unaff_r4 + 0x80),*(undefined4 *)(unaff_r4 + 0x82));
        FUN_0c14ad84();
        unaff_r4[0x80] = 0;
        unaff_r4[0x81] = 0;
        puVar13[9] = *(undefined4 *)(unaff_r4 + 0x38);
        if (0 < *(int *)(unaff_r4 + 0x44) + *(int *)(unaff_r4 + 0x3e)) {
          if (((int)((uint)(byte)unaff_r4[0x37] << 0x1e) < 0) && (*(int *)(unaff_r4 + 0x22) == 0)) {
            for (iVar30 = 0; iVar30 < *(int *)(unaff_r4 + 0x3e); iVar30 = iVar30 + 1) {
              FUN_0c14ae90();
            }
            for (iVar30 = 0; iVar20 = 0, iVar30 < *(int *)(unaff_r4 + 0x44); iVar30 = iVar30 + 1) {
              FUN_0c14ae90();
            }
            for (; iVar20 < *(int *)(unaff_r4 + 0xa0); iVar20 = iVar20 + 1) {
              FUN_0c14ae90();
              *(undefined4 *)(*(int *)(unaff_r4 + 0xa4) + iVar20 * 8 + 4) = 0;
            }
          }
          else {
            puVar13[10] = (int)puVar13 + iVar30;
            func_0x0c4349f0((int)puVar13 + iVar30,*(undefined4 *)(unaff_r4 + 0x40),
                            *(int *)(unaff_r4 + 0x44) << 4);
            func_0x0c4349f0(puVar13[10] + *(int *)(unaff_r4 + 0x44) * 0x10,
                            *(undefined4 *)(unaff_r4 + 0x3a),*(int *)(unaff_r4 + 0x3e) << 4);
          }
          *(short *)((int)puVar13 + 0x32) = (short)*(undefined4 *)(unaff_r4 + 0x3e);
          *(short *)(puVar13 + 0xc) = (short)*(undefined4 *)(unaff_r4 + 0x44);
          *(short *)(puVar13 + 0xd) = (short)*(undefined4 *)(unaff_r4 + 0x46);
          FUN_0c14ad84();
          FUN_0c14ad84();
        }
        iVar30 = *(int *)(unaff_r4 + 0x9c);
        puVar13[0x10] = iVar30;
        if (iVar30 != 0) {
          puVar13[0xf] = (int)puVar13 + iVar16;
          func_0x0c4349f0((int)puVar13 + iVar16,*(undefined4 *)(unaff_r4 + 0x9a),iVar30 << 3);
        }
        FUN_0c14ad84();
        unaff_r4[0x9a] = 0;
        unaff_r4[0x9b] = 0;
        *(short *)((int)puVar13 + 0x36) = (short)unaff_r7[7];
        if ((int)((uint)(byte)unaff_r4[0x37] << 0x1e) < 0) {
          FUN_0c14ae90();
          func_0x0c180db6(unaff_r4 + 0xba);
        }
        else {
          *(byte *)((int)puVar13 + 0x1a) = *(byte *)((int)puVar13 + 0x1a) | 4;
          puVar13[0x12] = *(undefined4 *)(unaff_r4 + 0xb6);
          puVar13[0x13] = *(undefined4 *)(unaff_r4 + 0xb8);
          iVar30 = FUN_0c14e1ae();
          puVar13[0x16] = iVar30;
          if (iVar30 == 0) {
            puVar13[0x16] = *(undefined4 *)(unaff_r4 + 0xba);
          }
          puVar13[0x15] = *(undefined4 *)(unaff_r4 + 0xbc);
          puVar13[0x17] = *(undefined4 *)(unaff_r4 + 0xc6);
          puVar13[0x14] = *(undefined4 *)(unaff_r4 + 200);
        }
        if (*(ushort **)(unaff_r4 + 0x66) != unaff_r4 + 0x68) {
          FUN_0c14ad84();
        }
        iVar30 = *(int *)(unaff_r4 + 0xa0);
        puVar13[0x11] = iVar30;
        if (iVar30 != 0) {
          puVar13[0xb] = (int)puVar13 + iVar27;
          func_0x0c4349f0((int)puVar13 + iVar27,*(undefined4 *)(unaff_r4 + 0xa4),iVar30 << 3);
        }
        FUN_0c14ad84();
        unaff_r4[0xa4] = 0;
        unaff_r4[0xa5] = 0;
        bVar2 = *(byte *)((int)puVar13 + 0x19);
        bVar8 = (byte)*(undefined4 *)(unaff_r4 + 0x1a) & 1;
        *(byte *)((int)puVar13 + 0x19) = bVar2 & 0xfe | bVar8;
        *(byte *)((int)puVar13 + 0x19) =
             bVar2 & 0xfc | bVar8 | (byte)((*(uint *)(unaff_r4 + 0x1c) & 1) << 1);
        *(byte *)(puVar13 + 6) = (byte)unaff_r4[0x37];
        bVar2 = *(byte *)((int)puVar13 + 0x19);
        bVar8 = (byte)((*(uint *)(unaff_r4 + 0x30) & 1) << 2);
        *(byte *)((int)puVar13 + 0x19) = bVar2 & 0xfb | bVar8;
        *(byte *)((int)puVar13 + 0x19) =
             bVar2 & 0xcb | bVar8 | (byte)(((byte)unaff_r4[0x36] & 3) << 4);
        if (*(int *)(unaff_r4 + 0x5a) < 0) {
          uVar19 = *(uint *)(unaff_r4 + 0x5c);
          if (uVar19 != 0) {
            uVar19 = 1;
          }
        }
        else {
          uVar19 = 1;
        }
        bVar2 = *(byte *)((int)puVar13 + 0x19);
        bVar9 = (byte)((uVar19 & 1) << 3);
        *(byte *)((int)puVar13 + 0x19) = bVar2 & 0xf7 | bVar9;
        bVar8 = (byte)((*(uint *)(unaff_r4 + 0x28) & 1) << 6);
        *(byte *)((int)puVar13 + 0x19) = bVar2 & 0xb7 | bVar9 | bVar8;
        *(byte *)((int)puVar13 + 0x19) =
             bVar2 & 0x37 | bVar9 | bVar8 | (byte)((*(uint *)(unaff_r4 + 0x2a) & 1) << 7);
        bVar2 = *(byte *)((int)puVar13 + 0x1a);
        bVar9 = (byte)*(undefined4 *)(unaff_r4 + 0x2c) & 1;
        *(byte *)((int)puVar13 + 0x1a) = bVar2 & 0xfe | bVar9;
        bVar8 = (byte)((*(uint *)(unaff_r4 + 0x2e) & 1) << 1);
        *(byte *)((int)puVar13 + 0x1a) = bVar2 & 0xfc | bVar9 | bVar8;
        *(byte *)((int)puVar13 + 0x1a) =
             bVar2 & 0xf4 | bVar9 | bVar8 | (byte)((*(uint *)(unaff_r4 + 0x34) & 1) << 3);
        *(int *)unaff_r5 = *(int *)unaff_r5 + 1;
        puVar13[0xe] = unaff_r5;
        iVar16 = *(int *)(unaff_r5 + 0x18);
        *(undefined1 *)(puVar13 + 1) = 1;
        piVar1 = (int *)(iVar16 + 0x50);
        iVar30 = *piVar1;
        *(undefined4 **)(iVar30 + 4) = puVar13 + 2;
        puVar13[2] = iVar30;
        puVar13[3] = piVar1;
        *(undefined4 **)(iVar16 + 0x50) = puVar13 + 2;
        if (*(int *)(unaff_r4 + 2) != 0) {
          FUN_0c14ac2e(unaff_r4 + 0xc);
        }
        FUN_0c14ad84();
        goto LAB_0c168b6e;
      }
      goto LAB_0c167a54;
    }
    unaff_r7[7] = unaff_r7[7] + -1;
    pbVar21 = *(byte **)(unaff_r7[6] + unaff_r7[7] * 4);
    unaff_r7[4] = (uint)*(ushort *)(unaff_r7[5] + (int)pbVar21 * 2);
    pbVar18 = (byte *)(uint)pbVar21[iVar27];
    if ((pbVar18 == (byte *)0x0) || ((byte *)0xf3 < pbVar18)) {
LAB_0c168638:
      FUN_0c14da0e();
      goto LAB_0c16863e;
    }
    pbVar26 = pbVar18;
    if ((byte *)0xb1 < pbVar18) {
      pbVar26 = pbVar18 + 0xf;
    }
    puVar28 = (ushort *)(pbVar21 + *(byte *)((int)pbVar26 * 4 + 0x2c662e55));
    if (unaff_r7[3] < (int)puVar28) goto LAB_0c168638;
    pbVar24 = (byte *)(uint)*(byte *)((int)pbVar26 * 4 + 0x2c662e56);
    bVar2 = *(byte *)((int)pbVar26 * 4 + 0x2c662e58);
    if ((bVar2 & 0xfd) == 0xd) {
      pbVar25 = pbVar24;
      pbVar24 = (byte *)(uint)*(ushort *)(pbVar21 + iVar27 + 1);
LAB_0c168696:
      pbVar24 = pbVar24 + (int)pbVar25;
    }
    else if (bVar2 == 0xe) {
      pbVar25 = pbVar18 + -0xec;
      goto LAB_0c168696;
    }
    if (unaff_r7[4] < (int)pbVar24) goto LAB_0c168638;
    uVar19 = unaff_r7[4];
    pbVar26 = (byte *)(uVar19 + ((uint)*(byte *)((int)pbVar26 * 4 + 0x2c662e57) - (int)pbVar24));
    if ((int)pbVar14 < (int)pbVar26) {
      uVar19 = 0xfffe;
      if (0xfffe < (int)pbVar26) goto LAB_0c168638;
      bVar33 = true;
      pbVar14 = pbVar26;
    }
    if (pbVar18 < (byte *)0x78) {
      if ((byte *)0x68 < pbVar18) {
        pbVar31 = pbVar18 + -0x69;
        bVar34 = (byte *)0xd < pbVar31;
        bVar32 = pbVar31 == (byte *)0xe;
        pbVar24 = pbVar21;
        pbVar25 = pbVar18;
        switch(pbVar31) {
        case (byte *)0x0:
        case (byte *)0x1:
        case (byte *)0x3:
          break;
        case (byte *)0x2:
          goto code_r0x0c1e88aa;
        case (byte *)0x4:
          break;
        case (byte *)0x5:
          goto code_r0x0c1e8758;
        case (byte *)0x6:
        case (byte *)0x7:
        case (byte *)0x8:
          goto code_r0x0c1e86e8;
        case (byte *)0x9:
        case (byte *)0xb:
          goto code_r0x0c1e8944;
        case (byte *)0xa:
          goto code_r0x0c1e897a;
        case (byte *)0xc:
        case (byte *)0xd:
        case (byte *)0xe:
          goto code_r0x0c1e8960;
        default:
          goto LAB_0c1686e8;
        }
        goto code_r0x0c1e88e6;
      }
      if ((0xd < ((uint)(pbVar18 + -0x23) & 0xff)) ||
         (-1 < (int)((0x3865U >> ((uint)(pbVar18 + -0x23) & 0xff)) << 0x1f))) goto LAB_0c1686e8;
      goto LAB_0c168758;
    }
    if (pbVar18 == (byte *)0xea) {
      if (bVar33) {
        unaff_r7[0x12] = (int)pbVar14;
      }
      unaff_r7[0x15] = unaff_r7[7];
      goto LAB_0c1685e8;
    }
    if (pbVar18 < (byte *)0xeb) {
      if (((uint)(pbVar18 + 0x18) & 0xff) < 2) {
        if (bVar33) {
          unaff_r7[0x12] = (int)pbVar14;
        }
        unaff_r7[0x15] = unaff_r7[7];
        in_stack_00000000 = pbVar26;
        iVar30 = sports_control_stop_device();
        if (iVar30 != 0) goto LAB_0c16863e;
        goto LAB_0c1685e8;
      }
    }
    else if (pbVar18 == (byte *)0xeb) {
      if (bVar33) {
        unaff_r7[0x12] = (int)pbVar14;
      }
      unaff_r7[0x15] = unaff_r7[7];
      goto LAB_0c1685e8;
    }
LAB_0c1686e8:
    if (bVar33) {
      unaff_r7[0x12] = (int)pbVar14;
    }
    unaff_r7[0x15] = unaff_r7[7];
  } while( true );
code_r0x0c1677c6:
  if ((unaff_r9 == 0) && (unaff_r9 = *(int *)(unaff_r6 + 0x26), unaff_r9 != 0)) {
    if (*(int *)(unaff_r6 + 0x54) < 0) {
      uVar12 = on_destroy();
      *(undefined4 *)(unaff_r6 + 0x54) = uVar12;
    }
    if (*(int *)(unaff_r6 + 0x56) < 0) {
      uVar12 = show_main_list();
      *(undefined4 *)(unaff_r6 + 0x56) = uVar12;
    }
    if ((*(int *)(unaff_r6 + 0x30) != 0) && (*(int *)(unaff_r6 + 0x58) < 0)) {
      uVar12 = show_main_list();
      *(undefined4 *)(unaff_r6 + 0x58) = uVar12;
    }
    if ((*(int *)(unaff_r6 + 0x18) != 0) && (*(int *)(unaff_r6 + 0x5a) < 0)) {
      uVar12 = show_main_list();
      *(undefined4 *)(unaff_r6 + 0x5a) = uVar12;
    }
    unaff_r9 = 1;
  }
  if ((iVar30 != 0) || (iVar30 = *(int *)(unaff_r6 + 0x24), iVar30 == 0)) goto LAB_0c167854;
  on_destroy();
  goto code_r0x0c167850;
code_r0x0c167caa:
  iVar20 = uVar29 - 0xb2;
  bVar34 = SBORROW4(iVar20,0xe);
  bVar33 = (int)(uVar29 - 0xc0) < 0;
  bVar32 = iVar20 == 0xe;
  puVar13 = (undefined4 *)register0x00000054;
  switch(iVar20) {
  case 1:
    iVar30 = uVar29 - 0xa3;
    *(int *)(iVar16 + 0x44) = iVar30;
    *(int *)(iVar16 + 0x48) = iVar30;
    *(int *)(iVar16 + 0x4c) = iVar30;
    *(int *)(iVar16 + 0x50) = iVar30;
    *(int *)(iVar16 + 0x54) = iVar30;
    *(int *)(iVar16 + 0x58) = iVar30;
    *(int *)(iVar16 + 0xbc) = iVar30;
    *(int *)(iVar16 + 0xc0) = iVar30;
    *(int *)(iVar16 + 0x1c) = iVar30;
    *(int *)(iVar16 + 0x20) = iVar30;
    *(int *)(iVar16 + 0x18) = iVar30;
    *(int *)(iVar16 + 8) = iVar30;
    *(int *)(iVar16 + 0x2c) = iVar30;
    *(int *)(iVar16 + 0x30) = iVar30;
    *(int *)(iVar16 + 0x5c) = iVar30;
    *(int *)(iVar16 + 0x78) = iVar30;
    *(int *)(iVar16 + 0x88) = iVar30;
    *(int *)(iVar16 + 0x90) = iVar30;
    *(int *)(iVar16 + 0xb4) = iVar30;
    *(int *)(iVar16 + 0xc4) = iVar30;
    *(int *)(iVar16 + 0xcc) = iVar30;
    *(int *)(iVar16 + 0xd0) = iVar30;
    *(int *)(iVar16 + 0xd4) = iVar30;
    *(int *)(iVar16 + 0xd8) = iVar30;
    *(int *)(iVar16 + 0xdc) = iVar30;
    *(int *)(iVar16 + 0xe0) = iVar30;
    return uVar38;
  case 2:
    puVar13 = (undefined4 *)auStack_70;
    uVar29 = *(uint *)(pbVar26 + 0x1c);
    unaff_r4 = (ushort *)&UNK_0c167cb8;
    unaff_r7 = &iStack_60;
    if (uVar29 == 0) {
      return uVar38;
    }
    if (pbVar26[0x28] < 3) {
      return uVar38;
    }
    uVar38 = func_0x0c1d7a44(auStack_5c,&UNK_0c167cb8,*(undefined4 *)(iVar16 + 0xc));
    bVar32 = (int)uVar38 == 0;
    unaff_r5 = pbVar26;
    iVar27 = iVar16;
  case 0:
    if (!bVar32) {
      iVar30 = func_0x0c1c1780(uVar29);
      if (iVar30 == 2) {
        puVar13[1] = 0x1fff;
        puVar13[2] = 0;
        uVar12 = *(undefined4 *)(unaff_r5 + 0x20);
        *puVar13 = 0;
        func_0x0c1d9f40(unaff_r7,uVar29,uVar12,0);
        iVar30 = (unaff_r4[2] + 1) - (uint)*unaff_r4;
        sVar6 = (*unaff_r4 - (short)*unaff_r7 / 2) +
                (short)((int)(short)iVar30 - (iVar30 * 0x10000 >> 0x1f) >> 1);
        *(short *)(unaff_r7 + 3) = sVar6;
        *(short *)(unaff_r7 + 4) = sVar6 + (short)*unaff_r7 + -1;
        iVar30 = (unaff_r4[3] + 1) - (uint)unaff_r4[1];
        sVar6 = (unaff_r4[1] - *(short *)((int)unaff_r7 + 2) / 2) +
                (short)((int)(short)iVar30 - (iVar30 * 0x10000 >> 0x1f) >> 1);
        *(short *)((int)unaff_r7 + 0xe) = sVar6;
        *(short *)((int)unaff_r7 + 0x12) = sVar6 + *(short *)((int)unaff_r7 + 2) + -1;
        func_0x0c1c3e1c(unaff_r7 + 5);
        unaff_r7[6] = *(int *)(unaff_r5 + 0x20);
        iVar30 = *(int *)(unaff_r5 + 0x24);
        *puVar13 = 0;
        unaff_r7[9] = iVar30;
        *(byte *)(unaff_r7 + 0xe) = unaff_r5[0x28];
        uVar38 = func_0x0c1c5d14(iVar27,unaff_r7 + 5,unaff_r7 + 3,*(undefined4 *)(unaff_r5 + 0x1c));
      }
      else {
        iVar30 = func_0x0c1c4020(uVar29,unaff_r7);
        if (iVar30 == 1) {
          uVar12 = func_0x0c1c3df4(unaff_r7 + 5);
          uVar10 = *(ushort *)((int)unaff_r7 + 2);
          *(byte *)((int)unaff_r7 + 0x22) =
               *(byte *)((int)unaff_r7 + 0x22) & 0xf0 | unaff_r5[2] & 0xf;
          unaff_r7[7] = *(int *)(unaff_r5 + 0x24);
          *(ushort *)(unaff_r7 + 8) =
               (ushort)((*(ushort *)(unaff_r5 + 0x28) & 0xff) << 8) |
               *(ushort *)(unaff_r5 + 0x28) >> 8;
          if (unaff_r5[0x2a] == 0) {
            iVar30 = (unaff_r4[2] + 1) - (uint)*unaff_r4;
            sVar6 = (*unaff_r4 - (ushort)((uint)(*unaff_r7 << 0xb) >> 0x16)) +
                    (short)((int)(short)iVar30 - (iVar30 * 0x10000 >> 0x1f) >> 1);
            iVar30 = (unaff_r4[3] + 1) - (uint)unaff_r4[1];
            sVar7 = (unaff_r4[1] - (uVar10 >> 6)) +
                    (short)((int)(short)iVar30 - (iVar30 * 0x10000 >> 0x1f) >> 1);
            *(short *)(unaff_r7 + 3) = sVar6;
            *(short *)((int)unaff_r7 + 0xe) = sVar7;
            *(ushort *)(unaff_r7 + 4) = sVar6 + ((ushort)((uint)(*unaff_r7 << 0xb) >> 0x15) - 1);
            *(ushort *)((int)unaff_r7 + 0x12) = sVar7 + ((uVar10 >> 5) - 1);
            uVar38 = func_0x0c1c6378(iVar27,unaff_r7 + 5,unaff_r7 + 3,
                                     *(undefined4 *)(unaff_r5 + 0x1c));
          }
          else {
            uVar5 = unaff_r4[1];
            iVar30 = (((uint)uVar10 << 0x10) >> 0x15) - 1;
            uVar38 = CONCAT44(iVar30,uVar12);
            *(ushort *)((int)unaff_r7 + 0xe) = uVar5;
            iVar30 = iVar30 + (short)uVar5;
            while (*(short *)((int)unaff_r7 + 0x12) = (short)iVar30,
                  *(short *)((int)unaff_r7 + 0xe) <= (short)unaff_r4[3]) {
              uVar29 = (uint)(short)*unaff_r4;
              *(ushort *)(unaff_r7 + 3) = *unaff_r4;
              uVar19 = ((uint)(*unaff_r7 << 0xb) >> 0x15) - 1;
              while (*(short *)(unaff_r7 + 4) = (short)uVar29 + (short)uVar19,
                    (short)unaff_r7[3] <= (short)unaff_r4[2]) {
                uVar38 = func_0x0c1c6378(iVar27,unaff_r7 + 5,unaff_r7 + 3,
                                         *(undefined4 *)(unaff_r5 + 0x1c));
                uVar29 = (uint)(*unaff_r7 << 0xb) >> 0x15;
                *(ushort *)(unaff_r7 + 3) =
                     (short)unaff_r7[3] + (ushort)((uint)(*unaff_r7 << 0xb) >> 0x15);
                uVar19 = (uint)*(ushort *)(unaff_r7 + 4);
              }
              *(ushort *)((int)unaff_r7 + 0xe) =
                   *(short *)((int)unaff_r7 + 0xe) + (*(ushort *)((int)unaff_r7 + 2) >> 5);
              iVar30 = (((uint)*(ushort *)((int)unaff_r7 + 2) << 0x10) >> 0x15) +
                       (uint)*(ushort *)((int)unaff_r7 + 0x12);
            }
          }
        }
        else {
          *puVar13 = 0x2c6817ed;
          uVar38 = func_0x0c1d97ec(2,0x2c68531e,0x9a,0x2c689251);
        }
      }
    }
    return uVar38;
  case 3:
  case 4:
  case 5:
  case 6:
  case 8:
  case 9:
    if (iVar20 * 0x10000000 < 0) {
      iVar30 = 0x17;
    }
    else {
      iVar30 = 0xc;
    }
    uVar19 = iVar30 + 1;
    goto code_r0x0c1e7d20;
  case 7:
    unaff_r4 = (ushort *)(int)(short)((short)uVar38 + 0xfU & 0xfff0);
    uVar38 = func_0x0c1c13f8(&UNK_0c167cb8);
    unaff_r5 = pbVar26;
  case 10:
  case 0xb:
  case 0xc:
    return (ulonglong)
           (uint)(((int)((int)unaff_r4 * (int)unaff_r5 * (uint)uVar38) >> 3) + 0xc0 +
                 (0 << ((uint)uVar38 & 0xff)) * 4);
  case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
    while (!bVar32 && bVar33 == bVar34) {
      unaff_s16 = unaff_s16 - fVar35;
      unaff_r5 = unaff_r5 + 1;
      bVar33 = unaff_s16 < fVar36;
      bVar34 = NAN(unaff_s16) || NAN(fVar36);
      bVar32 = unaff_s16 == fVar36;
    }
    iVar30 = func_0x0c4865bc(iVar16,pbVar26,0x40000000,0x3f847ae1);
    if (iVar30 == 0) {
      uVar19 = (*(byte *)((int)unaff_r4 + 0x11) & 4) * 4 +
               ((int)((uint)*(byte *)((int)unaff_r4 + 0x11) << 0x1d) >> 0x1f) * -6 + 0xb +
               (int)unaff_r5 * 0xe & 0xffff;
    }
    else {
      uVar19 = 0x41;
    }
code_r0x0c1e7d20:
    return (ulonglong)(uVar19 << 2) & 0xffffffff0000ffff;
  }
  goto LAB_0c167a20;
code_r0x0c167f7c:
  iVar16 = *(int *)(unaff_r4 + 0xa8) + 1;
  *(int *)(unaff_r4 + 0xa8) = iVar16;
  iVar20 = *(int *)(iVar27 + 1);
  if ((iVar20 < 0) || (iVar16 = *(int *)(unaff_r4 + 0x96), iVar16 <= iVar20)) goto code_r0x0c167f98;
  iVar20 = iVar20 * 0x14;
  iVar16 = *(int *)(unaff_r4 + 0x92);
  uVar38 = sport_status_handle(unaff_r7 + 0x11,*(undefined4 *)(iVar16 + iVar20 + 4),0x6e,0xffffffff)
  ;
  if ((int)uVar38 != 0) {
    *(int *)(iVar16 + iVar20) = *(int *)(iVar16 + iVar20) + -1;
    fVar35 = extraout_s14_03;
    fVar36 = extraout_s15_03;
    goto LAB_0c167a20;
  }
LAB_0c167c04:
  uVar38 = func_0x0c180d66(unaff_r7 + 0xb,iVar27,uVar19);
  fVar35 = extraout_s14_01;
  fVar36 = extraout_s15_01;
  goto LAB_0c167a20;
code_r0x0c167f98:
  uVar12 = 0x7b15;
LAB_0c16774e:
  do {
    func_0x0c064b8a(0x2c65dea0,uVar12,0);
    do {
      iVar20 = *(int *)(unaff_r4 + 0x66);
      iVar27 = iVar20 + iVar16 * 8;
      iVar30 = *(int *)(iVar27 + 4);
      bVar33 = iVar30 < 0;
      if (bVar33) {
        iVar30 = *(int *)(iVar20 + iVar16 * 8);
      }
      iVar16 = iVar16 + 1;
      if (bVar33) {
        iVar20 = *(int *)(iVar20 + iVar30 * 8 + 4);
      }
      if (bVar33) {
        *(int *)(iVar27 + 4) = iVar20;
      }
    } while (iVar16 < *(int *)(unaff_r4 + 100));
    for (iVar30 = 0; iVar30 < *(int *)(unaff_r4 + 0x3e); iVar30 = iVar30 + 1) {
      iVar16 = *(int *)(unaff_r4 + 0x3a) + iVar30 * 0x10;
      if ((*(int *)(iVar16 + 8) < 0) && (1 < *(int *)(iVar16 + 4))) {
        *(undefined4 *)(iVar16 + 8) =
             *(undefined4 *)
              (*(int *)(unaff_r4 + 0x66) +
               *(int *)(*(int *)(unaff_r4 + 0x66) + *(int *)(iVar16 + 4) * 8) * 8 + 4);
      }
    }
    iVar16 = *(int *)(unaff_r4 + 0x22);
    if (iVar16 == 0) goto LAB_0c1679d8;
    if ((*(int *)(unaff_r4 + 0x10) == 0) && (-1 < (int)((uint)(byte)unaff_r4[0x37] << 0x1f))) {
      uVar12 = show_main_list();
      *(undefined4 *)(unaff_r4 + 0x48) = uVar12;
      if (*(int *)(unaff_r4 + 0x1e) != 0) {
        uVar12 = show_main_list();
        *(undefined4 *)(unaff_r4 + 0x4a) = uVar12;
      }
    }
    unaff_r9 = *(int *)(unaff_r4 + 0x26);
    if (unaff_r9 != 0) {
      if (*(int *)(unaff_r4 + 0x54) < 0) {
        uVar12 = on_destroy();
        *(undefined4 *)(unaff_r4 + 0x54) = uVar12;
      }
      if (*(int *)(unaff_r4 + 0x56) < 0) {
        uVar12 = show_main_list();
        *(undefined4 *)(unaff_r4 + 0x56) = uVar12;
      }
      if ((*(int *)(unaff_r4 + 0x30) != 0) && (*(int *)(unaff_r4 + 0x58) < 0)) {
        uVar12 = show_main_list();
        *(undefined4 *)(unaff_r4 + 0x58) = uVar12;
      }
      if ((*(int *)(unaff_r4 + 0x18) != 0) && (*(int *)(unaff_r4 + 0x5a) < 0)) {
        uVar12 = show_main_list();
        *(undefined4 *)(unaff_r4 + 0x5a) = uVar12;
      }
    }
    iVar30 = *(int *)(unaff_r4 + 0x24);
    if ((((iVar30 != 0) && (on_destroy(), *(int *)(unaff_r4 + 0x1e) != 0)) &&
        (-1 < (int)((uint)(byte)unaff_r4[0x37] << 0x1f))) && (*(int *)(unaff_r4 + 0x4e) < 0)) {
      iVar16 = *(int *)(*(int *)(unaff_r4 + 0x66) + 0xc);
      while (-1 < iVar16) {
        iVar27 = *(int *)(unaff_r4 + 0x3a) + iVar16 * 0x10;
        if (*(int *)(iVar27 + 4) != 1) break;
        if (*(int *)(*(int *)(unaff_r4 + 0x3a) + iVar16 * 0x10) == 0x4f) goto LAB_0c16772c;
        iVar16 = *(int *)(iVar27 + 8);
      }
      iVar16 = show_main_list();
      if (-1 < iVar16) {
        *(undefined4 *)(*(int *)(unaff_r4 + 0x3a) + iVar16 * 0x10 + 8) =
             *(undefined4 *)(*(int *)(unaff_r4 + 0x66) + 0xc);
        *(int *)(*(int *)(unaff_r4 + 0x66) + 0xc) = iVar16;
        *(undefined4 *)(*(int *)(unaff_r4 + 0x3a) + iVar16 * 0x10 + 4) = 1;
        iVar27 = *(int *)(unaff_r4 + 0x3a) + iVar16 * 0x10;
        *(byte *)(iVar27 + 0xc) = *(byte *)(iVar27 + 0xc) | 2;
        *(int *)(unaff_r4 + 0x4e) = iVar16;
      }
    }
LAB_0c16772c:
    iVar16 = *(int *)(unaff_r4 + 0x16);
    if ((iVar16 != 0) && (*(int *)(unaff_r4 + 0x38) != 0)) {
      heartrate_measure_disable();
    }
    if ((*(int *)(unaff_r4 + 0x10) != 0) || (iVar16 = *(int *)(unaff_r4 + 0xa0), iVar16 == 0)) {
      unaff_r11 = (byte *)0x0;
      unaff_r6 = unaff_r4;
      goto LAB_0c1677ba;
    }
    uVar12 = 0x7883;
  } while( true );
code_r0x0c168520:
  iVar20 = sport_status_handle(unaff_r7 + 0x11,unaff_r7[2],unaff_r7[4],0xffffffff);
  if (iVar20 != 0) {
    *(int *)(unaff_r4 + 0xa8) = *(int *)(unaff_r4 + 0xa8) + 1;
    bt_status_handler();
    iVar30 = unaff_r7[0x17];
    bt_status_handler();
    func_0x0c180da0(unaff_r7 + 0xb,(char)unaff_r7[4]);
    uVar38 = FUN_0c14abec(unaff_r7 + 0xb,iVar30);
    fVar35 = extraout_s14_08;
    fVar36 = extraout_s15_08;
    if ((iVar16 != -1) && (unaff_r7[7] != iVar16)) {
      *(int *)(unaff_r4 + 0xae) = *(int *)(unaff_r4 + 0xae) + 1;
      func_0x0c180da0(unaff_r7 + 0xb,0xc0);
      uVar38 = FUN_0c14abec(unaff_r7 + 0xb,iVar16);
      unaff_r7[7] = iVar16;
      fVar35 = extraout_s14_09;
      fVar36 = extraout_s15_09;
    }
    iVar30 = unaff_r7[3];
    goto LAB_0c167a20;
  }
  goto LAB_0c167c04;
code_r0x0c1e88e6:
  cVar11 = func_0x0c1e6d2c(pbVar14,uVar19,*(byte *)((int)unaff_r4 + -3));
  *(char *)unaff_r7[6] = cVar11 + *(char *)(unaff_r7[0xc] + -3);
  cVar11 = func_0x0c1e6d2c(extraout_s15_11,extraout_s13_00,extraout_s11_00);
  iVar30 = unaff_r7[6];
  *(char *)(iVar30 + 1) = cVar11 + (char)unaff_r7[0xb];
  unaff_r7[0xb] = iVar30;
  iVar30 = func_0x0c1e6d2c(extraout_s14_11,extraout_s12_00,extraout_s10_00);
  pbVar14 = (byte *)(iVar30 + unaff_r7[10]);
code_r0x0c1e8944:
  pbVar24 = (byte *)unaff_r7[0xb];
  pbVar24[2] = (byte)pbVar14;
  pbVar25 = pbVar18;
code_r0x0c1e88a8:
  pbVar18 = (byte *)unaff_r7[0xc];
code_r0x0c1e88aa:
  unaff_r7[0xc] = (int)(pbVar18 + 3);
  unaff_r4 = (ushort *)((int)unaff_r4 + 3);
  if (&UNK_0c16870f < unaff_r5 + 2) {
code_r0x0c1e878c:
    iVar30 = (int)unaff_r5 - unaff_r7[0xd];
    for (; unaff_r5 != &UNK_0c168710; unaff_r5 = unaff_r5 + 1) {
      bVar2 = *(byte *)((int)puVar28 + iVar30);
      bVar8 = *(byte *)((int)puVar28 + (int)unaff_r5);
      bVar9 = pbVar25[iVar30];
      unaff_r7[0xd] = (uint)unaff_r5[iVar27];
      cVar11 = func_0x0c1e6d2c(bVar9,bVar8,bVar2);
      iVar30 = iVar30 + 1;
      pbVar25[(int)unaff_r5] = cVar11 + (char)unaff_r7[0xd];
    }
code_r0x0c1e85ee:
    unaff_r4 = (ushort *)unaff_r7[7];
    unaff_r7[8] = unaff_r7[8] + 1;
    pbVar24 = pbVar25 + 0xc168710;
    iVar27 = iVar27 + unaff_r7[9];
    if (unaff_r7[8] == unaff_r7[3]) {
      uVar19 = 0;
code_r0x0c1e85f8:
      return (ulonglong)uVar19;
    }
    uVar3 = *(undefined1 *)(iVar27 + -1);
    unaff_r7[7] = (int)pbVar24;
    switch(uVar3) {
    case 0:
      for (puVar22 = (undefined *)0x0; pbVar25 = pbVar24, puVar22 != &UNK_0c168710;
          puVar22 = puVar22 + 1) {
        pbVar24[(int)puVar22] = puVar22[iVar27];
      }
      goto code_r0x0c1e85ee;
    case 1:
      for (pbVar14 = (byte *)0x0; pbVar26 != pbVar14; pbVar14 = pbVar14 + 1) {
        pbVar24[(int)pbVar14] = pbVar14[iVar27];
      }
      pbVar18 = pbVar25 + 0xc16870f;
      for (; pbVar25 = pbVar24, pbVar14 < &UNK_0c168710; pbVar14 = pbVar14 + 1) {
        pbVar18 = pbVar18 + 1;
        pbVar24[(int)pbVar14] = pbVar14[iVar27] + *pbVar18;
      }
      goto code_r0x0c1e85ee;
    case 2:
      if (unaff_r4 == (ushort *)0x0) {
        for (puVar22 = (undefined *)0x0; pbVar25 = pbVar24, puVar22 != &UNK_0c168710;
            puVar22 = puVar22 + 1) {
          pbVar24[(int)puVar22] = puVar22[iVar27];
        }
      }
      else {
        for (puVar22 = (undefined *)0x0; pbVar25 = pbVar24, puVar22 != &UNK_0c168710;
            puVar22 = puVar22 + 1) {
          pbVar24[(int)puVar22] = puVar22[iVar27] + *(byte *)((int)unaff_r4 + (int)puVar22);
        }
      }
      goto code_r0x0c1e85ee;
    case 3:
      if (unaff_r4 == (ushort *)0x0) {
        for (pbVar14 = (byte *)0x0; pbVar26 != pbVar14; pbVar14 = pbVar14 + 1) {
          pbVar24[(int)pbVar14] = pbVar14[iVar27];
        }
        pbVar18 = pbVar25 + 0xc16870f;
        for (; pbVar25 = pbVar24, pbVar14 < &UNK_0c168710; pbVar14 = pbVar14 + 1) {
          pbVar18 = pbVar18 + 1;
          pbVar24[(int)pbVar14] = pbVar14[iVar27] + (*pbVar18 >> 1);
        }
      }
      else {
        for (pbVar21 = (byte *)0x0; pbVar26 != pbVar21; pbVar21 = pbVar21 + 1) {
          pbVar24[(int)pbVar21] = pbVar21[iVar27] + (*(byte *)((int)unaff_r4 + (int)pbVar21) >> 1);
        }
        pbVar14 = pbVar25 + 0xc16870f;
        for (; pbVar25 = pbVar24, pbVar21 < &UNK_0c168710; pbVar21 = pbVar21 + 1) {
          pbVar18 = (byte *)(uint)*(byte *)((int)unaff_r4 + (int)pbVar21);
          pbVar14 = pbVar14 + 1;
          uVar19 = (uint)*pbVar14;
          puVar28 = unaff_r4;
code_r0x0c1e86e8:
          pbVar24 = pbVar25;
          unaff_r4 = puVar28;
          pbVar24[(int)pbVar21] = pbVar21[iVar27] + (char)((uint)(pbVar18 + uVar19) >> 1);
        }
      }
      goto code_r0x0c1e85ee;
    case 4:
      goto code_r0x0c1e870a;
    default:
      uVar19 = 0x24;
      goto code_r0x0c1e85f8;
    }
  }
  uVar19 = (uint)*(byte *)unaff_r4;
  pbVar14 = (byte *)(uint)*pbVar24;
  unaff_r7[0xb] = (uint)*(byte *)(unaff_r7[0xc] + -2);
  unaff_r7[6] = (int)(pbVar24 + 3);
  unaff_r5 = unaff_r5 + 3;
  unaff_r7[10] = (uint)*(byte *)(unaff_r7[0xc] + -1);
  pbVar18 = pbVar25;
  goto code_r0x0c1e88e6;
code_r0x0c1e870a:
  if (unaff_r4 != (ushort *)0x0) goto code_r0x0c1e87ba;
  for (pbVar14 = (byte *)0x0; pbVar26 != pbVar14; pbVar14 = pbVar14 + 1) {
    pbVar24[(int)pbVar14] = pbVar14[iVar27];
  }
  pbVar18 = pbVar25 + 0xc16870f;
  for (; pbVar25 = pbVar24, pbVar14 < &UNK_0c168710; pbVar14 = pbVar14 + 1) {
    pbVar18 = pbVar18 + 1;
    pbVar24[(int)pbVar14] = pbVar14[iVar27] + *pbVar18;
  }
  goto code_r0x0c1e85ee;
code_r0x0c1e87ba:
  iVar30 = 0;
  while (unaff_r7[0xd] = iVar30, pbVar26 != (byte *)unaff_r7[0xd]) {
    iVar30 = unaff_r7[0xd];
    pbVar24[iVar30] = *(char *)(iVar27 + unaff_r7[0xd]) + *(byte *)((int)unaff_r4 + unaff_r7[0xd]);
    iVar30 = iVar30 + 1;
  }
  puVar28 = unaff_r4;
  pbVar18 = pbVar24;
  if ((byte *)0x3 < pbVar26) {
code_r0x0c1e8758:
    unaff_r7[0xb] = (int)(pbVar26 + iVar27);
    unaff_r7[0xc] = (int)((int)puVar28 + (int)pbVar26);
    unaff_r7[10] = (int)pbVar18;
    puVar23 = puVar28;
    pbVar14 = pbVar26 + (int)pbVar18;
    unaff_r5 = pbVar26;
    while( true ) {
      unaff_r7[0xb] = unaff_r7[0xb] + 4;
      unaff_r7[10] = unaff_r7[10] + 4;
      unaff_r7[0xc] = unaff_r7[0xc] + 4;
      pbVar25 = pbVar18;
      if (&UNK_0c16870f < unaff_r5 + 3) break;
      unaff_r7[1] = (int)(puVar23 + 2);
      unaff_r5 = unaff_r5 + 4;
      unaff_r7[6] = (uint)*(byte *)(unaff_r7[0xb] + -3);
      unaff_r7[5] = (uint)*(byte *)(unaff_r7[0xb] + -2);
      unaff_r7[4] = (uint)*(byte *)(unaff_r7[0xb] + -1);
      cVar11 = func_0x0c1e6d2c(*(undefined1 *)(unaff_r7[10] + -4),
                               *(undefined1 *)(unaff_r7[0xc] + -4),(byte)*puVar23);
      *pbVar14 = cVar11 + *(char *)(unaff_r7[0xb] + -4);
      cVar11 = func_0x0c1e6d2c(extraout_s15_10,extraout_s12,extraout_s9);
      pbVar14[1] = cVar11 + (char)unaff_r7[6];
      cVar11 = func_0x0c1e6d2c(extraout_s14_10,extraout_s11,extraout_s8);
      pbVar14[2] = cVar11 + (char)unaff_r7[5];
      cVar11 = func_0x0c1e6d2c(extraout_s13,extraout_s10,extraout_s7);
      pbVar14[3] = cVar11 + (char)unaff_r7[4];
      puVar23 = (ushort *)unaff_r7[1];
      pbVar14 = pbVar14 + 4;
    }
    goto code_r0x0c1e878c;
  }
  if (pbVar26 != (byte *)0x3) {
    unaff_r5 = pbVar26;
    pbVar25 = pbVar24;
    if (pbVar26 == (byte *)0x2) {
      pbVar21 = (byte *)0x3;
      unaff_r7[10] = iVar27 + -1;
      while( true ) {
        bVar34 = pbVar21 < &UNK_0c168711;
        bVar32 = pbVar21 == &UNK_0c168710;
        unaff_r5 = pbVar24 + 2;
code_r0x0c1e8960:
        unaff_r4 = unaff_r4 + 1;
        if (!bVar34 || bVar32) break;
        pbVar18 = (byte *)unaff_r7[10];
code_r0x0c1e897a:
        pbVar24 = unaff_r5;
        unaff_r7[6] = (int)pbVar21;
        uVar10 = *unaff_r4;
        unaff_r7[0xc] = (uint)pbVar18[(int)pbVar21];
        unaff_r7[0xb] = (uint)pbVar21[iVar27];
        cVar11 = func_0x0c1e6d2c(pbVar24[-2],(byte)uVar10,(byte)unaff_r4[-1],
                                 *(byte *)((int)unaff_r4 + -1));
        *pbVar24 = cVar11 + (char)unaff_r7[0xc];
        cVar11 = func_0x0c1e6d2c(extraout_s15_12,extraout_s14_12,extraout_s13_01);
        iVar30 = unaff_r7[6];
        pbVar24[1] = cVar11 + (char)unaff_r7[0xb];
        pbVar21 = (byte *)(iVar30 + 2);
      }
      unaff_r5 = (byte *)unaff_r7[2];
    }
    goto code_r0x0c1e878c;
  }
  unaff_r7[0xc] = iVar27 + 3;
  unaff_r5 = pbVar26;
  pbVar25 = pbVar24;
  goto code_r0x0c1e88a8;
}


