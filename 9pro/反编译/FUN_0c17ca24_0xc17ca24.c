// FUN_0c17ca24 @ 0xc17ca24  (thumb)

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_0c17ca24(int *param_1)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar6;
  int extraout_r1_02;
  int extraout_r1_03;
  uint uVar7;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar8;
  ushort *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  int iStack_a8;
  int *piStack_a4;
  undefined8 uStack_a0;
  byte bStack_92;
  byte bStack_91;
  int *piStack_90;
  uint uStack_8c;
  undefined8 uStack_88;
  int *piStack_80;
  int iStack_7c;
  uint uStack_78;
  int iStack_74;
  byte bStack_70;
  undefined1 uStack_6f;
  byte bStack_6e;
  int iStack_68;
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [2];
  undefined1 auStack_56 [2];
  undefined1 auStack_54 [2];
  undefined1 auStack_52 [10];
  int iStack_48;
  int aiStack_44 [8];
  
  iVar11 = *param_1;
  if (&iStack_a8 < *(int **)(*(int *)(iVar11 + 0x18) + 0x78)) {
    uVar16 = FUN_0c1509d8(iVar11);
    return uVar16;
  }
  iVar2 = FUN_0c16a7a0(param_1,&bStack_92);
  if (iVar2 != 0) {
    return 0x600000000;
  }
  uVar13 = (uint)bStack_92;
  switch(uVar13) {
  case 1:
    return 0x200000000;
  case 2:
    return 0x300000000;
  case 3:
  case 4:
    return CONCAT44(1,(uint)(uVar13 != 3));
  case 5:
    iVar2 = param_1[2];
    iVar11 = FUN_0c14bc2c(&uStack_88,iVar2,param_1[3]);
    if (iVar11 < 0) {
      iVar11 = media_main_sport_on_create(param_1);
      if (iVar11 != 0) {
        return 0x600000000;
      }
    }
    else {
      param_1[2] = iVar2 + iVar11;
    }
    return (ulonglong)(uint)uStack_88;
  case 6:
    iVar11 = FUN_0c16a7c6(param_1,&uStack_88);
    if (iVar11 != 0) {
      return 0x600000000;
    }
    if (0x7fefffff < (uStack_88._4_4_ & 0x7fffffff) &&
        (uint)((uint)uStack_88 == 0) <= 0x7ff00000 - (uStack_88._4_4_ & 0x7fffffff)) {
      return 0xfffffff400000000;
    }
    return CONCAT44(uStack_88._4_4_ + 0x8007fff4,(uint)uStack_88);
  case 7:
    iVar11 = destory_sport_end_anim_view(param_1);
    if (iVar11 == 0) {
      return 0x600000000;
    }
    return CONCAT44(0xfffffff9,iVar11);
  case 8:
    piVar12 = (int *)*param_1;
    uVar16 = FUN_0c14dd80(piVar12);
    uVar19 = handle_key_long_pressed(param_1,(int)uVar16);
    lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
    if ((int)uVar19 == 0) {
      uVar19 = videography_bt_state(param_1,&uStack_8c);
      lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
      if ((int)uVar19 == 0) {
        uVar13 = 0;
        while( true ) {
          if (uStack_8c <= uVar13) {
            return uVar16;
          }
          uVar19 = FUN_0c17a92e(param_1,&uStack_88);
          lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
          if ((int)uVar19 != 0) goto code_r0x0c17cce8;
          new_record_audio_play(param_1);
          if (extraout_r1 == 6) break;
          uStack_a0._4_4_ = (int *)(uint)uStack_88;
          iVar11 = FUN_0c156150(piVar12,(uint)uStack_88,(int)uVar16,(int)(uVar16 >> 0x20),
                                (uint)uStack_88);
          FUN_0c14ae90(piVar12,uStack_a0._4_4_);
          lVar17 = CONCAT44(extraout_r1_01,uStack_a0._4_4_);
          if (iVar11 < 0) goto code_r0x0c17cce8;
          uVar13 = uVar13 + 1;
        }
        FUN_0c14ae90(piVar12);
        lVar17 = CONCAT44(extraout_r1_00,uStack_a0._4_4_);
      }
    }
    goto code_r0x0c17cce8;
  case 9:
  case 0xd:
    piVar12 = (int *)*param_1;
    uVar16 = FUN_0c14dd98(piVar12);
    uVar6 = (undefined4)(uVar16 >> 0x20);
    uVar8 = (undefined4)uVar16;
    uVar19 = handle_key_long_pressed(param_1,uVar8);
    lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
    if ((int)uVar19 == 0) {
      uVar19 = videography_bt_state(param_1,&uStack_88);
      lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
      if ((int)uVar19 == 0) {
        for (uVar10 = 0; uVar10 < (uint)uStack_88; uVar10 = uVar10 + 1) {
          FUN_0c17ca24(param_1);
          lVar17 = CONCAT44(extraout_r1_03,uStack_a0._4_4_);
          if (extraout_r1_03 == 6) goto code_r0x0c17cce8;
          uVar19 = FUN_0c156694(piVar12,extraout_r1_03,uVar8,uVar6,uVar10);
          lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
          if ((int)uVar19 < 0) goto code_r0x0c17cce8;
        }
        if (uVar13 != 0xd) {
          return uVar16;
        }
        FUN_0c17ca24(param_1);
        lVar17 = CONCAT44(extraout_r1_02,uStack_a0._4_4_);
        if (extraout_r1_02 != 6) {
          iVar11 = extraout_r1_02;
          if (extraout_r1_02 != 3) {
            uVar19 = FUN_0c156150(piVar12,extraout_r1_02,uVar8,uVar6,0x72);
            iVar11 = (int)((ulonglong)uVar19 >> 0x20);
            lVar17 = CONCAT44(iVar11,uStack_a0._4_4_);
            if ((int)uVar19 < 0) goto code_r0x0c17cce8;
          }
          FUN_0c14d620(piVar12,iVar11,uVar8,uVar6);
          return uVar16;
        }
      }
    }
    goto code_r0x0c17cce8;
  case 0xe:
    if (*(char *)((int)param_1 + 0x21) != '\0') {
      piVar12 = (int *)*param_1;
      func_0x0c4349c0(&uStack_88,0,0x60);
      uStack_88._0_4_ = 1;
      puVar9 = (ushort *)param_1[2];
      if (param_1[3] - (int)puVar9 < 2) {
        uVar19 = media_main_sport_on_create(param_1);
        lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
        uVar13 = (uint)uVar19;
        if (uVar13 == 0) goto code_r0x0c17cb4c;
      }
      else {
        uVar13 = (uint)*puVar9;
        param_1[2] = (int)(puVar9 + 1);
code_r0x0c17cb4c:
        uStack_6f = (undefined1)uVar13;
        bStack_6e = (byte)((uVar13 << 0x14) >> 0x1c) |
                    (byte)((int)*(char *)((int)param_1 + 0x22) << 4) & 0x10 | bStack_6e & 0xe0;
        uVar19 = FUN_0c16a7a0(param_1,&bStack_91);
        lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
        if ((int)uVar19 == 0) {
          bStack_70 = bStack_91;
          uVar19 = FUN_0c17a92e(param_1,auStack_64);
          lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
          if ((int)uVar19 == 0) {
            uVar19 = render_unlock_view(param_1,auStack_58);
            lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
            if ((int)uVar19 == 0) {
              uVar19 = render_unlock_view(param_1,auStack_56);
              lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
              if ((int)uVar19 == 0) {
                uVar19 = render_unlock_view(param_1,auStack_54);
                lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                if ((int)uVar19 == 0) {
                  uVar19 = render_unlock_view(param_1,auStack_52);
                  lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                  if ((int)uVar19 == 0) {
                    uVar19 = videography_bt_state(param_1,aiStack_44);
                    lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                    if ((int)uVar19 == 0) {
                      uVar19 = videography_bt_state(param_1,&iStack_48);
                      lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                      if ((int)uVar19 == 0) {
                        uVar19 = videography_bt_state(param_1,&iStack_68);
                        lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                        if ((int)uVar19 == 0) {
                          lVar17 = videography_bt_state(param_1,&piStack_90);
                          uStack_a0._4_4_ = (int *)lVar17;
                          if (uStack_a0._4_4_ == (int *)0x0) {
                            if ((bStack_6e & 4) == 0) {
                              iVar11 = 0x48;
                            }
                            else {
                              iVar11 = 0x60;
                            }
                            iVar2 = iVar11 + iStack_48 * 8;
                            uStack_a0._0_4_ = piStack_90;
                            iVar4 = iVar2 + (int)piStack_90 * 0x10;
                            piStack_a4 = (int *)(iVar4 + aiStack_44[0] * 8);
                            piVar5 = piStack_a4;
                            if (-1 < (int)((uint)bStack_6e << 0x1b)) {
                              piVar5 = (int *)(iStack_68 + (int)piStack_a4);
                            }
                            puVar3 = (undefined4 *)FUN_0c14e194(piVar12,piVar5);
                            if (puVar3 == (undefined4 *)0x0) {
                              return 0x600000000;
                            }
                            func_0x0c4349f0(puVar3,&uStack_88,0x48);
                            *puVar3 = 1;
                            if ((int *)uStack_a0 != (int *)0x0) {
                              puVar3[10] = iVar2 + (int)puVar3;
                            }
                            if (puVar3[0x11] != 0) {
                              puVar3[0xb] = (int)puVar3 + iVar4;
                            }
                            if (puVar3[0x10] != 0) {
                              puVar3[0xf] = iVar11 + (int)puVar3;
                            }
                            iVar2 = piVar12[6];
                            *(undefined1 *)(puVar3 + 1) = 1;
                            piVar5 = (int *)(iVar2 + 0x50);
                            iVar11 = *piVar5;
                            *(undefined4 **)(iVar11 + 4) = puVar3 + 2;
                            puVar3[2] = iVar11;
                            puVar3[3] = piVar5;
                            *(undefined4 **)(iVar2 + 0x50) = puVar3 + 2;
                            if ((int *)uStack_a0 != (int *)0x0) {
                              for (iVar11 = 0; iVar11 < (int)(int *)uStack_a0; iVar11 = iVar11 + 1)
                              {
                                iVar2 = puVar3[10] + iVar11 * 0x10;
                                uVar19 = FUN_0c17a92e(param_1,iVar2);
                                lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar19 != 0) goto code_r0x0c17cce8;
                                uVar19 = videography_bt_state(param_1,iVar2 + 4);
                                lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar19 != 0) goto code_r0x0c17cce8;
                                uVar19 = videography_bt_state(param_1,iVar2 + 8);
                                lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar19 != 0) goto code_r0x0c17cce8;
                                *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -1;
                                uVar19 = FUN_0c16a7a0(param_1,&bStack_91);
                                lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar19 != 0) goto code_r0x0c17cce8;
                                *(byte *)(iVar2 + 0xc) =
                                     (byte)((bStack_91 & 0xf) << 3) |
                                     (byte)(((uint)bStack_91 << 0x19) >> 0x1d) |
                                     *(byte *)(iVar2 + 0xc) & 0x80;
                              }
                            }
                            if (puVar3[0x11] != 0) {
                              for (iVar11 = 0; iVar11 < (int)puVar3[0x11]; iVar11 = iVar11 + 1) {
                                iStack_a8 = iVar11 << 3;
                                piVar5 = (int *)puVar3[0xb];
                                uStack_a0._0_4_ = piVar5;
                                uVar19 = FUN_0c17a92e(param_1,piVar5 + iVar11 * 2 + 1);
                                lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar19 != 0) goto code_r0x0c17cce8;
                                uVar19 = videography_bt_state(param_1,&uStack_8c);
                                lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar19 != 0) goto code_r0x0c17cce8;
                                *(short *)((int)piVar5 + iVar11 * 8 + 2) = (short)uStack_8c;
                                uVar19 = FUN_0c16a7a0(param_1,&bStack_91);
                                lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar19 != 0) goto code_r0x0c17cce8;
                                *(byte *)((int)(int *)uStack_a0 + iStack_a8) = bStack_91;
                              }
                            }
                            piVar5 = (int *)puVar3[8];
                            if (*(char *)((int)param_1 + 0x22) == '\0') {
                              iVar11 = (int)piStack_a4 + (int)puVar3;
                              uStack_a0._0_4_ = piVar5;
                              uVar19 = get_warmup_stretch_anim_period(param_1,iVar11);
                              lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                              piVar5 = (int *)uStack_a0;
                              uVar16 = CONCAT44(0xfffffffe,puVar3);
                              if ((int)uVar19 != 0) goto code_r0x0c17cce8;
code_r0x0c17ce66:
                              puVar3[7] = iVar11;
                              for (piVar15 = (int *)0x0; piVar15 < piVar5;
                                  piVar15 = (int *)((int)piVar15 + (int)(int *)uStack_a0)) {
                                uVar13 = (uint)*(byte *)(iVar11 + (int)piVar15);
                                if (0xb1 < uVar13) {
                                  uVar13 = uVar13 + 0xf;
                                }
                                uStack_a0._0_4_ = (int *)(uint)*(byte *)(uVar13 * 4 + 0x2c662e55);
                                if ((*(byte *)(uVar13 * 4 + 0x2c662e58) - 0x17 < 5) &&
                                   (*(char *)((int)param_1 + 0x22) != '\0')) {
                                  piStack_a4 = piVar5;
                                  FUN_0c14ae6c(*param_1,*(undefined4 *)((int)piVar15 + iVar11 + 1));
                                  piVar5 = piStack_a4;
                                }
                              }
                            }
                            else {
                              iVar11 = param_1[2];
                              if (piVar5 <= (int *)(param_1[3] - iVar11)) {
                                param_1[2] = iVar11 + (int)piVar5;
                                goto code_r0x0c17ce66;
                              }
                              uVar19 = media_main_sport_on_create(param_1);
                              lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                              uVar16 = CONCAT44(0xfffffffe,puVar3);
                              if ((int)uVar19 != 0) goto code_r0x0c17cce8;
                            }
                            if (-1 < (int)((uint)*(byte *)((int)puVar3 + 0x1a) << 0x1d))
                            goto code_r0x0c17ce48;
                            uVar19 = FUN_0c17a92e(param_1,puVar3 + 0x12);
                            lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                            uVar16 = CONCAT44(0xfffffffe,puVar3);
                            if ((int)uVar19 == 0) {
                              uVar19 = videography_bt_state(param_1,puVar3 + 0x13);
                              lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                              uVar16 = CONCAT44(0xfffffffe,puVar3);
                              if ((int)uVar19 == 0) {
                                uVar19 = videography_bt_state(param_1,puVar3 + 0x15);
                                lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uStack_a0._4_4_);
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar19 == 0) {
                                  if (puVar3[0x15] == 0) {
code_r0x0c17ce48:
                                    if (puVar3[0x10] != 0) {
                                      while ((int)uStack_a0._4_4_ < (int)puVar3[0x10]) {
                                        uVar19 = FUN_0c17ca24(param_1);
                                        iVar11 = (int)((ulonglong)uVar19 >> 0x20);
                                        lVar17 = CONCAT44(iVar11,uStack_a0._4_4_);
                                        uVar16 = CONCAT44(0xfffffffe,puVar3);
                                        if (iVar11 == 6) goto code_r0x0c17cce8;
                                        iVar4 = puVar3[0xf];
                                        iVar2 = (int)uStack_a0._4_4_ * 8;
                                        *(int *)(iVar4 + (int)uStack_a0._4_4_ * 8) = (int)uVar19;
                                        uStack_a0._4_4_ = (int *)((int)uStack_a0._4_4_ + 1);
                                        *(int *)(iVar4 + iVar2 + 4) = iVar11;
                                      }
                                    }
                                    *piVar12 = *piVar12 + 1;
                                    puVar3[0xe] = piVar12;
                                    return CONCAT44(0xfffffffe,puVar3);
                                  }
                                  iVar11 = FUN_0c14e194(piVar12);
                                  lVar17 = CONCAT44(iVar11,uStack_a0._4_4_);
                                  puVar3[0x16] = iVar11;
                                  uVar16 = CONCAT44(0xfffffffe,puVar3);
                                  if (iVar11 != 0) {
                                    uVar19 = get_warmup_stretch_anim_period
                                                       (param_1,iVar11,puVar3[0x15]);
                                    lVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),
                                                      uStack_a0._4_4_);
                                    uVar16 = CONCAT44(0xfffffffe,puVar3);
                                    if ((int)uVar19 == 0) goto code_r0x0c17ce48;
                                  }
                                }
                              }
                            }
                            goto code_r0x0c17cce8;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar16 = 0x300000000;
      goto code_r0x0c17cce8;
    }
    break;
  case 0xf:
    if (*(char *)((int)param_1 + 0x21) != '\0') {
      iVar2 = *param_1;
      iVar11 = FUN_0c17a92e(param_1,&uStack_88);
      if (iVar11 != 0) {
        return 0x600000000;
      }
      piVar12 = (int *)draw_guidance(iVar2,(uint)uStack_88);
      if (piVar12 == (int *)0x0) {
        return 0x600000000;
      }
      *piVar12 = *piVar12 + 1;
      iVar11 = videography_bt_state(param_1,piVar12 + 5);
      if (iVar11 == 0) {
        iVar11 = piVar12[5];
        if (iVar11 != 0) {
          piVar12[6] = iVar11;
          iVar4 = FUN_0c14e194(iVar2,iVar11 << 3);
          piVar12[4] = iVar4;
          iVar11 = 0;
          if (iVar4 == 0) goto code_r0x0c17cf42;
          for (; iVar11 < piVar12[5]; iVar11 = iVar11 + 1) {
            iVar4 = FUN_0c17a92e(param_1,piVar12[4] + iVar11 * 8);
            if (iVar4 != 0) goto code_r0x0c17cf42;
          }
        }
        iVar11 = videography_bt_state(param_1,piVar12 + 8);
        if (iVar11 == 0) {
          iVar11 = piVar12[8];
          if (iVar11 != 0) {
            piVar12[9] = iVar11;
            iVar4 = FUN_0c14e194(iVar2,iVar11 * 0x14);
            piVar12[7] = iVar4;
            iVar11 = 0;
            if (iVar4 == 0) goto code_r0x0c17cf42;
            for (; iVar11 < piVar12[8]; iVar11 = iVar11 + 1) {
              iVar14 = iVar11 * 0x14 + piVar12[7];
              iVar4 = FUN_0c16a7a0(param_1,&uStack_8c);
              if (iVar4 != 0) goto code_r0x0c17cf42;
              *(undefined1 *)(iVar14 + 8) = (undefined1)uStack_8c;
              if ((uStack_8c & 0xff) == 0) {
                iVar4 = videography_bt_state(param_1,iVar14);
              }
              else {
                iVar4 = videography_bt_state(param_1,iVar14);
                if (iVar4 != 0) goto code_r0x0c17cf42;
                iVar4 = FUN_0c17a92e(param_1,iVar14 + 0xc);
              }
              if ((iVar4 != 0) || (iVar4 = FUN_0c17a92e(param_1,iVar14 + 0x10), iVar4 != 0))
              goto code_r0x0c17cf42;
            }
          }
          iVar11 = videography_bt_state(param_1,piVar12 + 0xb);
          if (iVar11 == 0) {
            iVar11 = piVar12[0xb];
            if (iVar11 != 0) {
              piVar12[0xc] = iVar11;
              iVar4 = FUN_0c14e194(iVar2,iVar11 << 2);
              piVar12[10] = iVar4;
              iVar11 = 0;
              if (iVar4 == 0) goto code_r0x0c17cf42;
              for (; iVar11 < piVar12[0xb]; iVar11 = iVar11 + 1) {
                iVar4 = videography_bt_state(param_1,piVar12[10] + iVar11 * 4);
                if (iVar4 != 0) goto code_r0x0c17cf42;
              }
            }
            iVar11 = videography_bt_state(param_1,piVar12 + 0xe);
            if (iVar11 == 0) {
              iVar11 = piVar12[0xe];
              if (iVar11 != 0) {
                piVar12[0xf] = iVar11;
                iVar4 = FUN_0c14e194(iVar2,iVar11 * 0xc);
                piVar12[0xd] = iVar4;
                iVar11 = 0;
                if (iVar4 == 0) goto code_r0x0c17cf42;
                for (; iVar11 < piVar12[0xe]; iVar11 = iVar11 + 1) {
                  iVar14 = iVar11 * 0xc + piVar12[0xd];
                  iVar4 = videography_bt_state(param_1,iVar14);
                  if (((iVar4 != 0) || (iVar4 = FUN_0c17a92e(param_1,iVar14 + 4), iVar4 != 0)) ||
                     (iVar4 = videography_bt_state(param_1,iVar14 + 8), iVar4 != 0))
                  goto code_r0x0c17cf42;
                }
              }
              uVar19 = FUN_0c17ca24(param_1);
              *(undefined8 *)(piVar12 + 0x12) = uVar19;
              if ((int)((ulonglong)uVar19 >> 0x20) != 6) {
                return CONCAT44(0xfffffffd,piVar12);
              }
            }
          }
        }
      }
code_r0x0c17cf42:
      check_course_and_send_report(iVar2,piVar12);
      return 0x600000000;
    }
    break;
  case 0x10:
    piVar12 = (int *)*param_1;
    iVar11 = FUN_0c16a7a0(param_1,&bStack_91);
    if (iVar11 != 0) {
      return 0x600000000;
    }
    if (8 < bStack_91) {
      uVar16 = FUN_0c14d222(piVar12,0x2c66347b);
      return uVar16;
    }
    iVar11 = videography_bt_state(param_1,&uStack_8c);
    if (iVar11 != 0) {
      return 0x600000000;
    }
    iVar11 = videography_bt_state(param_1,&piStack_90);
    if (iVar11 != 0) {
      return 0x600000000;
    }
    iVar11 = param_1[10];
    uVar18 = handle_key_long_pressed(param_1,0);
    if ((int)uVar18 == 0) {
      uVar16 = FUN_0c17ca24(param_1);
      iVar2 = (int)(uVar16 >> 0x20);
      if (iVar2 == 6) {
        return 0x600000000;
      }
      uVar19 = FUN_0c17b7bc(piVar12,iVar2,(int)uVar16,iVar2);
      uVar13 = (uint)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 == 0) {
        lVar17 = (ulonglong)uVar13 << 0x20;
        goto code_r0x0c17cce8;
      }
      iStack_7c = 0;
      uStack_88 = uVar16;
      if ((int)piStack_90 < 0) {
        uVar19 = FUN_0c48607c(piStack_90,0);
        uVar7 = (uint)((ulonglong)uVar19 >> 0x20);
        piStack_90 = (int *)uVar19;
        uVar10 = uVar7 & 0x7fffffff;
        uVar13 = (0x7ff00000 - uVar10) - (uint)(piStack_90 != (int *)0x0);
        if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)(piStack_90 == (int *)0x0)) {
          iStack_7c = uVar7 + 0x8007fff4;
        }
        else {
          iStack_7c = -0xc;
          piStack_90 = (int *)0x0;
        }
      }
      iStack_74 = 0;
      piStack_80 = piStack_90;
      if ((int)uStack_8c < 0) {
        uVar19 = FUN_0c48607c(uStack_8c,0);
        uVar7 = (uint)((ulonglong)uVar19 >> 0x20);
        uStack_8c = (uint)uVar19;
        uVar10 = uVar7 & 0x7fffffff;
        uVar13 = (0x7ff00000 - uVar10) - (uint)(uStack_8c != 0);
        if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)(uStack_8c == 0)) {
          iStack_74 = uVar7 + 0x8007fff4;
        }
        else {
          uStack_8c = 0;
          iStack_74 = -0xc;
        }
      }
      uStack_78 = uStack_8c;
      uVar18 = FUN_0c17b1c0(piVar12,uVar13,0,3,3,&uStack_88,bStack_91 + 0x15);
      iVar2 = (int)(uVar18 >> 0x20);
      if (iVar2 != 6) {
        if (*(char *)((int)param_1 + 0x23) != '\0') {
          *(int *)(param_1[9] + iVar11 * 4) = (int)uVar18;
        }
code_r0x0c17d326:
        FUN_0c14c0d0(piVar12,iVar2,(int)uVar16,(int)(uVar16 >> 0x20));
        return uVar18;
      }
    }
    else {
      iVar2 = 3;
      uVar18 = uVar18 & 0xffffffff00000000;
      uVar16 = 0x300000000;
    }
    FUN_0c14c0d0(piVar12,(int)(uVar18 >> 0x20),(int)uVar16,(int)(uVar16 >> 0x20));
    lVar17 = CONCAT44(extraout_r1_04,uStack_a0._4_4_);
    uVar16 = CONCAT44(iVar2,(int)uVar18);
    goto code_r0x0c17cce8;
  case 0x11:
    uVar16 = FUN_0c16a95c(param_1);
    return uVar16;
  case 0x12:
    if (((char)param_1[8] != '\0') && (*(int *)(*(int *)(iVar11 + 0x18) + 0xc0) != 0)) {
      uVar16 = delete_loading_page(param_1);
      return uVar16;
    }
    break;
  case 0x13:
    uVar16 = get_btn_y(param_1);
    return uVar16;
  case 0x14:
    piVar12 = (int *)*param_1;
    uVar16 = FUN_0c17ca24(param_1);
    iVar11 = (int)(uVar16 >> 0x20);
    if (iVar11 == 6) {
      iVar11 = 3;
      uVar1 = 0x600000000;
    }
    else {
      uStack_a0 = uVar16;
      uVar18 = sport_record_list_data_release(piVar12,iVar11,(int)uVar16,iVar11);
      uVar13 = (uint)(int *)uStack_a0;
      iVar11 = (int)(uVar18 >> 0x20);
      uVar16 = uStack_a0;
      uVar1 = uVar18;
      if (iVar11 != 6) {
        uStack_a0._0_4_ = uStack_a0._4_4_;
        uStack_a0._4_4_ = (int *)uVar13;
        uVar19 = handle_key_long_pressed(param_1,(int)uVar18);
        uVar16 = CONCAT44((int *)uStack_a0,uStack_a0._4_4_);
        iVar2 = (int)((ulonglong)uVar19 >> 0x20);
        uVar1 = CONCAT44(iVar2,(int)uVar18);
        if ((int)uVar19 == 0) goto code_r0x0c17d326;
      }
    }
    FUN_0c14c0d0(piVar12,(int)(uVar1 >> 0x20),(int)uVar16,(int)(uVar16 >> 0x20));
    lVar17 = CONCAT44(extraout_r1_05,uStack_a0._4_4_);
    uVar16 = CONCAT44(iVar11,(int)uVar1);
