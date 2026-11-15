// new_record_audio_play @ 0xc16af50  (thumb)

/* WARNING: Type propagation algorithm not settling */

ulonglong new_record_audio_play(int *param_1)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar6;
  int extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar7;
  uint uVar8;
  ushort *puVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  uint *puStack_a8;
  uint uStack_a4;
  undefined8 uStack_a0;
  byte bStack_92;
  byte bStack_91;
  int iStack_90;
  uint uStack_8c;
  undefined8 uStack_88;
  int iStack_80;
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
  if (&puStack_a8 < *(uint ***)(*(int *)(iVar11 + 0x18) + 0x78)) {
    uVar16 = FUN_0c1509d8(iVar11);
    return uVar16;
  }
  iVar2 = lock_timeout_cb(param_1,&bStack_92);
  if (iVar2 != 0) {
    return 0x600000000;
  }
  piVar13 = (int *)(uint)bStack_92;
  switch(piVar13) {
  case (int *)0x1:
    return 0x200000000;
  case (int *)0x2:
    return 0x300000000;
  case (int *)0x3:
  case (int *)0x4:
    return CONCAT44(1,(uint)(piVar13 != (int *)0x3));
  case (int *)0x5:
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
    return ZEXT48((int *)uStack_88);
  case (int *)0x6:
    iVar11 = on_destroy(param_1,&uStack_88);
    if (iVar11 != 0) {
      return 0x600000000;
    }
    if (0x7fefffff < (uStack_88._4_4_ & 0x7fffffff) &&
        (uint)((int *)uStack_88 == (int *)0x0) <= 0x7ff00000 - (uStack_88._4_4_ & 0x7fffffff)) {
      return 0xfffffff400000000;
    }
    return CONCAT44(uStack_88._4_4_ + 0x8007fff4,(int *)uStack_88);
  case (int *)0x7:
    iVar11 = destory_sport_end_anim_view(param_1);
    if (iVar11 == 0) {
      return 0x600000000;
    }
    return CONCAT44(0xfffffff9,iVar11);
  case (int *)0x8:
    piVar10 = (int *)*param_1;
    uVar16 = FUN_0c14dd80(piVar10);
    uVar17 = handle_key_long_pressed(param_1,(int)uVar16);
    uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
    if ((int)uVar17 == 0) {
      uVar17 = videography_bt_state(param_1,&uStack_8c);
      uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
      if ((int)uVar17 == 0) {
        uVar5 = 0;
        while( true ) {
          if (uStack_8c <= uVar5) {
            return uVar16;
          }
          uVar17 = FUN_0c16a81c(param_1,&uStack_88);
          uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
          if ((int)uVar17 != 0) goto code_r0x0c16b2f0;
          new_record_audio_play(param_1);
          if (extraout_r1 == 6) break;
          uStack_a0._4_4_ = (int *)uStack_88;
          iVar11 = on_signal(piVar10,(int *)uStack_88,(int)uVar16,(int)(uVar16 >> 0x20),
                             (int *)uStack_88);
          FUN_0c14ae90(piVar10,uStack_a0._4_4_);
          uVar19 = CONCAT44(extraout_r1_01,(int *)uStack_a0);
          if (iVar11 < 0) goto code_r0x0c16b2f0;
          uVar5 = uVar5 + 1;
        }
        FUN_0c14ae90(piVar10);
        uVar19 = CONCAT44(extraout_r1_00,(int *)uStack_a0);
      }
    }
    goto code_r0x0c16b2f0;
  case (int *)0x9:
  case (int *)0xd:
    piVar10 = (int *)*param_1;
    uVar16 = FUN_0c14dd98(piVar10);
    uVar6 = (undefined4)(uVar16 >> 0x20);
    uVar7 = (undefined4)uVar16;
    uVar17 = handle_key_long_pressed(param_1,uVar7);
    uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
    if ((int)uVar17 == 0) {
      uVar17 = videography_bt_state(param_1,&uStack_88);
      uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
      if ((int)uVar17 == 0) {
        for (piVar12 = (int *)0x0; piVar12 < (int *)uStack_88; piVar12 = (int *)((int)piVar12 + 1))
        {
          new_record_audio_play(param_1);
          uVar19 = CONCAT44(extraout_r1_03,(int *)uStack_a0);
          if (extraout_r1_03 == 6) goto code_r0x0c16b2f0;
          uVar17 = setting_page_item_state(piVar10,extraout_r1_03,uVar7,uVar6,piVar12);
          uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
          if ((int)uVar17 < 0) goto code_r0x0c16b2f0;
        }
        if (piVar13 != (int *)0xd) {
          return uVar16;
        }
        new_record_audio_play(param_1);
        uVar19 = CONCAT44(extraout_r1_02,(int *)uStack_a0);
        if (extraout_r1_02 != 6) {
          iVar11 = extraout_r1_02;
          if (extraout_r1_02 != 3) {
            uVar17 = on_signal(piVar10,extraout_r1_02,uVar7,uVar6,0x72);
            iVar11 = (int)((ulonglong)uVar17 >> 0x20);
            uVar19 = CONCAT44(iVar11,(int *)uStack_a0);
            if ((int)uVar17 < 0) goto code_r0x0c16b2f0;
          }
          FUN_0c14d620(piVar10,iVar11,uVar7,uVar6);
          return uVar16;
        }
      }
    }
    goto code_r0x0c16b2f0;
  case (int *)0xe:
    if (*(char *)((int)param_1 + 0x21) != '\0') {
      uStack_a0._4_4_ = (int *)*param_1;
      func_0x0c4349c0(&uStack_88,0,0x60);
      uStack_88._0_4_ = (int *)0x1;
      puVar9 = (ushort *)param_1[2];
      if (param_1[3] - (int)puVar9 < 2) {
        uVar17 = media_main_sport_on_create(param_1);
        uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
        uVar5 = (uint)uVar17;
        if (uVar5 == 0) goto code_r0x0c16b074;
      }
      else {
        uVar5 = (uint)*puVar9;
        param_1[2] = (int)(puVar9 + 1);
code_r0x0c16b074:
        uStack_6f = (undefined1)uVar5;
        bStack_6e = (byte)((uVar5 << 0x14) >> 0x1c) |
                    (byte)((int)*(char *)((int)param_1 + 0x22) << 4) & 0x10 | bStack_6e & 0xe0;
        uVar17 = lock_timeout_cb(param_1,&bStack_91);
        uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
        if ((int)uVar17 == 0) {
          bStack_70 = bStack_91;
          uVar17 = FUN_0c16a81c(param_1,auStack_64);
          uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
          if ((int)uVar17 == 0) {
            uVar17 = render_unlock_view(param_1,auStack_58);
            uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
            if ((int)uVar17 == 0) {
              uVar17 = render_unlock_view(param_1,auStack_56);
              uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
              if ((int)uVar17 == 0) {
                uVar17 = render_unlock_view(param_1,auStack_54);
                uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
                if ((int)uVar17 == 0) {
                  uVar17 = render_unlock_view(param_1,auStack_52);
                  uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
                  if ((int)uVar17 == 0) {
                    uVar17 = videography_bt_state(param_1,aiStack_44);
                    uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
                    if ((int)uVar17 == 0) {
                      uVar17 = videography_bt_state(param_1,&iStack_48);
                      uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
                      if ((int)uVar17 == 0) {
                        uVar17 = videography_bt_state(param_1,&iStack_68);
                        uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
                        if ((int)uVar17 == 0) {
                          uVar19 = videography_bt_state(param_1,&iStack_90);
                          uStack_a0._0_4_ = (int *)uVar19;
                          if ((int *)uStack_a0 == (int *)0x0) {
                            if ((bStack_6e & 4) == 0) {
                              iVar11 = 0x48;
                            }
                            else {
                              iVar11 = 0x60;
                            }
                            iVar2 = iVar11 + iStack_48 * 8;
                            iVar4 = iVar2 + iStack_90 * 0x10;
                            uStack_a4 = iVar4 + aiStack_44[0] * 8;
                            uVar5 = uStack_a4;
                            if (-1 < (int)((uint)bStack_6e << 0x1b)) {
                              uVar5 = iStack_68 + uStack_a4;
                            }
                            puVar3 = (undefined4 *)FUN_0c14e194(uStack_a0._4_4_,uVar5);
                            if (puVar3 == (undefined4 *)0x0) {
                              return 0x600000000;
                            }
                            func_0x0c4349f0(puVar3,&uStack_88,0x48);
                            *puVar3 = 1;
                            if (iStack_90 != 0) {
                              puVar3[10] = iVar2 + (int)puVar3;
                            }
                            if (puVar3[0x11] != 0) {
                              puVar3[0xb] = (int)puVar3 + iVar4;
                            }
                            if (puVar3[0x10] != 0) {
                              puVar3[0xf] = iVar11 + (int)puVar3;
                            }
                            iVar11 = uStack_a0._4_4_[6];
                            *(undefined1 *)(puVar3 + 1) = 1;
                            piVar13 = (int *)(iVar11 + 0x50);
                            iVar2 = *piVar13;
                            *(undefined4 **)(iVar2 + 4) = puVar3 + 2;
                            puVar3[2] = iVar2;
                            puVar3[3] = piVar13;
                            *(undefined4 **)(iVar11 + 0x50) = puVar3 + 2;
                            if (iStack_90 != 0) {
                              for (iVar11 = 0; iVar11 < iStack_90; iVar11 = iVar11 + 1) {
                                iVar2 = puVar3[10] + iVar11 * 0x10;
                                uVar17 = FUN_0c16a81c(param_1,iVar2);
                                uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0)
                                ;
                                piVar10 = uStack_a0._4_4_;
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar17 != 0) goto code_r0x0c16b2f0;
                                uVar17 = videography_bt_state(param_1,iVar2 + 4);
                                uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0)
                                ;
                                piVar10 = uStack_a0._4_4_;
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar17 != 0) goto code_r0x0c16b2f0;
                                uVar17 = videography_bt_state(param_1,iVar2 + 8);
                                uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0)
                                ;
                                piVar10 = uStack_a0._4_4_;
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar17 != 0) goto code_r0x0c16b2f0;
                                *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -1;
                                uVar17 = lock_timeout_cb(param_1,&bStack_91);
                                uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0)
                                ;
                                piVar10 = uStack_a0._4_4_;
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar17 != 0) goto code_r0x0c16b2f0;
                                *(byte *)(iVar2 + 0xc) =
                                     (byte)((bStack_91 & 0xf) << 3) |
                                     (byte)(((uint)bStack_91 << 0x19) >> 0x1d) |
                                     *(byte *)(iVar2 + 0xc) & 0x80;
                              }
                            }
                            if (puVar3[0x11] != 0) {
                              for (iVar11 = 0; iVar11 < (int)puVar3[0x11]; iVar11 = iVar11 + 1) {
                                iVar2 = puVar3[0xb];
                                puStack_a8 = (uint *)(iVar11 << 3);
                                iVar4 = iVar2 + iVar11 * 8;
                                uVar17 = FUN_0c16a81c(param_1,iVar4 + 4);
                                uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0)
                                ;
                                piVar10 = uStack_a0._4_4_;
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar17 != 0) goto code_r0x0c16b2f0;
                                uVar17 = videography_bt_state(param_1,&uStack_8c);
                                uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0)
                                ;
                                piVar10 = uStack_a0._4_4_;
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar17 != 0) goto code_r0x0c16b2f0;
                                *(short *)(iVar4 + 2) = (short)uStack_8c;
                                uVar17 = lock_timeout_cb(param_1,&bStack_91);
                                uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0)
                                ;
                                piVar10 = uStack_a0._4_4_;
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar17 != 0) goto code_r0x0c16b2f0;
                                *(byte *)(iVar2 + (int)puStack_a8) = bStack_91;
                              }
                            }
                            uVar5 = puVar3[8];
                            if (*(char *)((int)param_1 + 0x22) == '\0') {
                              iVar11 = uStack_a4 + (int)puVar3;
                              uVar17 = get_warmup_stretch_anim_period(param_1,iVar11,uVar5);
                              uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
                              piVar10 = uStack_a0._4_4_;
                              uVar16 = CONCAT44(0xfffffffe,puVar3);
                              if ((int)uVar17 != 0) goto code_r0x0c16b2f0;
code_r0x0c16b2fc:
                              puVar3[7] = iVar11;
                              for (uVar15 = 0; uVar15 < uVar5; uVar15 = uVar15 + uStack_a4) {
                                uVar8 = (uint)*(byte *)(iVar11 + uVar15);
                                if (0xb1 < uVar8) {
                                  uVar8 = uVar8 + 0xf;
                                }
                                uStack_a4 = (uint)*(byte *)(uVar8 * 4 + 0x2c662e55);
                                if (*(byte *)(uVar8 * 4 + 0x2c662e58) - 0x17 < 5) {
                                  puStack_a8 = (uint *)(iVar11 + uVar15 + 1);
                                  if (*(char *)((int)param_1 + 0x22) == '\0') {
                                    uVar17 = end_anim_view_delete_cb(param_1,&uStack_8c);
                                    uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),
                                                      (int *)uStack_a0);
                                    if ((int)uVar17 != 0) {
                                      puVar3[8] = uVar15;
                                      piVar10 = uStack_a0._4_4_;
                                      uVar16 = CONCAT44(0xfffffffe,puVar3);
                                      goto code_r0x0c16b2f0;
                                    }
                                    *puStack_a8 = uStack_8c;
                                  }
                                  else {
                                    FUN_0c14ae6c(*param_1,*(undefined4 *)(iVar11 + uVar15 + 1));
                                  }
                                }
                              }
                            }
                            else {
                              iVar11 = param_1[2];
                              if (uVar5 <= (uint)(param_1[3] - iVar11)) {
                                param_1[2] = iVar11 + uVar5;
                                goto code_r0x0c16b2fc;
                              }
                              uVar17 = media_main_sport_on_create(param_1);
                              uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
                              piVar10 = uStack_a0._4_4_;
                              uVar16 = CONCAT44(0xfffffffe,puVar3);
                              if ((int)uVar17 != 0) goto code_r0x0c16b2f0;
                            }
                            if (-1 < (int)((uint)*(byte *)((int)puVar3 + 0x1a) << 0x1d))
                            goto code_r0x0c16b310;
                            uVar17 = FUN_0c16a81c(param_1,puVar3 + 0x12);
                            uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
                            piVar10 = uStack_a0._4_4_;
                            uVar16 = CONCAT44(0xfffffffe,puVar3);
                            if ((int)uVar17 == 0) {
                              uVar17 = videography_bt_state(param_1,puVar3 + 0x13);
                              uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0);
                              piVar10 = uStack_a0._4_4_;
                              uVar16 = CONCAT44(0xfffffffe,puVar3);
                              if ((int)uVar17 == 0) {
                                uVar17 = videography_bt_state(param_1,puVar3 + 0x15);
                                uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int *)uStack_a0)
                                ;
                                piVar10 = uStack_a0._4_4_;
                                uVar16 = CONCAT44(0xfffffffe,puVar3);
                                if ((int)uVar17 == 0) {
                                  if (puVar3[0x15] == 0) {
code_r0x0c16b310:
                                    if (puVar3[0x10] != 0) {
                                      while ((int)(int *)uStack_a0 < (int)puVar3[0x10]) {
                                        uVar17 = new_record_audio_play(param_1);
                                        iVar11 = (int)((ulonglong)uVar17 >> 0x20);
                                        uVar19 = CONCAT44(iVar11,(int *)uStack_a0);
                                        piVar10 = uStack_a0._4_4_;
                                        uVar16 = CONCAT44(0xfffffffe,puVar3);
                                        if (iVar11 == 6) goto code_r0x0c16b2f0;
                                        iVar4 = puVar3[0xf];
                                        iVar2 = (int)(int *)uStack_a0 * 8;
                                        *(int *)(iVar4 + (int)(int *)uStack_a0 * 8) = (int)uVar17;
                                        uStack_a0._0_4_ = (int *)((int)(int *)uStack_a0 + 1);
                                        *(int *)(iVar4 + iVar2 + 4) = iVar11;
                                      }
                                    }
                                    *uStack_a0._4_4_ = *uStack_a0._4_4_ + 1;
                                    puVar3[0xe] = uStack_a0._4_4_;
                                    return CONCAT44(0xfffffffe,puVar3);
                                  }
                                  iVar11 = FUN_0c14e194(uStack_a0._4_4_);
                                  uVar19 = CONCAT44(iVar11,(int *)uStack_a0);
                                  puVar3[0x16] = iVar11;
                                  piVar10 = uStack_a0._4_4_;
                                  uVar16 = CONCAT44(0xfffffffe,puVar3);
                                  if (iVar11 != 0) {
                                    uVar17 = get_warmup_stretch_anim_period
                                                       (param_1,iVar11,puVar3[0x15]);
                                    uVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),
                                                      (int *)uStack_a0);
                                    piVar10 = uStack_a0._4_4_;
                                    uVar16 = CONCAT44(0xfffffffe,puVar3);
                                    if ((int)uVar17 == 0) goto code_r0x0c16b310;
                                  }
                                }
                              }
                            }
                            goto code_r0x0c16b2f0;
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
      piVar10 = uStack_a0._4_4_;
      uVar16 = 0x300000000;
      goto code_r0x0c16b2f0;
    }
    break;
  case (int *)0xf:
    if (*(char *)((int)param_1 + 0x21) != '\0') {
      iVar2 = *param_1;
      iVar11 = FUN_0c16a81c(param_1,&uStack_88);
      if (iVar11 != 0) {
        return 0x600000000;
      }
      piVar13 = (int *)draw_guidance(iVar2,(int *)uStack_88);
      if (piVar13 == (int *)0x0) {
        return 0x600000000;
      }
      *piVar13 = *piVar13 + 1;
      iVar11 = videography_bt_state(param_1,piVar13 + 5);
      if (iVar11 == 0) {
        iVar11 = piVar13[5];
        if (iVar11 != 0) {
          piVar13[6] = iVar11;
          iVar4 = FUN_0c14e194(iVar2,iVar11 << 3);
          piVar13[4] = iVar4;
          iVar11 = 0;
          if (iVar4 == 0) goto code_r0x0c16b46a;
          for (; iVar11 < piVar13[5]; iVar11 = iVar11 + 1) {
            iVar4 = FUN_0c16a81c(param_1,piVar13[4] + iVar11 * 8);
            if (iVar4 != 0) goto code_r0x0c16b46a;
          }
        }
        iVar11 = videography_bt_state(param_1,piVar13 + 8);
        if (iVar11 == 0) {
          iVar11 = piVar13[8];
          if (iVar11 != 0) {
            piVar13[9] = iVar11;
            iVar4 = FUN_0c14e194(iVar2,iVar11 * 0x14);
            piVar13[7] = iVar4;
            iVar11 = 0;
            if (iVar4 == 0) goto code_r0x0c16b46a;
            for (; iVar11 < piVar13[8]; iVar11 = iVar11 + 1) {
              iVar14 = iVar11 * 0x14 + piVar13[7];
              iVar4 = lock_timeout_cb(param_1,&uStack_8c);
              if (iVar4 != 0) goto code_r0x0c16b46a;
              *(undefined1 *)(iVar14 + 8) = (undefined1)uStack_8c;
              if ((uStack_8c & 0xff) == 0) {
                iVar4 = videography_bt_state(param_1,iVar14);
              }
              else {
                iVar4 = videography_bt_state(param_1,iVar14);
                if (iVar4 != 0) goto code_r0x0c16b46a;
                iVar4 = FUN_0c16a81c(param_1,iVar14 + 0xc);
              }
              if ((iVar4 != 0) || (iVar4 = FUN_0c16a81c(param_1,iVar14 + 0x10), iVar4 != 0))
              goto code_r0x0c16b46a;
            }
          }
          iVar11 = videography_bt_state(param_1,piVar13 + 0xb);
          if (iVar11 == 0) {
            iVar11 = piVar13[0xb];
            if (iVar11 != 0) {
              piVar13[0xc] = iVar11;
              iVar4 = FUN_0c14e194(iVar2,iVar11 << 2);
              piVar13[10] = iVar4;
              iVar11 = 0;
              if (iVar4 == 0) goto code_r0x0c16b46a;
              for (; iVar11 < piVar13[0xb]; iVar11 = iVar11 + 1) {
                iVar4 = videography_bt_state(param_1,piVar13[10] + iVar11 * 4);
                if (iVar4 != 0) goto code_r0x0c16b46a;
              }
            }
            iVar11 = videography_bt_state(param_1,piVar13 + 0xe);
            if (iVar11 == 0) {
              iVar11 = piVar13[0xe];
              if (iVar11 != 0) {
                piVar13[0xf] = iVar11;
                iVar4 = FUN_0c14e194(iVar2,iVar11 * 0xc);
                piVar13[0xd] = iVar4;
                iVar11 = 0;
                if (iVar4 == 0) goto code_r0x0c16b46a;
                for (; iVar11 < piVar13[0xe]; iVar11 = iVar11 + 1) {
                  iVar14 = iVar11 * 0xc + piVar13[0xd];
                  iVar4 = videography_bt_state(param_1,iVar14);
                  if (((iVar4 != 0) || (iVar4 = FUN_0c16a81c(param_1,iVar14 + 4), iVar4 != 0)) ||
                     (iVar4 = videography_bt_state(param_1,iVar14 + 8), iVar4 != 0))
                  goto code_r0x0c16b46a;
                }
              }
              uVar19 = new_record_audio_play(param_1);
              *(undefined8 *)(piVar13 + 0x12) = uVar19;
              if ((int)((ulonglong)uVar19 >> 0x20) != 6) {
                return CONCAT44(0xfffffffd,piVar13);
              }
            }
          }
        }
      }
code_r0x0c16b46a:
      check_course_and_send_report(iVar2,piVar13);
      return 0x600000000;
    }
    break;
  case (int *)0x10:
    piVar10 = (int *)*param_1;
    iVar11 = lock_timeout_cb(param_1,&bStack_91);
    if (iVar11 != 0) {
      return 0x600000000;
    }
    if (8 < bStack_91) {
      uVar16 = FUN_0c14d222(piVar10,0x2c66347b);
      return uVar16;
    }
    iVar11 = videography_bt_state(param_1,&uStack_8c);
    if (iVar11 != 0) {
      return 0x600000000;
    }
    iVar11 = videography_bt_state(param_1,&iStack_90);
    if (iVar11 != 0) {
      return 0x600000000;
    }
    iVar11 = param_1[10];
    uVar18 = handle_key_long_pressed(param_1,0);
    if ((int)uVar18 == 0) {
      uVar16 = new_record_audio_play(param_1);
      iVar2 = (int)(uVar16 >> 0x20);
      if (iVar2 == 6) {
        return 0x600000000;
      }
      uVar17 = func_0x0c17b7bc(piVar10,iVar2,(int)uVar16,iVar2);
      iVar2 = (int)((ulonglong)uVar17 >> 0x20);
      uVar19 = CONCAT44(iVar2,(int *)uStack_a0);
      if ((int)uVar17 == 0) {
        uStack_a0._4_4_ = (int *)0x0;
        goto code_r0x0c16b2f0;
      }
      iStack_7c = 0;
      uStack_88 = uVar16;
      if (iStack_90 < 0) {
        uVar19 = func_0x0c48607c(iStack_90,0);
        uVar15 = (uint)((ulonglong)uVar19 >> 0x20);
        iStack_90 = (int)uVar19;
        uVar5 = uVar15 & 0x7fffffff;
        iVar2 = (0x7ff00000 - uVar5) - (uint)(iStack_90 != 0);
        if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)(iStack_90 == 0)) {
          iStack_7c = uVar15 + 0x8007fff4;
        }
        else {
          iStack_7c = -0xc;
          iStack_90 = 0;
        }
      }
      iStack_74 = 0;
      iStack_80 = iStack_90;
      if ((int)uStack_8c < 0) {
        uVar19 = func_0x0c48607c(uStack_8c,0);
        uVar15 = (uint)((ulonglong)uVar19 >> 0x20);
        uStack_8c = (uint)uVar19;
        uVar5 = uVar15 & 0x7fffffff;
        iVar2 = (0x7ff00000 - uVar5) - (uint)(uStack_8c != 0);
        if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)(uStack_8c == 0)) {
          iStack_74 = uVar15 + 0x8007fff4;
        }
        else {
          uStack_8c = 0;
          iStack_74 = -0xc;
        }
      }
      uStack_78 = uStack_8c;
      uVar18 = func_0x0c17b1c0(piVar10,iVar2,0,3,3,&uStack_88,bStack_91 + 0x15);
      iVar2 = (int)(uVar18 >> 0x20);
      if (iVar2 != 6) {
        if (*(char *)((int)param_1 + 0x23) != '\0') {
          *(int *)(param_1[9] + iVar11 * 4) = (int)uVar18;
        }
code_r0x0c16b844:
        FUN_0c14c0d0(piVar10,iVar2,(int)uVar16,(int)(uVar16 >> 0x20));
        return uVar18;
      }
    }
    else {
      iVar2 = 3;
      uVar18 = uVar18 & 0xffffffff00000000;
      uVar16 = 0x300000000;
    }
    uVar1 = uVar16 >> 0x20;
    uVar7 = (undefined4)uVar16;
    uVar16 = CONCAT44(iVar2,(int)uVar18);
    FUN_0c14c0d0(piVar10,(int)(uVar18 >> 0x20),uVar7,(int)uVar1);
    uVar19 = CONCAT44(extraout_r1_04,(int *)uStack_a0);
    goto code_r0x0c16b2f0;
  case (int *)0x11:
    uVar16 = FUN_0c16a95c(param_1);
    return uVar16;
  case (int *)0x12:
    if (((char)param_1[8] != '\0') && (*(int *)(*(int *)(iVar11 + 0x18) + 0xc0) != 0)) {
      uVar16 = delete_loading_page(param_1);
      return uVar16;
    }
    break;
  case (int *)0x13:
    uVar16 = func_0x0c16b95c(param_1);
    return uVar16;
  case (int *)0x14:
    piVar10 = (int *)*param_1;
    uVar16 = new_record_audio_play(param_1);
    iVar11 = (int)(uVar16 >> 0x20);
    if (iVar11 == 6) {
      iVar11 = 3;
      uVar1 = 0x600000000;
    }
    else {
      uStack_a0 = uVar16;
      uVar18 = sport_record_list_data_release(piVar10,iVar11,(int)uVar16,iVar11);
      piVar13 = (int *)uStack_a0;
      iVar11 = (int)(uVar18 >> 0x20);
      uVar16 = uStack_a0;
      uVar1 = uVar18;
      if (iVar11 != 6) {
        uStack_a0._0_4_ = uStack_a0._4_4_;
        uStack_a0._4_4_ = piVar13;
        uVar19 = handle_key_long_pressed(param_1,(int)uVar18);
        uVar16 = CONCAT44((int *)uStack_a0,uStack_a0._4_4_);
        iVar2 = (int)((ulonglong)uVar19 >> 0x20);
        uVar1 = CONCAT44(iVar2,(int)uVar18);
        if ((int)uVar19 == 0) goto code_r0x0c16b844;
      }
    }
    FUN_0c14c0d0(piVar10,(int)(uVar1 >> 0x20),(int)uVar16,(int)(uVar16 >> 0x20));
    uVar19 = CONCAT44(extraout_r1_05,(int *)uStack_a0);
    uVar16 = CONCAT44(iVar11,(int)uVar1);
