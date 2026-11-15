//  @ 0xc167e0c  (thumb)

/* WARNING: Instruction at (ram,0x0c1e88fc) overlaps instruction at (ram,0x0c1e88fa)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c1e7dc6) */
/* WARNING: Removing unreachable block (ram,0x0c1e8970) */
/* WARNING: Removing unreachable block (ram,0x0c1e7d8e) */
/* WARNING: Removing unreachable block (ram,0x0c1e7dd8) */
/* WARNING: Removing unreachable block (ram,0x0c1e7dce) */

ulonglong FUN_0c167e0c(void)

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
  undefined4 *puVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  byte *pbVar22;
  int iVar23;
  undefined *puVar24;
  ushort *puVar25;
  ushort *unaff_r4;
  byte *unaff_r5;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  int *unaff_r7;
  ushort *puVar29;
  uint uVar30;
  int unaff_r11;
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
  float fVar35;
  float extraout_s14_01;
  float extraout_s14_02;
  float extraout_s14_03;
  float extraout_s14_04;
  float extraout_s14_05;
  float extraout_s14_06;
  float extraout_s14_07;
  float extraout_s14_08;
  float extraout_s14_09;
  float extraout_s14_10;
  undefined4 extraout_s14_11;
  undefined4 extraout_s14_12;
  undefined4 extraout_s14_13;
  float extraout_s15;
  float extraout_s15_00;
  float fVar36;
  float extraout_s15_01;
  float extraout_s15_02;
  float extraout_s15_03;
  float extraout_s15_04;
  float extraout_s15_05;
  float extraout_s15_06;
  float extraout_s15_07;
  float extraout_s15_08;
  float extraout_s15_09;
  float extraout_s15_10;
  undefined4 extraout_s15_11;
  undefined4 extraout_s15_12;
  undefined4 extraout_s15_13;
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
  
  run_course_sort_default(unaff_r7 + 0xb,unaff_r7[10],unaff_r7[4]);
  func_0x0c180da0(unaff_r7 + 0xb,0x44);
  uVar38 = FUN_0c14ae90();
  fVar35 = extraout_s14_03;
  fVar36 = extraout_s15_03;