code_r0x0c17cce8:
    uStack_a0._4_4_ = (int *)lVar17;
    FUN_0c14c0d0(piVar12,(int)((ulonglong)lVar17 >> 0x20),(int)uVar16,(int)(uVar16 >> 0x20));
    return 0x600000000;
  case 0x15:
    if (*(char *)((int)param_1 + 0x23) == '\0') {
      uVar16 = FUN_0c14d1d6(iVar11,0x2c66348f);
      return uVar16;
    }
    iVar2 = videography_bt_state(param_1,&uStack_88);
    if (iVar2 != 0) {
      return 0x600000000;
    }
    uVar10 = param_1[10];
    if ((uint)uStack_88 < uVar10) {
      piVar12 = *(int **)(param_1[9] + (uint)uStack_88 * 4);
      *piVar12 = *piVar12 + 1;
      return CONCAT44(0xffffffff,piVar12);
    }
    uVar8 = 0x2c6634b1;
    goto LAB_0c17d3ee;
  }
  uVar8 = 0x2c6634d5;
  uVar10 = param_1[2] - param_1[1];
  uStack_88._0_4_ = uVar13;
LAB_0c17d3ee:
  uVar16 = FUN_0c14d1d6(iVar11,uVar8,(uint)uStack_88,uVar10);
  return uVar16;
}


