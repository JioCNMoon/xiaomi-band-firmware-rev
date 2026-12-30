// audio_files_play_cb @ 0xc16af70  (thumb)

/* WARNING: Type propagation algorithm not settling */

ulonglong audio_files_play_cb(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 uVar7;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  int *unaff_r4;
  int unaff_r5;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int *unaff_r7;
  bool bVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  
  iVar3 = FUN_0c16a7a0(param_1,(int)unaff_r7 + 0x16);
  if (iVar3 != 0) {
    return 0x600000000;
  }
  cVar1 = *(char *)((int)unaff_r7 + 0x16);
  switch(cVar1) {
  case '\x01':
    return 0x200000000;
  case '\x02':
    return 0x300000000;
  case '\x03':
  case '\x04':
    return CONCAT44(1,(uint)(cVar1 != '\x03'));
  case '\x05':
    iVar9 = unaff_r4[2];
    iVar3 = FUN_0c14bc2c(unaff_r7 + 8,iVar9,unaff_r4[3]);
    if (iVar3 < 0) {
      iVar3 = media_main_sport_on_create();
      if (iVar3 != 0) {
        return 0x600000000;
      }
    }
    else {
      unaff_r4[2] = iVar9 + iVar3;
    }
    return (ulonglong)(uint)unaff_r7[8];
  case '\x06':
    iVar3 = FUN_0c16a7c6();
    if (iVar3 != 0) {
      return 0x600000000;
    }
    uVar5 = unaff_r7[9] & 0x7fffffff;
    if (0x7fefffff < uVar5 && (uint)(unaff_r7[8] == 0) <= 0x7ff00000 - uVar5) {
      return 0xfffffff400000000;
    }
    return CONCAT44(unaff_r7[9] + 0x8007fff4,unaff_r7[8]);
  case '\a':
    iVar3 = destory_sport_end_anim_view();
    if (iVar3 == 0) {
      return 0x600000000;
    }
    return CONCAT44(0xfffffff9,iVar3);
  case '\b':
    iVar3 = *unaff_r4;
    uVar17 = FUN_0c14dd80(iVar3);
    uVar18 = handle_key_long_pressed();
    iVar9 = (int)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 0) {
      uVar18 = videography_bt_state();
      iVar9 = (int)((ulonglong)uVar18 >> 0x20);
      if ((int)uVar18 == 0) {
        uVar5 = 0;
        while( true ) {
          if ((uint)unaff_r7[7] <= uVar5) {
            return uVar17;
          }
          uVar18 = FUN_0c16a81c();
          iVar9 = (int)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 != 0) goto code_r0x0c16b2f0;
          new_record_audio_play();
          if (extraout_r1 == 6) break;
          unaff_r7[3] = unaff_r7[8];
          iVar11 = FUN_0c156150(iVar3,unaff_r7[8],(int)uVar17,(int)(uVar17 >> 0x20));
          FUN_0c14ae90(iVar3,unaff_r7[3]);
          iVar9 = extraout_r1_01;
          if (iVar11 < 0) goto code_r0x0c16b2f0;
          uVar5 = uVar5 + 1;
        }
        FUN_0c14ae90(iVar3);
        iVar9 = extraout_r1_00;
      }
    }
    goto code_r0x0c16b2f0;
  case '\t':
  case '\r':
    iVar3 = *unaff_r4;
    uVar17 = FUN_0c14dd98(iVar3);
    uVar7 = (undefined4)(uVar17 >> 0x20);
    uVar13 = (undefined4)uVar17;
    uVar18 = handle_key_long_pressed();
    iVar9 = (int)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 0) {
      uVar18 = videography_bt_state();
      iVar9 = (int)((ulonglong)uVar18 >> 0x20);
      if ((int)uVar18 == 0) {
        for (uVar5 = 0; uVar5 < (uint)unaff_r7[8]; uVar5 = uVar5 + 1) {
          new_record_audio_play();
          iVar9 = extraout_r1_03;
          if (extraout_r1_03 == 6) goto code_r0x0c16b2f0;
          uVar18 = FUN_0c156694(iVar3,extraout_r1_03,uVar13,uVar7);
          iVar9 = (int)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 < 0) goto code_r0x0c16b2f0;
        }
        if (cVar1 != '\r') {
          return uVar17;
        }
        new_record_audio_play();
        iVar9 = extraout_r1_02;
        if (extraout_r1_02 != 6) {
          if (extraout_r1_02 != 3) {
            uVar18 = FUN_0c156150(iVar3,extraout_r1_02,uVar13,uVar7);
            iVar9 = (int)((ulonglong)uVar18 >> 0x20);
            if ((int)uVar18 < 0) goto code_r0x0c16b2f0;
          }
          FUN_0c14d620(iVar3,iVar9,uVar13,uVar7);
          return uVar17;
        }
      }
    }
    goto code_r0x0c16b2f0;
  case '\x0e':
    if (*(char *)((int)unaff_r4 + 0x21) != '\0') {
      unaff_r7[3] = *unaff_r4;
      func_0x0c4349c0(unaff_r7 + 8,0,0x60);
      unaff_r7[8] = 1;
      puVar10 = (ushort *)unaff_r4[2];
      if (unaff_r4[3] - (int)puVar10 < 2) {
        uVar18 = media_main_sport_on_create();
        iVar9 = (int)((ulonglong)uVar18 >> 0x20);
        uVar5 = (uint)uVar18;
        if (uVar5 == 0) goto code_r0x0c16b074;
stroke_frequency_chart_set_attr:
        puVar4 = (undefined4 *)0x0;
        uVar13 = 3;
      }
      else {
        uVar5 = (uint)*puVar10;
        unaff_r4[2] = (int)(puVar10 + 1);
code_r0x0c16b074:
        cVar1 = *(char *)((int)unaff_r4 + 0x22);
        *(char *)((int)unaff_r7 + 0x39) = (char)uVar5;
        *(byte *)((int)unaff_r7 + 0x3a) =
             (byte)((uVar5 << 0x14) >> 0x1c) | (byte)((int)cVar1 << 4) & 0x10 |
             *(byte *)((int)unaff_r7 + 0x3a) & 0xe0;
        uVar18 = FUN_0c16a7a0();
        iVar9 = (int)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 != 0) goto stroke_frequency_chart_set_attr;
        *(undefined1 *)(unaff_r7 + 0xe) = *(undefined1 *)((int)unaff_r7 + 0x17);
        uVar18 = FUN_0c16a81c();
        iVar9 = (int)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 != 0) goto stroke_frequency_chart_set_attr;
        uVar18 = render_unlock_view();
        iVar9 = (int)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 != 0) goto stroke_frequency_chart_set_attr;
        uVar18 = render_unlock_view();
        iVar9 = (int)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 != 0) goto stroke_frequency_chart_set_attr;
        uVar18 = render_unlock_view();
        iVar9 = (int)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 != 0) goto stroke_frequency_chart_set_attr;
        uVar18 = render_unlock_view();
        iVar9 = (int)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 != 0) goto stroke_frequency_chart_set_attr;
        uVar18 = videography_bt_state();
        iVar9 = (int)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 != 0) goto stroke_frequency_chart_set_attr;
        uVar18 = videography_bt_state();
        iVar9 = (int)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 != 0) goto stroke_frequency_chart_set_attr;
        uVar18 = videography_bt_state();
        iVar9 = (int)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 != 0) goto stroke_frequency_chart_set_attr;
        uVar18 = videography_bt_state();
        iVar9 = (int)((ulonglong)uVar18 >> 0x20);
        unaff_r7[2] = (int)uVar18;
        if ((int)uVar18 != 0) goto stroke_frequency_chart_set_attr;
        bVar2 = *(byte *)((int)unaff_r7 + 0x3a);
        if ((bVar2 & 4) == 0) {
          iVar3 = 0x48;
        }
        else {
          iVar3 = 0x60;
        }
        iVar11 = unaff_r7[6];
        iVar9 = iVar3 + unaff_r7[0x18] * 8;
        iVar15 = iVar9 + iVar11 * 0x10;
        bVar16 = -1 < (int)((uint)bVar2 << 0x1b);
        uVar8 = iVar15 + unaff_r7[0x19] * 8;
        uVar6 = uVar8;
        uVar5 = (uint)bVar2;
        if (bVar16) {
          uVar6 = unaff_r7[0x10];
          uVar5 = uVar8;
        }
        if (bVar16) {
          uVar6 = uVar6 + uVar5;
        }
        unaff_r7[1] = uVar8;
        puVar4 = (undefined4 *)FUN_0c14e194(unaff_r7[3],uVar6);
        if (puVar4 == (undefined4 *)0x0) {
          return 0x600000000;
        }
        func_0x0c4349f0(puVar4,unaff_r7 + 8,0x48);
        *puVar4 = 1;
        if (iVar11 != 0) {
          puVar4[10] = iVar9 + (int)puVar4;
        }
        if (puVar4[0x11] != 0) {
          puVar4[0xb] = (int)puVar4 + iVar15;
        }
        if (puVar4[0x10] != 0) {
          puVar4[0xf] = iVar3 + (int)puVar4;
        }
        iVar3 = *(int *)(unaff_r7[3] + 0x18);
        *(undefined1 *)(puVar4 + 1) = 1;
        piVar12 = (int *)(iVar3 + 0x50);
        iVar9 = *piVar12;
        *(undefined4 **)(iVar9 + 4) = puVar4 + 2;
        uVar13 = 0xfffffffe;
        puVar4[2] = iVar9;
        puVar4[3] = piVar12;
        *(undefined4 **)(iVar3 + 0x50) = puVar4 + 2;
        if (iVar11 != 0) {
          for (iVar3 = 0; iVar3 < iVar11; iVar3 = iVar3 + 1) {
            iVar15 = puVar4[10] + iVar3 * 0x10;
            uVar18 = FUN_0c16a81c();
            iVar9 = (int)((ulonglong)uVar18 >> 0x20);
            if ((int)uVar18 != 0) goto code_r0x0c16b2ea;
            uVar18 = videography_bt_state();
            iVar9 = (int)((ulonglong)uVar18 >> 0x20);
            if ((int)uVar18 != 0) goto code_r0x0c16b2ea;
            uVar18 = videography_bt_state();
            iVar9 = (int)((ulonglong)uVar18 >> 0x20);
            if ((int)uVar18 != 0) goto code_r0x0c16b2ea;
            *(int *)(iVar15 + 8) = *(int *)(iVar15 + 8) + -1;
            uVar18 = FUN_0c16a7a0();
            iVar9 = (int)((ulonglong)uVar18 >> 0x20);
            if ((int)uVar18 != 0) goto code_r0x0c16b2ea;
            *(byte *)(iVar15 + 0xc) =
                 (byte)((*(byte *)((int)unaff_r7 + 0x17) & 0xf) << 3) |
                 (byte)(((uint)*(byte *)((int)unaff_r7 + 0x17) << 0x19) >> 0x1d) |
                 *(byte *)(iVar15 + 0xc) & 0x80;
          }
        }
        if (puVar4[0x11] != 0) {
          for (iVar3 = 0; iVar3 < (int)puVar4[0x11]; iVar3 = iVar3 + 1) {
            iVar11 = puVar4[0xb];
            *unaff_r7 = iVar3 << 3;
            uVar18 = FUN_0c16a81c();
            iVar9 = (int)((ulonglong)uVar18 >> 0x20);
            if ((int)uVar18 != 0) goto code_r0x0c16b2ea;
            uVar18 = videography_bt_state();
            iVar9 = (int)((ulonglong)uVar18 >> 0x20);
            if ((int)uVar18 != 0) goto code_r0x0c16b2ea;
            *(short *)(iVar11 + iVar3 * 8 + 2) = (short)unaff_r7[7];
            uVar18 = FUN_0c16a7a0();
            iVar9 = (int)((ulonglong)uVar18 >> 0x20);
            if ((int)uVar18 != 0) goto code_r0x0c16b2ea;
            *(undefined1 *)(iVar11 + *unaff_r7) = *(undefined1 *)((int)unaff_r7 + 0x17);
          }
        }
        uVar5 = puVar4[8];
        if (*(char *)((int)unaff_r4 + 0x22) == '\0') {
          iVar3 = unaff_r7[1] + (int)puVar4;
          uVar18 = get_warmup_stretch_anim_period();
          iVar9 = (int)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 == 0) {
code_r0x0c16b2fc:
            puVar4[7] = iVar3;
            for (uVar6 = 0; uVar6 < uVar5; uVar6 = uVar6 + unaff_r7[1]) {
              uVar8 = (uint)*(byte *)(iVar3 + uVar6);
              if (0xb1 < uVar8) {
                uVar8 = uVar8 + 0xf;
              }
              bVar2 = *(byte *)(uVar8 * 4 + 0x2c662e58);
              unaff_r7[1] = (uint)*(byte *)(uVar8 * 4 + 0x2c662e55);
              if (bVar2 - 0x17 < 5) {
                cVar1 = *(char *)((int)unaff_r4 + 0x22);
                *unaff_r7 = iVar3 + uVar6 + 1;
                if (cVar1 == '\0') {
                  uVar18 = end_anim_view_delete_cb();
                  iVar9 = (int)((ulonglong)uVar18 >> 0x20);
                  if ((int)uVar18 != 0) {
                    puVar4[8] = uVar6;
                    goto code_r0x0c16b2ea;
                  }
                  *(int *)*unaff_r7 = unaff_r7[7];
                }
                else {
                  FUN_0c14ae6c(*unaff_r4,*(undefined4 *)(iVar3 + uVar6 + 1));
                }
              }
            }
            goto code_r0x0c16b308;
          }
        }
        else {
          iVar3 = unaff_r4[2];
          if (uVar5 <= (uint)(unaff_r4[3] - iVar3)) {
            unaff_r4[2] = iVar3 + uVar5;
            goto code_r0x0c16b2fc;
          }
          uVar18 = media_main_sport_on_create();
          iVar9 = (int)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 != 0) goto code_r0x0c16b2ea;