code_r0x0c16b2f0:
    uStack_a0._0_4_ = (int *)uVar19;
    FUN_0c14c0d0(piVar10,(int)((ulonglong)uVar19 >> 0x20),(int)uVar16,(int)(uVar16 >> 0x20));
    return 0x600000000;
  case (int *)0x15:
    if (*(char *)((int)param_1 + 0x23) == '\0') {
      uVar16 = FUN_0c14d1d6(iVar11,0x2c66348f);
      return uVar16;
    }
    iVar2 = videography_bt_state(param_1,&uStack_88);
    if (iVar2 != 0) {
      return 0x600000000;
    }
    piVar10 = (int *)param_1[10];
    if ((int *)uStack_88 < piVar10) {
      piVar13 = *(int **)(param_1[9] + (int)(int *)uStack_88 * 4);
      *piVar13 = *piVar13 + 1;
      return CONCAT44(0xffffffff,piVar13);
    }
    uVar7 = 0x2c6634b1;
    goto LAB_0c16b90c;
  }
  uVar7 = 0x2c6634d5;
  piVar10 = (int *)(param_1[2] - param_1[1]);
  uStack_88._0_4_ = piVar13;
LAB_0c16b90c:
  uVar16 = FUN_0c14d1d6(iVar11,uVar7,(int *)uStack_88,piVar10);
  return uVar16;
}