LAB_0c167a20:
  while( true ) {
    pbVar28 = (byte *)(uVar38 >> 0x20);
    iVar14 = (int)uVar38;
    if (unaff_r7[5] <= unaff_r11) break;
    uVar30 = (uint)*(byte *)(unaff_r7[6] + unaff_r11);
    iVar17 = unaff_r7[6] + unaff_r11;
    uVar19 = (uint)*(byte *)(uVar30 * 4 + 0x2c662e55);
    unaff_r11 = uVar19 + unaff_r11;
    if (0x6e < uVar30) {
      if (0xf < (uVar30 + 0x4f & 0xff)) goto LAB_0c167c04;
      goto code_r0x0c167caa;
    }
    if (uVar30 < 0x69) {
      if (uVar30 < 0x33) {
        if (uVar30 < 0x23) {
          if (uVar30 == 0x11) {
            in_stack_00000000 = (byte *)0xffffffff;
            iVar21 = 0xe;
            iVar14 = sport_status_handle(unaff_r7 + 0x11,unaff_r11,0x6a69);
            if (iVar14 != 0) {
              iVar14 = unaff_r7[0x17];
              if ((-1 < iVar14) && (iVar21 = *(int *)(unaff_r4 + 0x96), iVar14 < iVar21)) {
                iVar21 = unaff_r7[0x14];
                unaff_r7[4] = unaff_r7[0x15];
                unaff_r7[3] = unaff_r7[0x13];
                do {
                  iVar23 = 0x14;
                  do {
                    for (iVar20 = *(int *)(iVar14 * 0x14 + *(int *)(unaff_r4 + 0x92) + 4);
                        (cVar11 = *(char *)(*(int *)(unaff_r4 + 0x80) + iVar20), cVar11 == -0x4c ||
                        (cVar11 == -0x40)); iVar20 = iVar20 + 5) {
                    }
                    if (cVar11 != 'k') break;
                    iVar23 = iVar23 + -1;
                    iVar14 = *(int *)(*(int *)(unaff_r4 + 0x80) + iVar20 + 1);
                  } while (iVar23 != 0);
                  in_stack_00000000 = (byte *)0xe;
                  in_stack_00000004 = -1;
                  unaff_r7[2] = iVar20;
                  iVar14 = sport_status_handle(unaff_r7 + 0x11,iVar20,0x11,unaff_r7[4]);
                  if (iVar14 == 0) goto code_r0x0c168520;
                  iVar14 = unaff_r7[0x17];
                } while( true );
              }
              uVar16 = 0x7bc0;
              goto LAB_0c16774e;
            }
            goto LAB_0c167c04;
          }
          if (uVar30 != 0x16) goto LAB_0c167c04;
          in_stack_00000000 = (byte *)0xffffffff;
          iVar14 = sport_status_handle(unaff_r7 + 0x11,unaff_r11,0x3d49,0xe);
          if (iVar14 == 0) goto LAB_0c167c04;
          uVar38 = func_0x0c180da0(unaff_r7 + 0xb,(char)unaff_r7[0x15]);
          unaff_r11 = unaff_r7[0x13];
          iVar14 = unaff_r7[0x14];
          fVar35 = extraout_s14_05;
          fVar36 = extraout_s15_05;
          if (iVar14 != -1) {
            if (iVar14 != unaff_r7[7]) goto LAB_0c16800a;
            goto LAB_0c168028;
          }
        }
        else {
          if ((1 << (uVar30 - 0x23 & 0xff) & 0x3065U) != 0) goto LAB_0c168036;
          if (uVar30 == 0x32) {
            uVar19 = (uint)*(ushort *)(iVar17 + 1);
            for (iVar14 = *(int *)(*(int *)(unaff_r4 + 0x66) + uVar19 * 8 + 4); -1 < iVar14;
                iVar14 = *(int *)(iVar14 + 8)) {
              iVar14 = *(int *)(unaff_r4 + 0x3a) + iVar14 * 0x10;
              *(byte *)(iVar14 + 0xc) = *(byte *)(iVar14 + 0xc) | 4;
            }
            func_0x0c180da0(unaff_r7 + 0xb,0x32);
          }
          else {
            if (uVar30 != 0x31) goto LAB_0c167c04;
            uVar19 = (uint)*(ushort *)(iVar17 + 3);
            uVar4 = *(undefined2 *)(iVar17 + 1);
            for (iVar14 = *(int *)(*(int *)(unaff_r4 + 0x66) + uVar19 * 8 + 4); -1 < iVar14;
                iVar14 = *(int *)(iVar14 + 8)) {
              iVar14 = *(int *)(unaff_r4 + 0x3a) + iVar14 * 0x10;
              *(byte *)(iVar14 + 0xc) = *(byte *)(iVar14 + 0xc) | 4;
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
      else if ((uVar30 != 0x4d) || (*(int *)(iVar17 + 1) != 0)) goto LAB_0c167c04;
    }
    else {
      switch(uVar30) {
      case 0x6b:
        *(int *)(unaff_r4 + 0xa8) = *(int *)(unaff_r4 + 0xa8) + 1;
      case 0x6e:
LAB_0c168036:
        unaff_r7[10] = -1;
        uVar38 = func_0x0c180d66(unaff_r7 + 0xb,iVar17,uVar19);
        if (unaff_r11 < unaff_r7[5]) {
          in_stack_00000000 = (byte *)(unaff_r7 + 10);
          uVar38 = setting_reminder_energy_val_to_text();
          unaff_r11 = (int)uVar38;
          fVar35 = extraout_s14_08;
          fVar36 = extraout_s15_08;
        }
        else {
          unaff_r7[10] = unaff_r7[7] + 1;
          fVar35 = extraout_s14_07;
          fVar36 = extraout_s15_07;
        }
        if (((unaff_r11 <= unaff_r7[5]) && (iVar14 = unaff_r7[10], -1 < iVar14)) &&
           (unaff_r7[7] != iVar14)) {
LAB_0c16800a:
          *(int *)(unaff_r4 + 0xae) = *(int *)(unaff_r4 + 0xae) + 1;
          func_0x0c180da0(unaff_r7 + 0xb,0xc0);
          uVar38 = FUN_0c14abec(unaff_r7 + 0xb,iVar14);
          fVar35 = extraout_s14_06;
          fVar36 = extraout_s15_06;
LAB_0c168028:
          unaff_r7[7] = iVar14;
        }
        break;
      default:
        *(int *)(unaff_r4 + 0xa8) = *(int *)(unaff_r4 + 0xa8) + 1;
        goto LAB_0c167c04;
      case 0x6d:
        iVar21 = *(int *)(unaff_r4 + 0xa8) + 1;
        *(int *)(unaff_r4 + 0xa8) = iVar21;
        iVar14 = *(int *)(iVar17 + 1);
        if ((iVar14 < 0) || (iVar21 = *(int *)(unaff_r4 + 0x96), iVar21 <= iVar14)) {
          uVar16 = 0x7b15;
LAB_0c16774e:
          do {
            while( true ) {
              func_0x0c064b8a(0x2c65dea0,uVar16,0);
              do {
                iVar23 = *(int *)(unaff_r4 + 0x66);
                iVar17 = iVar23 + iVar21 * 8;
                iVar14 = *(int *)(iVar17 + 4);
                bVar33 = iVar14 < 0;
                if (bVar33) {
                  iVar14 = *(int *)(iVar23 + iVar21 * 8);
                }
                iVar21 = iVar21 + 1;
                if (bVar33) {
                  iVar23 = *(int *)(iVar23 + iVar14 * 8 + 4);
                }
                if (bVar33) {
                  *(int *)(iVar17 + 4) = iVar23;
                }
              } while (iVar21 < *(int *)(unaff_r4 + 100));
              for (iVar14 = 0; iVar14 < *(int *)(unaff_r4 + 0x3e); iVar14 = iVar14 + 1) {
                iVar17 = *(int *)(unaff_r4 + 0x3a) + iVar14 * 0x10;
                if ((*(int *)(iVar17 + 8) < 0) && (1 < *(int *)(iVar17 + 4))) {
                  *(undefined4 *)(iVar17 + 8) =
                       *(undefined4 *)
                        (*(int *)(unaff_r4 + 0x66) +
                         *(int *)(*(int *)(unaff_r4 + 0x66) + *(int *)(iVar17 + 4) * 8) * 8 + 4);
                }
              }
              iVar21 = *(int *)(unaff_r4 + 0x22);
              if (iVar21 != 0) break;
LAB_0c1679d8:
              iVar14 = *(int *)(unaff_r4 + 0xca);
              if (iVar14 != 0) {
                for (pbVar28 = (byte *)0x0; (int)pbVar28 < *(int *)(unaff_r4 + 0x7a);
                    pbVar28 = pbVar28 + 1) {
                  in_stack_00000010 = (byte *)0x0;
                  iVar17 = *(int *)(unaff_r4 + 0x7e) + (int)pbVar28 * 0x10;
                  in_stack_0000000c = (byte *)(((uint)*(byte *)(iVar17 + 4) << 0x1e) >> 0x1f);
                  in_stack_00000008 = ((uint)*(byte *)(iVar17 + 4) << 0x1d) >> 0x1f;
                  in_stack_00000004 = *(int *)(iVar17 + 0xc);
                  in_stack_00000000 = pbVar28;
                  iVar17 = handle_sport_stop();
                  if (iVar17 < 0) goto LAB_0c167a54;
                }
                for (iVar17 = 0; iVar21 = *(int *)(iVar14 + 0x20), iVar17 < iVar21;
                    iVar17 = iVar17 + 1) {
                  iVar21 = *(int *)(iVar14 + 0x1c) + iVar17 * 0x14;
                  if (*(char *)(iVar21 + 8) == '\0') {
                    iVar23 = 0;
                    while( true ) {
                      if (*(int *)(unaff_r4 + 0xa0) <= iVar23) {
                        FUN_0c14d1fa();
                        goto LAB_0c167a54;
                      }
                      if (*(int *)(iVar21 + 0xc) ==
                          *(int *)(*(int *)(unaff_r4 + 0xa4) + iVar23 * 8 + 4)) break;
                      iVar23 = iVar23 + 1;
                    }
                    *(int *)(*(int *)(iVar14 + 0x1c) + iVar17 * 0x14) = iVar23;
                  }
                }
              }
              puVar29 = *(ushort **)(unaff_r4 + 10);
              puVar25 = *(ushort **)(*(ushort **)(unaff_r4 + 10) + 2);
              while( true ) {
                if (puVar29 == unaff_r4 + 8) {
                  iVar14 = *(int *)(unaff_r4 + 0x80);
                  unaff_r7[6] = iVar14;
                  unaff_r7[0x11] = iVar14;
                  iVar14 = *(int *)(unaff_r4 + 0x82);
                  unaff_r7[5] = iVar14;
                  unaff_r7[0x12] = iVar14;
                  iVar14 = 0;
                  uVar38 = FUN_0c14adb0();
                  fVar35 = extraout_s14;
                  fVar36 = extraout_s15;
                  goto LAB_0c167a0c;
                }
                iVar17 = *(int *)(puVar29 + -8);
                uVar37 = media_main_sport_on_destroy();
                iVar14 = (int)((ulonglong)uVar37 >> 0x20);
                if (iVar14 == 6) goto LAB_0c167a54;
                if (iVar17 < 0) break;
                iVar21 = *(int *)(unaff_r4 + 0x9a);
                *(int *)(iVar21 + iVar17 * 8) = (int)uVar37;
                *(int *)(iVar21 + iVar17 * 8 + 4) = iVar14;
                puVar29 = puVar25;
                puVar25 = *(ushort **)(puVar25 + 2);
              }
              uVar16 = 0x8166;
            }
            if ((*(int *)(unaff_r4 + 0x10) == 0) && (-1 < (int)((uint)(byte)unaff_r4[0x37] << 0x1f))
               ) {
              uVar16 = show_main_list();
              *(undefined4 *)(unaff_r4 + 0x48) = uVar16;
              if (*(int *)(unaff_r4 + 0x1e) != 0) {
                uVar16 = show_main_list();
                *(undefined4 *)(unaff_r4 + 0x4a) = uVar16;
              }
            }
            iVar14 = *(int *)(unaff_r4 + 0x26);
            if (iVar14 != 0) {
              if (*(int *)(unaff_r4 + 0x54) < 0) {
                uVar16 = on_destroy();
                *(undefined4 *)(unaff_r4 + 0x54) = uVar16;
              }
              if (*(int *)(unaff_r4 + 0x56) < 0) {
                uVar16 = show_main_list();
                *(undefined4 *)(unaff_r4 + 0x56) = uVar16;
              }
              if ((*(int *)(unaff_r4 + 0x30) != 0) && (*(int *)(unaff_r4 + 0x58) < 0)) {
                uVar16 = show_main_list();
                *(undefined4 *)(unaff_r4 + 0x58) = uVar16;
              }
              if ((*(int *)(unaff_r4 + 0x18) != 0) && (*(int *)(unaff_r4 + 0x5a) < 0)) {
                uVar16 = show_main_list();
                *(undefined4 *)(unaff_r4 + 0x5a) = uVar16;
              }
            }
            iVar17 = *(int *)(unaff_r4 + 0x24);
            if ((((iVar17 != 0) && (on_destroy(), *(int *)(unaff_r4 + 0x1e) != 0)) &&
                (-1 < (int)((uint)(byte)unaff_r4[0x37] << 0x1f))) && (*(int *)(unaff_r4 + 0x4e) < 0)
               ) {
              iVar21 = *(int *)(*(int *)(unaff_r4 + 0x66) + 0xc);
              while (-1 < iVar21) {
                iVar23 = *(int *)(unaff_r4 + 0x3a) + iVar21 * 0x10;
                if (*(int *)(iVar23 + 4) != 1) break;
                if (*(int *)(*(int *)(unaff_r4 + 0x3a) + iVar21 * 0x10) == 0x4f) goto LAB_0c16772c;
                iVar21 = *(int *)(iVar23 + 8);
              }
              iVar21 = show_main_list();
              if (-1 < iVar21) {
                *(undefined4 *)(*(int *)(unaff_r4 + 0x3a) + iVar21 * 0x10 + 8) =
                     *(undefined4 *)(*(int *)(unaff_r4 + 0x66) + 0xc);
                *(int *)(*(int *)(unaff_r4 + 0x66) + 0xc) = iVar21;
                *(undefined4 *)(*(int *)(unaff_r4 + 0x3a) + iVar21 * 0x10 + 4) = 1;
                iVar23 = *(int *)(unaff_r4 + 0x3a) + iVar21 * 0x10;
                *(byte *)(iVar23 + 0xc) = *(byte *)(iVar23 + 0xc) | 2;
                *(int *)(unaff_r4 + 0x4e) = iVar21;
              }
            }
LAB_0c16772c:
            iVar21 = *(int *)(unaff_r4 + 0x16);
            if ((iVar21 != 0) && (*(int *)(unaff_r4 + 0x38) != 0)) {
              heartrate_measure_disable();
            }
            puVar29 = unaff_r4;
            if ((*(int *)(unaff_r4 + 0x10) != 0) ||
               (iVar21 = *(int *)(unaff_r4 + 0xa0), iVar21 == 0)) {
              while( true ) {
                iVar23 = *(int *)(puVar29 + 6);
                puVar29 = *(ushort **)(puVar29 + 2);
                if (puVar29 == (ushort *)0x0) break;
                if ((iVar14 == 0) && (iVar14 = *(int *)(puVar29 + 0x26), iVar14 != 0)) {
                  if (*(int *)(puVar29 + 0x54) < 0) {
                    uVar16 = on_destroy();
                    *(undefined4 *)(puVar29 + 0x54) = uVar16;
                  }
                  if (*(int *)(puVar29 + 0x56) < 0) {
                    uVar16 = show_main_list();
                    *(undefined4 *)(puVar29 + 0x56) = uVar16;
                  }
                  if ((*(int *)(puVar29 + 0x30) != 0) && (*(int *)(puVar29 + 0x58) < 0)) {
                    uVar16 = show_main_list();
                    *(undefined4 *)(puVar29 + 0x58) = uVar16;
                  }
                  if ((*(int *)(puVar29 + 0x18) != 0) && (*(int *)(puVar29 + 0x5a) < 0)) {
                    uVar16 = show_main_list();
                    *(undefined4 *)(puVar29 + 0x5a) = uVar16;
                  }
                  iVar14 = 1;
                }
                if ((iVar17 == 0) && (iVar17 = *(int *)(puVar29 + 0x24), iVar17 != 0)) {
                  on_destroy();
                  iVar17 = 1;
                }
                if ((*(int *)(puVar29 + 0x16) != 0) && (*(int *)(puVar29 + 0x38) != 0)) {
                  heartrate_measure_disable();
                }
                iVar21 = *(int *)(*(int *)(puVar29 + 0x66) + iVar23 * 8 + 4);
                while (-1 < iVar21) {
                  iVar23 = *(int *)(puVar29 + 0x3a);
                  iVar20 = iVar23 + iVar21 * 0x10;
                  uVar19 = *(byte *)(iVar20 + 0xc) | 4;
                  *(char *)(iVar20 + 0xc) = (char)uVar19;
                  in_stack_00000014 = (byte *)((uVar19 << 0x19) >> 0x1c);
                  in_stack_00000010 = (byte *)(((uint)*(byte *)(iVar20 + 0xc) << 0x1e) >> 0x1f);
                  in_stack_0000000c = (byte *)(*(byte *)(iVar20 + 0xc) & 1);
                  in_stack_00000008 = *(uint *)(iVar23 + iVar21 * 0x10);
                  in_stack_00000000 = (byte *)0x0;
                  in_stack_00000004 = iVar21;
                  screen_on_timer_timeout_handler();
                  iVar21 = *(int *)(iVar20 + 8);
                }
                iVar23 = 0;
                if (iVar21 == -2) {
                  for (; iVar23 < *(int *)(puVar29 + 0x3e); iVar23 = iVar23 + 1) {
                    iVar20 = *(int *)(puVar29 + 0x3a);
                    iVar21 = *(int *)(iVar20 + iVar23 * 0x10 + 4);
                    unaff_r7[6] = iVar23 << 4;
                    unaff_r7[7] = iVar20;
                    if (iVar21 == 0) {
                      uVar37 = sports_stats_start();
                      pbVar28 = (byte *)((ulonglong)uVar37 >> 0x20);
                      if ((int)uVar37 != 0) {
                        in_stack_00000008 = *(uint *)(unaff_r7[7] + unaff_r7[6]);
                        in_stack_00000000 = pbVar28;
                        in_stack_00000004 = iVar23;
                        in_stack_0000000c = pbVar28;
                        in_stack_00000010 = pbVar28;
                        in_stack_00000014 = pbVar28;
                        screen_on_timer_timeout_handler();
                      }
                    }
                  }
                }
                else {
                  for (; iVar23 < *(int *)(puVar29 + 0x44); iVar23 = iVar23 + 1) {
                    uVar19 = *(uint *)(*(int *)(puVar29 + 0x40) + iVar23 * 0x10);
                    if (uVar19 != 0) {
                      in_stack_0000000c = (byte *)0x0;
                      in_stack_00000010 = (byte *)0x0;
                      in_stack_00000014 = (byte *)0x0;
                      in_stack_00000000 = (byte *)0x1;
                      in_stack_00000004 = iVar23;
                      in_stack_00000008 = uVar19;
                      screen_on_timer_timeout_handler();
                    }
                  }
                  for (iVar21 = 0; iVar21 < *(int *)(puVar29 + 0x3e); iVar21 = iVar21 + 1) {
                    pbVar28 = *(byte **)(*(int *)(puVar29 + 0x3a) + iVar21 * 0x10 + 4);
                    if (((pbVar28 == (byte *)0x0) &&
                        (uVar19 = *(uint *)(*(int *)(puVar29 + 0x3a) + iVar21 * 0x10),
                        uVar19 != 0x53)) && (uVar19 != 0)) {
                      in_stack_00000000 = pbVar28;
                      in_stack_00000004 = iVar21;
                      in_stack_00000008 = uVar19;
                      in_stack_0000000c = pbVar28;
                      in_stack_00000010 = pbVar28;
                      in_stack_00000014 = pbVar28;
                      screen_on_timer_timeout_handler();
                    }
                  }
                }
                iVar21 = *(int *)(puVar29 + 0x10);
                if (iVar21 != 0) {
                  for (iVar23 = 0; iVar21 = *(int *)(puVar29 + 0xa0), iVar23 < iVar21;
                      iVar23 = iVar23 + 1) {
                    iVar21 = *(int *)(puVar29 + 0xa4);
                    in_stack_00000014 = (byte *)(uint)(*(byte *)(iVar21 + iVar23 * 8) >> 4);
                    in_stack_00000010 =
                         (byte *)(((uint)*(byte *)(iVar21 + iVar23 * 8) << 0x1c) >> 0x1f);
                    in_stack_0000000c =
                         (byte *)(((uint)*(byte *)(iVar21 + iVar23 * 8) << 0x1d) >> 0x1f);
                    in_stack_00000008 = *(uint *)(iVar21 + iVar23 * 8 + 4);
                    in_stack_00000000 =
                         (byte *)(((uint)*(byte *)(iVar21 + iVar23 * 8) << 0x1e) >> 0x1f);
                    in_stack_00000004 = iVar23;
                    screen_on_timer_timeout_handler();
                  }
                }
              }
              goto LAB_0c1679d8;
            }
            uVar16 = 0x7883;
          } while( true );
        }
        iVar14 = iVar14 * 0x14;
        iVar21 = *(int *)(unaff_r4 + 0x92);
        uVar38 = sport_status_handle(unaff_r7 + 0x11,*(undefined4 *)(iVar21 + iVar14 + 4),0x6e,
                                     0xffffffff);
        if ((int)uVar38 == 0) goto LAB_0c167c04;
        *(int *)(iVar21 + iVar14) = *(int *)(iVar21 + iVar14) + -1;
        fVar35 = extraout_s14_04;
        fVar36 = extraout_s15_04;
      }
    }
  }
  func_0x0c180db6(unaff_r4 + 0x80);
  iVar14 = unaff_r7[0xc];
  iVar17 = unaff_r7[0xd];
  iVar21 = unaff_r7[0xe];
  *(int *)(unaff_r4 + 0x80) = unaff_r7[0xb];
  *(int *)(unaff_r4 + 0x82) = iVar14;
  *(int *)(unaff_r4 + 0x84) = iVar17;
  *(int *)(unaff_r4 + 0x86) = iVar21;
  iVar14 = unaff_r7[0x10];
  *(int *)(unaff_r4 + 0x88) = unaff_r7[0xf];
  *(int *)(unaff_r4 + 0x8a) = iVar14;
  if (*(int *)(unaff_r4 + 0x86) != 0) {
    FUN_0c14da34();
    goto LAB_0c167a54;
  }
  iVar14 = sports_alipay_screen_session_active();
  if (iVar14 != 0) goto LAB_0c167a54;
  iVar21 = *(int *)(unaff_r4 + 0x80);
  iVar17 = *(int *)(unaff_r4 + 0x82);
  unaff_r7[0x11] = iVar17;
  iVar14 = FUN_0c14da68();
  unaff_r7[0x13] = iVar14;
  if (iVar14 == 0) goto LAB_0c167a54;
  for (iVar23 = 0; iVar23 < iVar17; iVar23 = iVar23 + 1) {
    *(undefined2 *)(iVar14 + iVar23 * 2) = 0xffff;
  }
  unaff_r7[0x14] = 0;
  unaff_r7[0x15] = 0;
  unaff_r7[0x12] = 0;
  unaff_r7[0x16] = 0;
  in_stack_00000000 = (byte *)0x0;
  pbVar28 = in_stack_00000000;
LAB_0c1685e8:
  do {
    in_stack_00000000 = pbVar28;
    iVar14 = sports_control_stop_device();
    if (iVar14 != 0) {
LAB_0c16863e:
      FUN_0c14ad84();
      FUN_0c14ad84();
LAB_0c167a54:
      on_signal();
      puVar12 = (undefined4 *)0x0;
LAB_0c168b6e:
      return ZEXT48(puVar12);
    }
    bVar33 = false;
    unaff_r7[6] = unaff_r7[0x14];
    pbVar13 = (byte *)unaff_r7[0x12];
    unaff_r7[7] = unaff_r7[0x15];
    unaff_r7[5] = unaff_r7[0x13];
    unaff_r7[3] = unaff_r7[0x11];
LAB_0c168758:
    if (unaff_r7[7] < 1) {
      if (bVar33) {
        unaff_r7[0x12] = (int)pbVar13;
      }
      FUN_0c14ad84();
      FUN_0c14ad84();
      iVar14 = *(int *)(unaff_r4 + 0x9c);
      unaff_r7[7] = unaff_r7[0x12];
      bVar33 = (unaff_r4[0x37] & 2) == 0;
      if (bVar33) {
        iVar17 = 0x60;
      }
      else {
        iVar17 = 0x48;
      }
      iVar14 = iVar17 + iVar14 * 8;
      if ((bVar33) || (iVar21 = iVar14, *(int *)(unaff_r4 + 0x22) != 0)) {
        iVar21 = iVar14 + (*(int *)(unaff_r4 + 0x44) + *(int *)(unaff_r4 + 0x3e)) * 0x10;
      }
      iVar23 = *(int *)(unaff_r4 + 0xa0);
      puVar12 = (undefined4 *)FUN_0c14e194();
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = 1;
        iVar23 = (int)puVar12 + iVar21 + iVar23 * 8;
        puVar12[7] = iVar23;
        puVar12[8] = *(undefined4 *)(unaff_r4 + 0x82);
        func_0x0c4349f0(iVar23,*(undefined4 *)(unaff_r4 + 0x80),*(undefined4 *)(unaff_r4 + 0x82));
        FUN_0c14ad84();
        unaff_r4[0x80] = 0;
        unaff_r4[0x81] = 0;
        puVar12[9] = *(undefined4 *)(unaff_r4 + 0x38);
        if (0 < *(int *)(unaff_r4 + 0x44) + *(int *)(unaff_r4 + 0x3e)) {
          if (((int)((uint)(byte)unaff_r4[0x37] << 0x1e) < 0) && (*(int *)(unaff_r4 + 0x22) == 0)) {
            for (iVar14 = 0; iVar14 < *(int *)(unaff_r4 + 0x3e); iVar14 = iVar14 + 1) {
              FUN_0c14ae90();
            }
            for (iVar14 = 0; iVar23 = 0, iVar14 < *(int *)(unaff_r4 + 0x44); iVar14 = iVar14 + 1) {
              FUN_0c14ae90();
            }
            for (; iVar23 < *(int *)(unaff_r4 + 0xa0); iVar23 = iVar23 + 1) {
              FUN_0c14ae90();
              *(undefined4 *)(*(int *)(unaff_r4 + 0xa4) + iVar23 * 8 + 4) = 0;
            }
          }
          else {
            puVar12[10] = (int)puVar12 + iVar14;
            func_0x0c4349f0((int)puVar12 + iVar14,*(undefined4 *)(unaff_r4 + 0x40),
                            *(int *)(unaff_r4 + 0x44) << 4);
            func_0x0c4349f0(puVar12[10] + *(int *)(unaff_r4 + 0x44) * 0x10,
                            *(undefined4 *)(unaff_r4 + 0x3a),*(int *)(unaff_r4 + 0x3e) << 4);
          }
          *(short *)((int)puVar12 + 0x32) = (short)*(undefined4 *)(unaff_r4 + 0x3e);
          *(short *)(puVar12 + 0xc) = (short)*(undefined4 *)(unaff_r4 + 0x44);
          *(short *)(puVar12 + 0xd) = (short)*(undefined4 *)(unaff_r4 + 0x46);
          FUN_0c14ad84();
          FUN_0c14ad84();
        }
        iVar14 = *(int *)(unaff_r4 + 0x9c);
        puVar12[0x10] = iVar14;
        if (iVar14 != 0) {
          puVar12[0xf] = (int)puVar12 + iVar17;
          func_0x0c4349f0((int)puVar12 + iVar17,*(undefined4 *)(unaff_r4 + 0x9a),iVar14 << 3);
        }
        FUN_0c14ad84();
        unaff_r4[0x9a] = 0;
        unaff_r4[0x9b] = 0;
        *(short *)((int)puVar12 + 0x36) = (short)unaff_r7[7];
        if ((int)((uint)(byte)unaff_r4[0x37] << 0x1e) < 0) {
          FUN_0c14ae90();
          func_0x0c180db6(unaff_r4 + 0xba);
        }
        else {
          *(byte *)((int)puVar12 + 0x1a) = *(byte *)((int)puVar12 + 0x1a) | 4;
          puVar12[0x12] = *(undefined4 *)(unaff_r4 + 0xb6);
          puVar12[0x13] = *(undefined4 *)(unaff_r4 + 0xb8);
          iVar14 = FUN_0c14e1ae();
          puVar12[0x16] = iVar14;
          if (iVar14 == 0) {
            puVar12[0x16] = *(undefined4 *)(unaff_r4 + 0xba);
          }
          puVar12[0x15] = *(undefined4 *)(unaff_r4 + 0xbc);
          puVar12[0x17] = *(undefined4 *)(unaff_r4 + 0xc6);
          puVar12[0x14] = *(undefined4 *)(unaff_r4 + 200);
        }
        if (*(ushort **)(unaff_r4 + 0x66) != unaff_r4 + 0x68) {
          FUN_0c14ad84();
        }
        iVar14 = *(int *)(unaff_r4 + 0xa0);
        puVar12[0x11] = iVar14;
        if (iVar14 != 0) {
          puVar12[0xb] = (int)puVar12 + iVar21;
          func_0x0c4349f0((int)puVar12 + iVar21,*(undefined4 *)(unaff_r4 + 0xa4),iVar14 << 3);
        }
        FUN_0c14ad84();
        unaff_r4[0xa4] = 0;
        unaff_r4[0xa5] = 0;
        bVar2 = *(byte *)((int)puVar12 + 0x19);
        bVar8 = (byte)*(undefined4 *)(unaff_r4 + 0x1a) & 1;
        *(byte *)((int)puVar12 + 0x19) = bVar2 & 0xfe | bVar8;
        *(byte *)((int)puVar12 + 0x19) =
             bVar2 & 0xfc | bVar8 | (byte)((*(uint *)(unaff_r4 + 0x1c) & 1) << 1);
        *(byte *)(puVar12 + 6) = (byte)unaff_r4[0x37];
        bVar2 = *(byte *)((int)puVar12 + 0x19);
        bVar8 = (byte)((*(uint *)(unaff_r4 + 0x30) & 1) << 2);
        *(byte *)((int)puVar12 + 0x19) = bVar2 & 0xfb | bVar8;
        *(byte *)((int)puVar12 + 0x19) =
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
        bVar2 = *(byte *)((int)puVar12 + 0x19);
        bVar9 = (byte)((uVar19 & 1) << 3);
        *(byte *)((int)puVar12 + 0x19) = bVar2 & 0xf7 | bVar9;
        bVar8 = (byte)((*(uint *)(unaff_r4 + 0x28) & 1) << 6);
        *(byte *)((int)puVar12 + 0x19) = bVar2 & 0xb7 | bVar9 | bVar8;
        *(byte *)((int)puVar12 + 0x19) =
             bVar2 & 0x37 | bVar9 | bVar8 | (byte)((*(uint *)(unaff_r4 + 0x2a) & 1) << 7);
        bVar2 = *(byte *)((int)puVar12 + 0x1a);
        bVar9 = (byte)*(undefined4 *)(unaff_r4 + 0x2c) & 1;
        *(byte *)((int)puVar12 + 0x1a) = bVar2 & 0xfe | bVar9;
        bVar8 = (byte)((*(uint *)(unaff_r4 + 0x2e) & 1) << 1);
        *(byte *)((int)puVar12 + 0x1a) = bVar2 & 0xfc | bVar9 | bVar8;
        *(byte *)((int)puVar12 + 0x1a) =
             bVar2 & 0xf4 | bVar9 | bVar8 | (byte)((*(uint *)(unaff_r4 + 0x34) & 1) << 3);
        *(int *)unaff_r5 = *(int *)unaff_r5 + 1;
        puVar12[0xe] = unaff_r5;
        iVar17 = *(int *)(unaff_r5 + 0x18);
        *(undefined1 *)(puVar12 + 1) = 1;
        piVar1 = (int *)(iVar17 + 0x50);
        iVar14 = *piVar1;
        *(undefined4 **)(iVar14 + 4) = puVar12 + 2;
        puVar12[2] = iVar14;
        puVar12[3] = piVar1;
        *(undefined4 **)(iVar17 + 0x50) = puVar12 + 2;
        if (*(int *)(unaff_r4 + 2) != 0) {
          FUN_0c14ac2e(unaff_r4 + 0xc);
        }
        FUN_0c14ad84();
        goto LAB_0c168b6e;
      }
      goto LAB_0c167a54;
    }
    unaff_r7[7] = unaff_r7[7] + -1;
    pbVar22 = *(byte **)(unaff_r7[6] + unaff_r7[7] * 4);
    unaff_r7[4] = (uint)*(ushort *)(unaff_r7[5] + (int)pbVar22 * 2);
    pbVar18 = (byte *)(uint)pbVar22[iVar21];
    if ((pbVar18 == (byte *)0x0) || ((byte *)0xf3 < pbVar18)) {
LAB_0c168638:
      FUN_0c14da0e();
      goto LAB_0c16863e;
    }
    pbVar28 = pbVar18;
    if ((byte *)0xb1 < pbVar18) {
      pbVar28 = pbVar18 + 0xf;
    }
    puVar29 = (ushort *)(pbVar22 + *(byte *)((int)pbVar28 * 4 + 0x2c662e55));
    if (unaff_r7[3] < (int)puVar29) goto LAB_0c168638;
    pbVar26 = (byte *)(uint)*(byte *)((int)pbVar28 * 4 + 0x2c662e56);
    bVar2 = *(byte *)((int)pbVar28 * 4 + 0x2c662e58);
    if ((bVar2 & 0xfd) == 0xd) {
      pbVar27 = pbVar26;
      pbVar26 = (byte *)(uint)*(ushort *)(pbVar22 + iVar21 + 1);
LAB_0c168696:
      pbVar26 = pbVar26 + (int)pbVar27;
    }
    else if (bVar2 == 0xe) {
      pbVar27 = pbVar18 + -0xec;
      goto LAB_0c168696;
    }
    if (unaff_r7[4] < (int)pbVar26) goto LAB_0c168638;
    uVar19 = unaff_r7[4];
    pbVar28 = (byte *)(uVar19 + ((uint)*(byte *)((int)pbVar28 * 4 + 0x2c662e57) - (int)pbVar26));
    if ((int)pbVar13 < (int)pbVar28) {
      uVar19 = 0xfffe;
      if (0xfffe < (int)pbVar28) goto LAB_0c168638;
      bVar33 = true;
      pbVar13 = pbVar28;
    }
    if (pbVar18 < (byte *)0x78) {
      if ((byte *)0x68 < pbVar18) {
        pbVar31 = pbVar18 + -0x69;
        bVar34 = (byte *)0xd < pbVar31;
        bVar32 = pbVar31 == (byte *)0xe;
        pbVar26 = pbVar22;
        pbVar27 = pbVar18;
        switch(pbVar31) {
        case (byte *)0x0:
        case (byte *)0x1:
        case (byte *)0x3:
          goto code_r0x0c1e88e6;
        case (byte *)0x2:
          goto code_r0x0c1e88aa;
        case (byte *)0x4:
          goto code_r0x0c1e88e6;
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
        }
        goto LAB_0c1686e8;
      }
      if ((0xd < ((uint)(pbVar18 + -0x23) & 0xff)) ||
         (-1 < (int)((0x3865U >> ((uint)(pbVar18 + -0x23) & 0xff)) << 0x1f))) goto LAB_0c1686e8;
      goto LAB_0c168758;
    }
    if (pbVar18 == (byte *)0xea) {
      if (bVar33) {
        unaff_r7[0x12] = (int)pbVar13;
      }
      unaff_r7[0x15] = unaff_r7[7];
      goto LAB_0c1685e8;
    }
    if (pbVar18 < (byte *)0xeb) {
      if (((uint)(pbVar18 + 0x18) & 0xff) < 2) {
        if (bVar33) {
          unaff_r7[0x12] = (int)pbVar13;
        }
        unaff_r7[0x15] = unaff_r7[7];
        in_stack_00000000 = pbVar28;
        iVar14 = sports_control_stop_device();
        if (iVar14 == 0) goto LAB_0c1685e8;
        goto LAB_0c16863e;
      }
    }
    else if (pbVar18 == (byte *)0xeb) {
      if (bVar33) {
        unaff_r7[0x12] = (int)pbVar13;
      }
      unaff_r7[0x15] = unaff_r7[7];
      goto LAB_0c1685e8;
    }
LAB_0c1686e8:
    if (bVar33) {
      unaff_r7[0x12] = (int)pbVar13;
    }
    unaff_r7[0x15] = unaff_r7[7];
  } while( true );
code_r0x0c1e88e6:
  cVar11 = func_0x0c1e6d2c(pbVar13,uVar19,*(byte *)((int)unaff_r4 + -3));
  *(char *)unaff_r7[6] = cVar11 + *(char *)(unaff_r7[0xc] + -3);
  cVar11 = func_0x0c1e6d2c(extraout_s15_12,extraout_s13_00,extraout_s11_00);
  iVar14 = unaff_r7[6];
  *(char *)(iVar14 + 1) = cVar11 + (char)unaff_r7[0xb];
  unaff_r7[0xb] = iVar14;
  iVar14 = func_0x0c1e6d2c(extraout_s14_12,extraout_s12_00,extraout_s10_00);
  pbVar13 = (byte *)(iVar14 + unaff_r7[10]);
code_r0x0c1e8944:
  pbVar26 = (byte *)unaff_r7[0xb];
  pbVar26[2] = (byte)pbVar13;
  pbVar27 = pbVar18;
code_r0x0c1e88a8:
  pbVar18 = (byte *)unaff_r7[0xc];
code_r0x0c1e88aa:
  unaff_r7[0xc] = (int)(pbVar18 + 3);
  unaff_r4 = (ushort *)((int)unaff_r4 + 3);
  if (&UNK_0c16870f < unaff_r5 + 2) {
code_r0x0c1e878c:
    iVar14 = (int)unaff_r5 - unaff_r7[0xd];
    for (; unaff_r5 != &UNK_0c168710; unaff_r5 = unaff_r5 + 1) {
      bVar2 = *(byte *)((int)puVar29 + iVar14);
      bVar8 = *(byte *)((int)puVar29 + (int)unaff_r5);
      bVar9 = pbVar27[iVar14];
      unaff_r7[0xd] = (uint)unaff_r5[iVar21];
      cVar11 = func_0x0c1e6d2c(bVar9,bVar8,bVar2);
      iVar14 = iVar14 + 1;
      pbVar27[(int)unaff_r5] = cVar11 + (char)unaff_r7[0xd];
    }
code_r0x0c1e85ee:
    unaff_r4 = (ushort *)unaff_r7[7];
    unaff_r7[8] = unaff_r7[8] + 1;
    pbVar26 = pbVar27 + 0xc168710;
    iVar21 = iVar21 + unaff_r7[9];
    if (unaff_r7[8] == unaff_r7[3]) {
      uVar19 = 0;
code_r0x0c1e85f8:
      return (ulonglong)uVar19;
    }
    uVar3 = *(undefined1 *)(iVar21 + -1);
    unaff_r7[7] = (int)pbVar26;
    switch(uVar3) {
    case 0:
      for (puVar24 = (undefined *)0x0; pbVar27 = pbVar26, puVar24 != &UNK_0c168710;
          puVar24 = puVar24 + 1) {
        pbVar26[(int)puVar24] = puVar24[iVar21];
      }
      goto code_r0x0c1e85ee;
    case 1:
      for (pbVar13 = (byte *)0x0; pbVar28 != pbVar13; pbVar13 = pbVar13 + 1) {
        pbVar26[(int)pbVar13] = pbVar13[iVar21];
      }
      pbVar18 = pbVar27 + 0xc16870f;
      for (; pbVar27 = pbVar26, pbVar13 < &UNK_0c168710; pbVar13 = pbVar13 + 1) {
        pbVar18 = pbVar18 + 1;
        pbVar26[(int)pbVar13] = pbVar13[iVar21] + *pbVar18;
      }
      goto code_r0x0c1e85ee;
    case 2:
      if (unaff_r4 == (ushort *)0x0) {
        for (puVar24 = (undefined *)0x0; pbVar27 = pbVar26, puVar24 != &UNK_0c168710;
            puVar24 = puVar24 + 1) {
          pbVar26[(int)puVar24] = puVar24[iVar21];
        }
      }
      else {
        for (puVar24 = (undefined *)0x0; pbVar27 = pbVar26, puVar24 != &UNK_0c168710;
            puVar24 = puVar24 + 1) {
          pbVar26[(int)puVar24] = puVar24[iVar21] + *(byte *)((int)unaff_r4 + (int)puVar24);
        }
      }
      goto code_r0x0c1e85ee;
    case 3:
      if (unaff_r4 == (ushort *)0x0) {
        for (pbVar13 = (byte *)0x0; pbVar28 != pbVar13; pbVar13 = pbVar13 + 1) {
          pbVar26[(int)pbVar13] = pbVar13[iVar21];
        }
        pbVar18 = pbVar27 + 0xc16870f;
        for (; pbVar27 = pbVar26, pbVar13 < &UNK_0c168710; pbVar13 = pbVar13 + 1) {
          pbVar18 = pbVar18 + 1;
          pbVar26[(int)pbVar13] = pbVar13[iVar21] + (*pbVar18 >> 1);
        }
      }
      else {
        for (pbVar22 = (byte *)0x0; pbVar28 != pbVar22; pbVar22 = pbVar22 + 1) {
          pbVar26[(int)pbVar22] = pbVar22[iVar21] + (*(byte *)((int)unaff_r4 + (int)pbVar22) >> 1);
        }
        pbVar13 = pbVar27 + 0xc16870f;
        for (; pbVar27 = pbVar26, pbVar22 < &UNK_0c168710; pbVar22 = pbVar22 + 1) {
          pbVar18 = (byte *)(uint)*(byte *)((int)unaff_r4 + (int)pbVar22);
          pbVar13 = pbVar13 + 1;
          uVar19 = (uint)*pbVar13;
          puVar29 = unaff_r4;
code_r0x0c1e86e8:
          pbVar26 = pbVar27;
          unaff_r4 = puVar29;
          pbVar26[(int)pbVar22] = pbVar22[iVar21] + (char)((uint)(pbVar18 + uVar19) >> 1);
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
  pbVar13 = (byte *)(uint)*pbVar26;
  unaff_r7[0xb] = (uint)*(byte *)(unaff_r7[0xc] + -2);
  unaff_r7[6] = (int)(pbVar26 + 3);
  unaff_r5 = unaff_r5 + 3;
  unaff_r7[10] = (uint)*(byte *)(unaff_r7[0xc] + -1);
  pbVar18 = pbVar27;
  goto code_r0x0c1e88e6;
code_r0x0c1e870a:
  if (unaff_r4 != (ushort *)0x0) goto code_r0x0c1e87ba;
  for (pbVar13 = (byte *)0x0; pbVar28 != pbVar13; pbVar13 = pbVar13 + 1) {
    pbVar26[(int)pbVar13] = pbVar13[iVar21];
  }
  pbVar18 = pbVar27 + 0xc16870f;
  for (; pbVar27 = pbVar26, pbVar13 < &UNK_0c168710; pbVar13 = pbVar13 + 1) {
    pbVar18 = pbVar18 + 1;
    pbVar26[(int)pbVar13] = pbVar13[iVar21] + *pbVar18;
  }
  goto code_r0x0c1e85ee;
code_r0x0c1e87ba:
  iVar14 = 0;
  while (unaff_r7[0xd] = iVar14, pbVar28 != (byte *)unaff_r7[0xd]) {
    iVar14 = unaff_r7[0xd];
    pbVar26[iVar14] = *(char *)(iVar21 + unaff_r7[0xd]) + *(byte *)((int)unaff_r4 + unaff_r7[0xd]);
    iVar14 = iVar14 + 1;
  }
  puVar29 = unaff_r4;
  pbVar18 = pbVar26;
  if ((byte *)0x3 < pbVar28) {
code_r0x0c1e8758:
    unaff_r7[0xb] = (int)(pbVar28 + iVar21);
    unaff_r7[0xc] = (int)((int)puVar29 + (int)pbVar28);
    unaff_r7[10] = (int)pbVar18;
    puVar25 = puVar29;
    pbVar13 = pbVar28 + (int)pbVar18;
    unaff_r5 = pbVar28;
    while( true ) {
      unaff_r7[0xb] = unaff_r7[0xb] + 4;
      unaff_r7[10] = unaff_r7[10] + 4;
      unaff_r7[0xc] = unaff_r7[0xc] + 4;
      pbVar27 = pbVar18;
      if (&UNK_0c16870f < unaff_r5 + 3) break;
      unaff_r7[1] = (int)(puVar25 + 2);
      unaff_r5 = unaff_r5 + 4;
      unaff_r7[6] = (uint)*(byte *)(unaff_r7[0xb] + -3);
      unaff_r7[5] = (uint)*(byte *)(unaff_r7[0xb] + -2);
      unaff_r7[4] = (uint)*(byte *)(unaff_r7[0xb] + -1);
      cVar11 = func_0x0c1e6d2c(*(undefined1 *)(unaff_r7[10] + -4),
                               *(undefined1 *)(unaff_r7[0xc] + -4),(byte)*puVar25);
      *pbVar13 = cVar11 + *(char *)(unaff_r7[0xb] + -4);
      cVar11 = func_0x0c1e6d2c(extraout_s15_11,extraout_s12,extraout_s9);
      pbVar13[1] = cVar11 + (char)unaff_r7[6];
      cVar11 = func_0x0c1e6d2c(extraout_s14_11,extraout_s11,extraout_s8);
      pbVar13[2] = cVar11 + (char)unaff_r7[5];
      cVar11 = func_0x0c1e6d2c(extraout_s13,extraout_s10,extraout_s7);
      pbVar13[3] = cVar11 + (char)unaff_r7[4];
      puVar25 = (ushort *)unaff_r7[1];
      pbVar13 = pbVar13 + 4;
    }
    goto code_r0x0c1e878c;
  }
  if (pbVar28 != (byte *)0x3) {
    unaff_r5 = pbVar28;
    pbVar27 = pbVar26;
    if (pbVar28 == (byte *)0x2) {
      pbVar22 = (byte *)0x3;
      unaff_r7[10] = iVar21 + -1;
      while( true ) {
        bVar34 = pbVar22 < &UNK_0c168711;
        bVar32 = pbVar22 == &UNK_0c168710;
        unaff_r5 = pbVar26 + 2;
code_r0x0c1e8960:
        unaff_r4 = unaff_r4 + 1;
        if (!bVar34 || bVar32) break;
        pbVar18 = (byte *)unaff_r7[10];
code_r0x0c1e897a:
        pbVar26 = unaff_r5;
        unaff_r7[6] = (int)pbVar22;
        uVar10 = *unaff_r4;
        unaff_r7[0xc] = (uint)pbVar18[(int)pbVar22];
        unaff_r7[0xb] = (uint)pbVar22[iVar21];
        cVar11 = func_0x0c1e6d2c(pbVar26[-2],(byte)uVar10,(byte)unaff_r4[-1],
                                 *(byte *)((int)unaff_r4 + -1));
        *pbVar26 = cVar11 + (char)unaff_r7[0xc];
        cVar11 = func_0x0c1e6d2c(extraout_s15_13,extraout_s14_13,extraout_s13_01);
        iVar14 = unaff_r7[6];
        pbVar26[1] = cVar11 + (char)unaff_r7[0xb];
        pbVar22 = (byte *)(iVar14 + 2);
      }
      unaff_r5 = (byte *)unaff_r7[2];
    }
    goto code_r0x0c1e878c;
  }
  unaff_r7[0xc] = iVar21 + 3;
  unaff_r5 = pbVar28;
  pbVar27 = pbVar26;
  goto code_r0x0c1e88a8;
code_r0x0c167caa:
  iVar21 = uVar30 - 0xb2;
  bVar34 = SBORROW4(iVar21,0xe);
  bVar33 = (int)(uVar30 - 0xc0) < 0;
  bVar32 = iVar21 == 0xe;
  puVar12 = (undefined4 *)register0x00000054;
  switch(iVar21) {
  case 1:
    iVar17 = uVar30 - 0xa3;
    *(int *)(iVar14 + 0x44) = iVar17;
    *(int *)(iVar14 + 0x48) = iVar17;
    *(int *)(iVar14 + 0x4c) = iVar17;
    *(int *)(iVar14 + 0x50) = iVar17;
    *(int *)(iVar14 + 0x54) = iVar17;
    *(int *)(iVar14 + 0x58) = iVar17;
    *(int *)(iVar14 + 0xbc) = iVar17;
    *(int *)(iVar14 + 0xc0) = iVar17;
    *(int *)(iVar14 + 0x1c) = iVar17;
    *(int *)(iVar14 + 0x20) = iVar17;
    *(int *)(iVar14 + 0x18) = iVar17;
    *(int *)(iVar14 + 8) = iVar17;
    *(int *)(iVar14 + 0x2c) = iVar17;
    *(int *)(iVar14 + 0x30) = iVar17;
    *(int *)(iVar14 + 0x5c) = iVar17;
    *(int *)(iVar14 + 0x78) = iVar17;
    *(int *)(iVar14 + 0x88) = iVar17;
    *(int *)(iVar14 + 0x90) = iVar17;
    *(int *)(iVar14 + 0xb4) = iVar17;
    *(int *)(iVar14 + 0xc4) = iVar17;
    *(int *)(iVar14 + 0xcc) = iVar17;
    *(int *)(iVar14 + 0xd0) = iVar17;
    *(int *)(iVar14 + 0xd4) = iVar17;
    *(int *)(iVar14 + 0xd8) = iVar17;
    *(int *)(iVar14 + 0xdc) = iVar17;
    *(int *)(iVar14 + 0xe0) = iVar17;
    return uVar38;
  case 2:
    puVar12 = (undefined4 *)auStack_70;
    uVar30 = *(uint *)(pbVar28 + 0x1c);
    unaff_r4 = (ushort *)&UNK_0c167cb8;
    unaff_r7 = &iStack_60;
    if (uVar30 == 0) {
      return uVar38;
    }
    if (pbVar28[0x28] < 3) {
      return uVar38;
    }
    uVar38 = func_0x0c1d7a44(auStack_5c,&UNK_0c167cb8,*(undefined4 *)(iVar14 + 0xc));
    bVar32 = (int)uVar38 == 0;
    unaff_r5 = pbVar28;
    iVar17 = iVar14;
  case 0:
    if (!bVar32) {
      iVar14 = func_0x0c1c1780(uVar30);
      if (iVar14 == 2) {
        puVar12[1] = 0x1fff;
        puVar12[2] = 0;
        uVar16 = *(undefined4 *)(unaff_r5 + 0x20);
        *puVar12 = 0;
        func_0x0c1d9f40(unaff_r7,uVar30,uVar16,0);
        iVar14 = (unaff_r4[2] + 1) - (uint)*unaff_r4;
        sVar6 = (*unaff_r4 - (short)*unaff_r7 / 2) +
                (short)((int)(short)iVar14 - (iVar14 * 0x10000 >> 0x1f) >> 1);
        *(short *)(unaff_r7 + 3) = sVar6;
        *(short *)(unaff_r7 + 4) = sVar6 + (short)*unaff_r7 + -1;
        iVar14 = (unaff_r4[3] + 1) - (uint)unaff_r4[1];
        sVar6 = (unaff_r4[1] - *(short *)((int)unaff_r7 + 2) / 2) +
                (short)((int)(short)iVar14 - (iVar14 * 0x10000 >> 0x1f) >> 1);
        *(short *)((int)unaff_r7 + 0xe) = sVar6;
        *(short *)((int)unaff_r7 + 0x12) = sVar6 + *(short *)((int)unaff_r7 + 2) + -1;
        func_0x0c1c3e1c(unaff_r7 + 5);
        unaff_r7[6] = *(int *)(unaff_r5 + 0x20);
        iVar14 = *(int *)(unaff_r5 + 0x24);
        *puVar12 = 0;
        unaff_r7[9] = iVar14;
        *(byte *)(unaff_r7 + 0xe) = unaff_r5[0x28];
        uVar38 = func_0x0c1c5d14(iVar17,unaff_r7 + 5,unaff_r7 + 3,*(undefined4 *)(unaff_r5 + 0x1c));
      }
      else {
        iVar14 = func_0x0c1c4020(uVar30,unaff_r7);
        if (iVar14 == 1) {
          uVar16 = func_0x0c1c3df4(unaff_r7 + 5);
          uVar10 = *(ushort *)((int)unaff_r7 + 2);
          *(byte *)((int)unaff_r7 + 0x22) =
               *(byte *)((int)unaff_r7 + 0x22) & 0xf0 | unaff_r5[2] & 0xf;
          unaff_r7[7] = *(int *)(unaff_r5 + 0x24);
          *(ushort *)(unaff_r7 + 8) =
               (ushort)((*(ushort *)(unaff_r5 + 0x28) & 0xff) << 8) |
               *(ushort *)(unaff_r5 + 0x28) >> 8;
          if (unaff_r5[0x2a] == 0) {
            iVar14 = (unaff_r4[2] + 1) - (uint)*unaff_r4;
            sVar6 = (*unaff_r4 - (ushort)((uint)(*unaff_r7 << 0xb) >> 0x16)) +
                    (short)((int)(short)iVar14 - (iVar14 * 0x10000 >> 0x1f) >> 1);
            iVar14 = (unaff_r4[3] + 1) - (uint)unaff_r4[1];
            sVar7 = (unaff_r4[1] - (uVar10 >> 6)) +
                    (short)((int)(short)iVar14 - (iVar14 * 0x10000 >> 0x1f) >> 1);
            *(short *)(unaff_r7 + 3) = sVar6;
            *(short *)((int)unaff_r7 + 0xe) = sVar7;
            *(ushort *)(unaff_r7 + 4) = sVar6 + ((ushort)((uint)(*unaff_r7 << 0xb) >> 0x15) - 1);
            *(ushort *)((int)unaff_r7 + 0x12) = sVar7 + ((uVar10 >> 5) - 1);
            uVar38 = func_0x0c1c6378(iVar17,unaff_r7 + 5,unaff_r7 + 3,
                                     *(undefined4 *)(unaff_r5 + 0x1c));
          }
          else {
            uVar5 = unaff_r4[1];
            iVar14 = (((uint)uVar10 << 0x10) >> 0x15) - 1;
            uVar38 = CONCAT44(iVar14,uVar16);
            *(ushort *)((int)unaff_r7 + 0xe) = uVar5;
            iVar14 = iVar14 + (short)uVar5;
            while (*(short *)((int)unaff_r7 + 0x12) = (short)iVar14,
                  *(short *)((int)unaff_r7 + 0xe) <= (short)unaff_r4[3]) {
              uVar30 = (uint)(short)*unaff_r4;
              *(ushort *)(unaff_r7 + 3) = *unaff_r4;
              uVar19 = ((uint)(*unaff_r7 << 0xb) >> 0x15) - 1;
              while (*(short *)(unaff_r7 + 4) = (short)uVar30 + (short)uVar19,
                    (short)unaff_r7[3] <= (short)unaff_r4[2]) {
                uVar38 = func_0x0c1c6378(iVar17,unaff_r7 + 5,unaff_r7 + 3,
                                         *(undefined4 *)(unaff_r5 + 0x1c));
                uVar30 = (uint)(*unaff_r7 << 0xb) >> 0x15;
                *(ushort *)(unaff_r7 + 3) =
                     (short)unaff_r7[3] + (ushort)((uint)(*unaff_r7 << 0xb) >> 0x15);
                uVar19 = (uint)*(ushort *)(unaff_r7 + 4);
              }
              *(ushort *)((int)unaff_r7 + 0xe) =
                   *(short *)((int)unaff_r7 + 0xe) + (*(ushort *)((int)unaff_r7 + 2) >> 5);
              iVar14 = (((uint)*(ushort *)((int)unaff_r7 + 2) << 0x10) >> 0x15) +
                       (uint)*(ushort *)((int)unaff_r7 + 0x12);
            }
          }
        }
        else {
          *puVar12 = 0x2c6817ed;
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
    if (iVar21 * 0x10000000 < 0) {
      iVar14 = 0x17;
    }
    else {
      iVar14 = 0xc;
    }
    uVar19 = iVar14 + 1;
    goto code_r0x0c1e7d20;
  case 7:
    unaff_r4 = (ushort *)(int)(short)((short)uVar38 + 0xfU & 0xfff0);
    uVar38 = func_0x0c1c13f8(&UNK_0c167cb8);
    unaff_r5 = pbVar28;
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
    iVar14 = func_0x0c4865bc(iVar14,pbVar28,0x40000000,0x3f847ae1);
    if (iVar14 == 0) {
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
code_r0x0c168520:
  iVar14 = sport_status_handle(unaff_r7 + 0x11,unaff_r7[2],unaff_r7[4],0xffffffff);
  if (iVar14 == 0) {
LAB_0c167c04:
    uVar38 = func_0x0c180d66(unaff_r7 + 0xb,iVar17,uVar19);
    fVar35 = extraout_s14_01;
    fVar36 = extraout_s15_01;
  }
  else {
    *(int *)(unaff_r4 + 0xa8) = *(int *)(unaff_r4 + 0xa8) + 1;
    bt_status_handler();
    iVar14 = unaff_r7[0x17];
    bt_status_handler();
    func_0x0c180da0(unaff_r7 + 0xb,(char)unaff_r7[4]);
    uVar38 = FUN_0c14abec(unaff_r7 + 0xb,iVar14);
    fVar35 = extraout_s14_09;
    fVar36 = extraout_s15_09;
    if ((iVar21 != -1) && (unaff_r7[7] != iVar21)) {
      *(int *)(unaff_r4 + 0xae) = *(int *)(unaff_r4 + 0xae) + 1;
      func_0x0c180da0(unaff_r7 + 0xb,0xc0);
      uVar38 = FUN_0c14abec(unaff_r7 + 0xb,iVar21);
      unaff_r7[7] = iVar21;
      fVar35 = extraout_s14_10;
      fVar36 = extraout_s15_10;
    }
    unaff_r11 = unaff_r7[3];
  }
  goto LAB_0c167a20;
LAB_0c167a0c:
  if (*(int *)(unaff_r4 + 0x7a) <= iVar14) goto code_r0x0c167a16;
  iVar23 = *(int *)(unaff_r4 + 0x7e);
  iVar17 = *(int *)(unaff_r4 + 0xa0);
  iVar20 = iVar23 + iVar14 * 0x10;
  for (iVar21 = 0; iVar21 < iVar17; iVar21 = iVar21 + 1) {
    pbVar28 = (byte *)(*(int *)(unaff_r4 + 0xa4) + iVar21 * 8);
    iVar15 = *(int *)(pbVar28 + 4);
    if (iVar15 == *(int *)(iVar20 + 0xc)) {
      uVar38 = CONCAT44(iVar15,iVar17);
      if ((*(int *)(unaff_r4 + 0x12) != 2) ||
         (uVar38 = CONCAT44(iVar15,iVar17), -1 < (int)((uint)*pbVar28 << 0x1c))) goto LAB_0c167bba;
      func_0x0c180da0(unaff_r7 + 0xb,0x30);
      uVar16 = FUN_0c14ae6c();
      FUN_0c14abec(unaff_r7 + 0xb,uVar16);
      uVar19 = 1;
      goto LAB_0c167bb2;
    }
    uVar38 = CONCAT44(iVar15 - 0x54U,iVar17);
    if (iVar15 - 0x54U < 2) goto LAB_0c167bba;
  }
  func_0x0c180da0(unaff_r7 + 0xb,0x3f);
  uVar16 = FUN_0c14ae6c();
  FUN_0c14abec(unaff_r7 + 0xb,uVar16);
  uVar19 = (((uint)*(byte *)(iVar20 + 4) << 0x1e) >> 0x1f) << 7;
  if (-1 < *(int *)(iVar23 + iVar14 * 0x10)) {
    uVar19 = uVar19 | 0x40;
  }
LAB_0c167bb2:
  uVar38 = func_0x0c180da0(unaff_r7 + 0xb,uVar19);
  fVar35 = extraout_s14_00;
  fVar36 = extraout_s15_00;
LAB_0c167bba:
  iVar14 = iVar14 + 1;
  goto LAB_0c167a0c;
code_r0x0c167a16:
  unaff_r11 = 0;
  unaff_r7[7] = *(int *)(unaff_r4 + 0xb8);
  goto LAB_0c167a20;
}