code_r0x0c16b308:
          if (-1 < (int)((uint)*(byte *)((int)puVar4 + 0x1a) << 0x1d)) goto code_r0x0c16b310;
          uVar18 = FUN_0c16a81c();
          iVar9 = (int)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 == 0) {
            uVar18 = videography_bt_state();
            iVar9 = (int)((ulonglong)uVar18 >> 0x20);
            if ((int)uVar18 == 0) {
              uVar18 = videography_bt_state();
              iVar9 = (int)((ulonglong)uVar18 >> 0x20);
              if ((int)uVar18 == 0) {
                if (puVar4[0x15] == 0) {
code_r0x0c16b310:
                  if (puVar4[0x10] != 0) {
                    while (unaff_r7[2] < (int)puVar4[0x10]) {
                      uVar18 = new_record_audio_play();
                      iVar9 = (int)((ulonglong)uVar18 >> 0x20);
                      if (iVar9 == 6) goto code_r0x0c16b2ea;
                      iVar11 = unaff_r7[2];
                      iVar3 = puVar4[0xf];
                      *(int *)(iVar3 + iVar11 * 8) = (int)uVar18;
                      *(int *)(iVar3 + iVar11 * 8 + 4) = iVar9;
                      unaff_r7[2] = iVar11 + 1;
                    }
                  }
                  piVar12 = (int *)unaff_r7[3];
                  *piVar12 = *piVar12 + 1;
                  puVar4[0xe] = piVar12;
                  return CONCAT44(0xfffffffe,puVar4);
                }
                iVar9 = FUN_0c14e194(unaff_r7[3]);
                puVar4[0x16] = iVar9;
                if (iVar9 != 0) {
                  uVar18 = get_warmup_stretch_anim_period();
                  iVar9 = (int)((ulonglong)uVar18 >> 0x20);
                  if ((int)uVar18 == 0) goto code_r0x0c16b310;
                }
              }
            }
          }
        }
      }
code_r0x0c16b2ea:
      uVar17 = CONCAT44(uVar13,puVar4);
      iVar3 = unaff_r7[3];
      goto code_r0x0c16b2f0;
    }
    break;
  case '\x0f':
    if (*(char *)((int)unaff_r4 + 0x21) != '\0') {
      iVar9 = *unaff_r4;
      iVar3 = FUN_0c16a81c();
      if (iVar3 != 0) {
        return 0x600000000;
      }
      piVar12 = (int *)draw_guidance(iVar9,unaff_r7[8]);
      if (piVar12 == (int *)0x0) {
        return 0x600000000;
      }
      *piVar12 = *piVar12 + 1;
      iVar3 = videography_bt_state();
      if (iVar3 == 0) {
        iVar3 = piVar12[5];
        if (iVar3 != 0) {
          piVar12[6] = iVar3;
          iVar11 = FUN_0c14e194(iVar9,iVar3 << 3);
          piVar12[4] = iVar11;
          iVar3 = 0;
          if (iVar11 == 0) goto code_r0x0c16b46a;
          for (; iVar3 < piVar12[5]; iVar3 = iVar3 + 1) {
            iVar11 = FUN_0c16a81c();
            if (iVar11 != 0) goto code_r0x0c16b46a;
          }
        }
        iVar3 = videography_bt_state();
        if (iVar3 == 0) {
          iVar3 = piVar12[8];
          if (iVar3 != 0) {
            piVar12[9] = iVar3;
            iVar11 = FUN_0c14e194(iVar9,iVar3 * 0x14);
            piVar12[7] = iVar11;
            iVar3 = 0;
            if (iVar11 == 0) goto code_r0x0c16b46a;
            for (; iVar3 < piVar12[8]; iVar3 = iVar3 + 1) {
              iVar15 = piVar12[7];
              iVar11 = FUN_0c16a7a0();
              if (iVar11 != 0) goto code_r0x0c16b46a;
              iVar11 = unaff_r7[7];
              *(char *)(iVar3 * 0x14 + iVar15 + 8) = (char)iVar11;
              if ((char)iVar11 == '\0') {
                iVar11 = videography_bt_state();
              }
              else {
                iVar11 = videography_bt_state();
                if (iVar11 != 0) goto code_r0x0c16b46a;
                iVar11 = FUN_0c16a81c();
              }
              if ((iVar11 != 0) || (iVar11 = FUN_0c16a81c(), iVar11 != 0)) goto code_r0x0c16b46a;
            }
          }
          iVar3 = videography_bt_state();
          if (iVar3 == 0) {
            iVar3 = piVar12[0xb];
            if (iVar3 != 0) {
              piVar12[0xc] = iVar3;
              iVar11 = FUN_0c14e194(iVar9,iVar3 << 2);
              piVar12[10] = iVar11;
              iVar3 = 0;
              if (iVar11 == 0) goto code_r0x0c16b46a;
              for (; iVar3 < piVar12[0xb]; iVar3 = iVar3 + 1) {
                iVar11 = videography_bt_state();
                if (iVar11 != 0) goto code_r0x0c16b46a;
              }
            }
            iVar3 = videography_bt_state();
            if (iVar3 == 0) {
              iVar3 = piVar12[0xe];
              if (iVar3 != 0) {
                piVar12[0xf] = iVar3;
                iVar11 = FUN_0c14e194(iVar9,iVar3 * 0xc);
                piVar12[0xd] = iVar11;
                iVar3 = 0;
                if (iVar11 == 0) goto code_r0x0c16b46a;
                for (; iVar3 < piVar12[0xe]; iVar3 = iVar3 + 1) {
                  iVar11 = videography_bt_state();
                  if (((iVar11 != 0) || (iVar11 = FUN_0c16a81c(), iVar11 != 0)) ||
                     (iVar11 = videography_bt_state(), iVar11 != 0)) goto code_r0x0c16b46a;
                }
              }
              uVar18 = new_record_audio_play();
              *(undefined8 *)(piVar12 + 0x12) = uVar18;
              if ((int)((ulonglong)uVar18 >> 0x20) != 6) {
                return CONCAT44(0xfffffffd,piVar12);
              }
            }
          }
        }
      }
code_r0x0c16b46a:
      check_course_and_send_report(iVar9,piVar12);
      return 0x600000000;
    }
    break;
  case '\x10':
    iVar3 = *unaff_r4;
    iVar9 = FUN_0c16a7a0();
    if (iVar9 != 0) {
      return 0x600000000;
    }
    if (8 < *(byte *)((int)unaff_r7 + 0x17)) {
      uVar20 = FUN_0c14d222(iVar3,0x2c66347b);
      return uVar20;
    }
    iVar9 = videography_bt_state();
    if (iVar9 != 0) {
      return 0x600000000;
    }
    iVar9 = videography_bt_state();
    if (iVar9 != 0) {
      return 0x600000000;
    }
    iVar11 = unaff_r4[10];
    uVar19 = handle_key_long_pressed();
    if ((int)uVar19 == 0) {
      uVar17 = new_record_audio_play();
      iVar9 = (int)(uVar17 >> 0x20);
      if (iVar9 == 6) {
        return 0x600000000;
      }
      uVar18 = FUN_0c17b7bc(iVar3,iVar9,(int)uVar17,iVar9);
      iVar9 = (int)((ulonglong)uVar18 >> 0x20);
      if ((int)uVar18 == 0) {
        unaff_r7[3] = 0;
        goto code_r0x0c16b2f0;
      }
      iVar15 = unaff_r7[6];
      *(ulonglong *)(unaff_r7 + 8) = uVar17;
      iVar14 = 0;
      if (iVar15 < 0) {
        uVar18 = FUN_0c48607c(iVar15,0);
        uVar6 = (uint)((ulonglong)uVar18 >> 0x20);
        iVar15 = (int)uVar18;
        uVar5 = uVar6 & 0x7fffffff;
        iVar9 = (0x7ff00000 - uVar5) - (uint)(iVar15 != 0);
        if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)(iVar15 == 0)) {
          iVar14 = uVar6 + 0x8007fff4;
        }
        else {
          iVar14 = -0xc;
          iVar15 = 0;
        }
      }
      unaff_r7[10] = iVar15;
      unaff_r7[0xb] = iVar14;
      iVar14 = 0;
      iVar15 = unaff_r7[7];
      if (iVar15 < 0) {
        uVar18 = FUN_0c48607c(iVar15,0);
        uVar6 = (uint)((ulonglong)uVar18 >> 0x20);
        iVar15 = (int)uVar18;
        uVar5 = uVar6 & 0x7fffffff;
        iVar9 = (0x7ff00000 - uVar5) - (uint)(iVar15 != 0);
        if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)(iVar15 == 0)) {
          iVar14 = uVar6 + 0x8007fff4;
        }
        else {
          iVar15 = 0;
          iVar14 = -0xc;
        }
      }
      unaff_r7[0xc] = iVar15;
      unaff_r7[0xd] = iVar14;
      uVar19 = FUN_0c17b1c0(iVar3,iVar9,0,3);
      iVar14 = (int)(uVar19 >> 0x20);
      if (iVar14 != 6) {
        if (*(char *)((int)unaff_r4 + 0x23) != '\0') {
          *(int *)(unaff_r4[9] + iVar11 * 4) = (int)uVar19;
        }
code_r0x0c16b844:
        FUN_0c14c0d0(iVar3,iVar14,(int)uVar17,(int)(uVar17 >> 0x20));
        return uVar19;
      }
    }
    else {
      iVar14 = 3;
      uVar19 = uVar19 & 0xffffffff00000000;
      uVar17 = 0x300000000;
    }
    uVar20 = uVar17 >> 0x20;
    uVar13 = (undefined4)uVar17;
    uVar17 = CONCAT44(iVar14,(int)uVar19);
    FUN_0c14c0d0(iVar3,(int)(uVar19 >> 0x20),uVar13,(int)uVar20);
    iVar9 = extraout_r1_04;
    goto code_r0x0c16b2f0;
  case '\x11':
    uVar20 = FUN_0c16a95c();
    return uVar20;
  case '\x12':
    if (((char)unaff_r4[8] != '\0') && (*(int *)(*(int *)(unaff_r5 + 0x18) + 0xc0) != 0)) {
      uVar20 = delete_loading_page();
      return uVar20;
    }
    break;
  case '\x13':
    uVar20 = get_btn_y();
    return uVar20;
  case '\x14':
    iVar3 = *unaff_r4;
    uVar18 = new_record_audio_play();
    iVar11 = (int)((ulonglong)uVar18 >> 0x20);
    iVar9 = (int)uVar18;
    if (iVar11 == 6) {
      iVar15 = 3;
      uVar20 = 0x600000000;
      iVar11 = 6;
    }
    else {
      *(undefined8 *)(unaff_r7 + 2) = uVar18;
      uVar19 = sport_record_list_data_release(iVar3,iVar11,iVar9,iVar11);
      iVar15 = (int)(uVar19 >> 0x20);
      iVar9 = unaff_r7[2];
      iVar11 = unaff_r7[3];
      uVar20 = uVar19;
      if (iVar15 != 6) {
        unaff_r7[2] = iVar11;
        unaff_r7[3] = iVar9;
        uVar18 = handle_key_long_pressed();
        iVar14 = (int)((ulonglong)uVar18 >> 0x20);
        uVar20 = CONCAT44(iVar14,(int)uVar19);
        iVar11 = unaff_r7[2];
        iVar9 = unaff_r7[3];
        uVar17 = CONCAT44(iVar11,iVar9);
        if ((int)uVar18 == 0) goto code_r0x0c16b844;
      }
    }
    uVar17 = CONCAT44(iVar15,(int)uVar20);
    FUN_0c14c0d0(iVar3,(int)(uVar20 >> 0x20),iVar9,iVar11);
    iVar9 = extraout_r1_05;
code_r0x0c16b2f0:
    FUN_0c14c0d0(iVar3,iVar9,(int)uVar17,(int)(uVar17 >> 0x20));
    return 0x600000000;
  case '\x15':
    if (*(char *)((int)unaff_r4 + 0x23) == '\0') {
      uVar20 = FUN_0c14d1d6();
      return uVar20;
    }
    iVar3 = videography_bt_state();
    if (iVar3 != 0) {
      return 0x600000000;
    }
    if ((uint)unaff_r7[8] < (uint)unaff_r4[10]) {
      piVar12 = *(int **)(unaff_r4[9] + unaff_r7[8] * 4);
      *piVar12 = *piVar12 + 1;
      return CONCAT44(0xffffffff,piVar12);
    }
    goto LAB_0c16b90c;
  }
LAB_0c16b90c:
  uVar20 = FUN_0c14d1d6();
  return uVar20;
}


