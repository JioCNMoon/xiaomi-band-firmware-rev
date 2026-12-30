// FUN_0c8333a8 @ 0xc8333a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8333a8(uint *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  undefined4 *extraout_r1;
  uint uVar15;
  char *pcVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined4 **ppuVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  char *pcVar23;
  uint uVar24;
  undefined4 *puVar25;
  undefined4 **ppuVar26;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  uint uVar27;
  undefined4 *puVar28;
  bool bVar29;
  byte bStack_fc;
  undefined1 auStack_f4 [4];
  undefined1 uStack_f0;
  undefined1 uStack_ef;
  undefined1 uStack_ee;
  undefined1 uStack_ed;
  undefined4 *puStack_ec;
  char *pcStack_e8;
  undefined1 uStack_e4;
  undefined1 uStack_e3;
  undefined2 uStack_e2;
  undefined4 *puStack_e0;
  undefined4 auStack_d8 [6];
  char *apcStack_c0 [6];
  undefined4 uStack_a8;
  int iStack_a4;
  undefined1 uStack_a0;
  undefined2 uStack_9f;
  undefined1 uStack_9d;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char cStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  undefined4 **ppuStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  char cStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  undefined1 auStack_18 [4];
  
  FUN_0c1493ec();
  FUN_0c85475c(1,0x2cca2240,0x2cca2228,0x411);
  if (param_1 != (uint *)0x0) {
    uVar15 = param_1[1];
    uVar13 = 0;
    *(undefined1 *)(param_1 + 7) = 2;
    *param_1 = 0;
    if (param_1[2] != uVar15) {
      do {
        iVar14 = uVar15 + uVar13 * 0xc;
        if ((int)((uint)*(byte *)(uVar15 + uVar13 * 0xc) << 0x1f) < 0) {
          iVar14 = *(int *)(iVar14 + 8);
        }
        else {
          iVar14 = iVar14 + 1;
        }
        FUN_0c831e58(param_1,iVar14);
        uVar15 = param_1[1];
        uVar13 = *param_1 + 1;
        *param_1 = uVar13;
      } while (uVar13 < (uint)(((int)(param_1[2] - uVar15) >> 2) * -0x55555555));
    }
    FUN_0c82e118(param_1);
    uVar7 = FUN_0c2215a4(param_1 + 0x90);
    return uVar7;
  }
  uVar13 = 0x413;
  FUN_0c85475c(3,0x2cc960e0,0x2cca2228);
  FUN_0c124180(0x2cca0438,0x413,0);
  uRam0000000c = ~uVar13;
  iVar14 = (int)auStack_18 * 0x10000;
  uStack_44 = 0x2cca2268;
  uStack_48 = 0x2cca2228;
  piVar18 = *(int **)(iVar14 + 0x5c);
  uStack_4c = 0;
  piVar22 = *(int **)(iVar14 + 0x58);
  puStack_40 = auStack_18;
  if (*(int **)(iVar14 + 0x58) != piVar18) {
    do {
      while( true ) {
        piVar18 = piVar22 + 1;
        if (*(int *)(*piVar22 + 0x134) == 0) break;
        aod_alarm_cb();
        aod_alarm_cb(*piVar22);
        piVar22 = piVar18;
        if (*(int **)(iVar14 + 0x5c) == piVar18) goto LAB_0c8334a2;
      }
      aod_alarm_cb(*piVar22);
      piVar22 = piVar18;
    } while (*(int **)(iVar14 + 0x5c) != piVar18);
LAB_0c8334a2:
    piVar18 = *(int **)(iVar14 + 0x58);
  }
  *(int **)(iVar14 + 0x5c) = piVar18;
  FUN_0c852060(auStack_d8,0);
  FUN_0c8521fc(auStack_d8);
  FUN_0c852184(auStack_d8,0x2cb5ad7c);
  FUN_0c852184(auStack_d8,0x2cca07fc);
  FUN_0c852124(auStack_d8,0);
  FUN_0c852060(apcStack_c0,0);
  FUN_0c8521fc(apcStack_c0);
  puVar8 = (undefined4 *)FUN_0c851c38(apcStack_c0,auStack_d8[0]);
  if (puVar8 != (undefined4 *)0x0) {
    FUN_0c85475c(3,0x2cca22fc,0x2cca22e8,0x5bf,auStack_d8[0]);
    goto LAB_0c83367a;
  }
  FUN_0c852124(apcStack_c0,0);
  ppuVar26 = &puStack_88;
  iStack_68 = 0;
  ppuStack_64 = (undefined4 **)0x0;
  uStack_5c = 0x400;
  cStack_58 = 0;
  puStack_88 = puVar8;
  puStack_84 = puVar8;
  puStack_80 = puVar8;
  uStack_7c = puVar8;
  piStack_78 = puVar8;
  piStack_74 = puVar8;
  puStack_70 = puVar8;
  puStack_6c = puVar8;
  puStack_60 = puVar8;
  puStack_54 = puVar8;
  piStack_78 = (int *)FUN_0c689664(0x14);
  if (piStack_78 != (int *)0x0) {
    piStack_78[2] = 0;
    piStack_78[3] = 0;
    *piStack_78 = 0;
    piStack_78[4] = 0;
    piStack_78[1] = 0x10000;
  }
  pcStack_e8 = apcStack_c0[0];
  uStack_e4 = SUB41(apcStack_c0[0],0);
  uStack_e3 = (undefined1)((uint)apcStack_c0[0] >> 8);
  uStack_e2 = (undefined2)((uint)apcStack_c0[0] >> 0x10);
  iStack_a4 = 0;
  uStack_a0 = 0;
  uStack_9f = 0;
  uStack_9d = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0x100;
  cStack_90 = '\0';
  iStack_8c = 0;
  uStack_a8 = puStack_70;
  piStack_74 = piStack_78;
  FUN_0c831e18(&pcStack_e8);
  if (*pcStack_e8 == '\0') {
    cStack_90 = '\x01';
    puStack_54 = (undefined4 *)((int)pcStack_e8 - CONCAT22(uStack_e2,CONCAT11(uStack_e3,uStack_e4)))
    ;
    cStack_58 = '\x01';
    uStack_9c = 0;
  }
  else {
    FUN_0c797140(&uStack_a8,&pcStack_e8,ppuVar26);
    if (cStack_90 == '\0') {
      FUN_0c831e18(&pcStack_e8);
      cStack_58 = *pcStack_e8;
      if (cStack_58 == '\0') {
        puStack_54 = (undefined4 *)iStack_8c;
        uStack_9c = CONCAT13(uStack_9d,CONCAT21(uStack_9f,uStack_a0));
        if ((int)ppuStack_64 - iStack_68 != 0x10) {
          FUN_0c124180(0x2cc8eadc,0x872,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        ppuVar19 = ppuStack_64 + -4;
        if (ppuVar19 == ppuVar26) {
          ppuStack_64 = ppuVar19;
          FUN_0c124180(0x2cc8eadc,0x2f5,0);
          pcVar23 = (char *)0x0;
          goto LAB_0c8337f2;
        }
        puStack_88 = *ppuVar19;
        puStack_84 = ppuStack_64[-3];
        puStack_80 = ppuStack_64[-2];
        uStack_7c = ppuStack_64[-1];
        *(undefined2 *)((int)ppuStack_64 + -2) = 0;
        ppuStack_64 = ppuVar19;
      }
      else {
        cStack_90 = '\x02';
        puStack_54 = (undefined4 *)
                     ((int)pcStack_e8 - CONCAT22(uStack_e2,CONCAT11(uStack_e3,uStack_e4)));
        uStack_9c = CONCAT13(uStack_9d,CONCAT21(uStack_9f,uStack_a0));
        cStack_58 = '\x02';
      }
    }
    else {
      cStack_58 = cStack_90;
      puStack_54 = (undefined4 *)iStack_8c;
      uStack_9c = CONCAT13(uStack_9d,CONCAT21(uStack_9f,uStack_a0));
    }
  }
  iStack_8c = (int)puStack_54;
  aod_alarm_cb(iStack_68);
  iStack_68 = 0;
  ppuStack_64 = (undefined4 **)0x0;
  puStack_60 = (undefined4 *)0x0;
  aod_alarm_cb(CONCAT13(uStack_9d,CONCAT21(uStack_9f,uStack_a0)));
  if (iStack_a4 != 0) {
    FUN_0c688864(iStack_a4,1);
  }
  if (cStack_58 == '\0') {
    if (uStack_7c._2_2_ != 3) {
      FUN_0c85475c(3,0x2cca2358,0x2cca22e8,0x5cd,0x2cca22e8,auStack_d8[0]);
      goto LAB_0c833632;
    }
    unaff_r10 = (undefined4 *)0x2cca08a8;
    pcVar1 = (char *)0x2cca08a8;
    do {
      pcVar23 = pcVar1;
      pcVar1 = pcVar23 + 1;
    } while (*pcVar1 != '\0');
    pcVar23 = pcVar23 + -0x2cca08a7;
    unaff_r9 = puStack_80 + (int)puStack_88 * 8;
    unaff_r8 = puStack_80;
    if (puStack_80 != unaff_r9) {
      do {
        if (-1 < (int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x15)) goto LAB_0c8337f2;
        puVar8 = unaff_r8;
        if ((int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x13) < 0) {
          if (pcVar23 == (char *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd))) goto LAB_0c833708;
        }
        else if (pcVar23 == (char *)*unaff_r8) {
LAB_0c8337fe:
          unaff_r8 = (undefined4 *)puVar8[2];
LAB_0c833708:
          if ((unaff_r8 == unaff_r10) ||
             (iVar9 = FUN_0c130b48(0x2cca08a8,unaff_r8,pcVar23), unaff_r8 = puVar8, iVar9 == 0)) {
            if ((puVar8 != unaff_r9) &&
               (unaff_r10 = (undefined4 *)FUN_0c831604(ppuVar26,0x2cca08a8),
               *(short *)((int)unaff_r10 + 0xe) == 4)) {
              unaff_r9 = (undefined4 *)0x0;
              while (unaff_r9 < (undefined4 *)*unaff_r10) {
                iVar9 = unaff_r10[2];
                pcVar23 = (char *)async_complete_screen_state_change(0x138,1);
                ppuVar26 = (undefined4 **)(iVar9 + (int)unaff_r9 * 0x10);
                auStack_f4._1_3_ = (undefined3)uRam2cb61ac8;
                auStack_f4[0] = 0xe;
                uStack_f0 = (undefined1)((uint)uRam2cb61ac8 >> 0x18);
                uStack_ef = (undefined1)uRam2cb61acc;
                uStack_ee = (undefined1)((ushort)uRam2cb61acc >> 8);
                uStack_ed = uRam2cb61ace;
                puStack_ec = (undefined4 *)((uint)puStack_ec & 0xffffff00);
                pcStack_e8 = (char *)0x0;
                FUN_0c8525bc(&uStack_a8,ppuVar26,auStack_f4,&pcStack_e8);
                if ((int)uStack_a8 << 0x1f < 0) {
                  uVar7 = CONCAT13(uStack_9d,CONCAT21(uStack_9f,uStack_a0));
                  FUN_0c130bd8(pcVar23,uVar7,0x7f);
                  FUN_0c688864(uVar7,(uint)uStack_a8 & 0xfffffffe);
                }
                else {
                  FUN_0c130bd8(pcVar23,(int)&uStack_a8 + 1,0x7f);
                }
                if ((int)pcStack_e8 << 0x1f < 0) {
                  FUN_0c688864(puStack_e0,(uint)pcStack_e8 & 0xfffffffe);
                }
                if ((int)auStack_f4 << 0x1f < 0) {
                  FUN_0c688864(puStack_ec,(uint)auStack_f4 & 0xfffffffe);
                }
                pcVar1 = (char *)0x2cca0854;
                do {
                  pcVar16 = pcVar1;
                  pcVar1 = pcVar16 + 1;
                } while (*pcVar1 != '\0');
                iVar21 = iVar14;
                puVar8 = unaff_r10;
                if (*(short *)((int)ppuVar26 + 0xe) == 3) {
                  unaff_r8 = ppuVar26[2];
                  puVar10 = unaff_r8 + *(int *)(iVar9 + (int)unaff_r9 * 0x10) * 8;
                  if (puVar10 != unaff_r8) {
                    pcVar16 = pcVar16 + -0x2cca0853;
                    do {
                      if (-1 < (int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x15))
                      goto LAB_0c8337f2;
                      if ((int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x13) < 0) {
                        puVar28 = unaff_r8;
                        if (pcVar16 == (char *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd))) {
LAB_0c833990:
                          if ((puVar28 == (undefined4 *)0x2cca0854) ||
                             (iVar9 = FUN_0c130b48(0x2cca0854), iVar9 == 0)) {
                            if (unaff_r8 != puVar10) {
                              puVar11 = (uint *)FUN_0c831604(ppuVar26,0x2cca0854);
                              if (*(short *)((int)puVar11 + 0xe) != 4) goto LAB_0c833ddc;
                              uVar13 = *puVar11;
                              if (uVar13 != 0) {
                                *(uint *)(pcVar23 + 0x130) = uVar13;
                                uVar7 = report_screen_on_count_power_event(uVar13 * 0x50);
                                uVar13 = 0;
                                *(undefined4 *)(pcVar23 + 0x134) = uVar7;
                                while( true ) {
                                  if (*(short *)((int)puVar11 + 0xe) != 4) goto LAB_0c833ddc;
                                  if (*puVar11 <= uVar13) break;
                                  puVar8 = (undefined4 *)(puVar11[2] + uVar13 * 0x10);
                                  iVar21 = uVar13 * 0x50 + *(int *)(pcVar23 + 0x134);
                                  iVar9 = FUN_0c831574(puVar8,0x2cba0f9c);
                                  if (iVar9 != 0) {
                                    FUN_0c15cef4(auStack_f4,0x2cba0f9c,4);
                                    pcStack_e8 = (char *)0x0;
                                    FUN_0c8525bc(&uStack_a8,puVar8,auStack_f4,&pcStack_e8);
                                    if ((int)uStack_a8 << 0x1f < 0) {
                                      iVar9 = CONCAT13(uStack_9d,CONCAT21(uStack_9f,uStack_a0));
                                    }
                                    else {
                                      iVar9 = (int)&uStack_a8 + 1;
                                    }
                                    FUN_0c130bd8(iVar21,iVar9,0xf);
                                    if ((int)uStack_a8 << 0x1f < 0) {
                                      FUN_0c82d974(&uStack_a8);
                                    }
                                    if ((int)pcStack_e8 << 0x1f < 0) {
                                      FUN_0c82d974(&pcStack_e8);
                                    }
                                    if ((int)auStack_f4 << 0x1f < 0) {
                                      FUN_0c82d974(auStack_f4);
                                    }
                                  }
                                  iVar9 = FUN_0c831574(puVar8,0x2cb434f4);
                                  if (iVar9 != 0) {
                                    auStack_f4._1_3_ = (undefined3)uRam2cb434f4;
                                    auStack_f4[0] = 10;
                                    uStack_f0 = (undefined1)((uint)uRam2cb434f4 >> 0x18);
                                    uStack_ef = uRam2cb434f8;
                                    uStack_ee = 0;
                                    pcStack_e8 = (char *)0x0;
                                    FUN_0c8525bc(&uStack_a8,puVar8,auStack_f4,&pcStack_e8);
                                    puVar8 = (undefined4 *)(iVar21 + 0x10);
                                    iVar21 = (int)uStack_a8 << 0x1f;
                                    if (iVar21 < 0) {
                                      FUN_0c130bd8(puVar8,CONCAT13(uStack_9d,
                                                                   CONCAT21(uStack_9f,uStack_a0)),
                                                   0x3f);
                                      FUN_0c82d974(&uStack_a8);
                                    }
                                    else {
                                      FUN_0c130bd8(puVar8,(int)&uStack_a8 + 1,0x3f);
                                    }
                                    if ((int)pcStack_e8 << 0x1f < 0) {
                                      FUN_0c82d974(&pcStack_e8);
                                    }
                                    if ((int)auStack_f4 << 0x1f < 0) {
                                      FUN_0c82d974(auStack_f4);
                                    }
                                  }
                                  uVar13 = uVar13 + 1;
                                }
                              }
                              goto LAB_0c8339c2;
                            }
                            break;
                          }
                        }
                      }
                      else if (pcVar16 == (char *)*unaff_r8) {
                        puVar28 = (undefined4 *)unaff_r8[2];
                        goto LAB_0c833990;
                      }
                      unaff_r8 = unaff_r8 + 8;
                    } while (puVar10 != unaff_r8);
                  }
                  iVar9 = FUN_0c831574(ppuVar26,0x2ccbbda8);
                  if (iVar9 != 0) {
                    pcStack_e8 = (char *)CONCAT31((int3)uRam2ccbbda8,8);
                    uStack_e4 = (undefined1)((uint)uRam2ccbbda8 >> 0x18);
                    uStack_e3 = 0;
                    uStack_a8 = (undefined4 *)0x0;
                    FUN_0c8525bc(auStack_f4,ppuVar26,&pcStack_e8,&uStack_a8);
                    if ((int)uStack_a8 << 0x1f < 0) {
                      FUN_0c82d974(&uStack_a8);
                    }
                    if ((int)pcStack_e8 << 0x1f < 0) goto LAB_0c833bf0;
                    goto LAB_0c833914;
                  }
                }
                else {
                  FUN_0c124180(0x2cc8eadc,0x483);
LAB_0c833bf0:
                  FUN_0c82d974(&pcStack_e8);
LAB_0c833914:
                  pcVar23[0x130] = '\x01';
                  pcVar23[0x131] = '\0';
                  pcVar23[0x132] = '\0';
                  pcVar23[0x133] = '\0';
                  puVar10 = (undefined4 *)report_screen_on_count_power_event(0x50);
                  *(undefined4 **)(pcVar23 + 0x134) = puVar10;
                  uVar2 = uRam2cb46ba8;
                  uVar7 = uRam2cb46ba4;
                  *puVar10 = uRam2cb46ba0;
                  puVar10[1] = uVar7;
                  *(char *)(puVar10 + 2) = (char)uVar2;
                  puVar8 = puStack_ec;
                  if (((uint)auStack_f4 & 1) == 0) {
                    puVar8 = (undefined4 *)(auStack_f4 + 1);
                  }
                  FUN_0c12a8bc(puVar10 + 4,0x3f,0x2cb417c4,puVar8);
                  if ((int)auStack_f4 << 0x1f < 0) {
                    FUN_0c82d974(auStack_f4);
                  }
                }
LAB_0c8339c2:
                auStack_f4._1_3_ = (undefined3)uRam2cb9dcd8;
                auStack_f4[0] = 8;
                uStack_f0 = (undefined1)((uint)uRam2cb9dcd8 >> 0x18);
                uStack_ef = 0;
                pcStack_e8 = (char *)0x0;
                FUN_0c8525bc(&uStack_a8,ppuVar26,auStack_f4,&pcStack_e8);
                if ((int)uStack_a8 << 0x1f < 0) {
                  uVar7 = CONCAT13(uStack_9d,CONCAT21(uStack_9f,uStack_a0));
                  FUN_0c130bd8(pcVar23 + 0x80,uVar7,0x3f);
                  FUN_0c688864(uVar7,(uint)uStack_a8 & 0xfffffffe);
                }
                else {
                  FUN_0c130bd8(pcVar23 + 0x80,(int)&uStack_a8 + 1,0x3f);
                }
                if ((int)pcStack_e8 << 0x1f < 0) {
                  FUN_0c688864(puStack_e0,(uint)pcStack_e8 & 0xfffffffe);
                }
                if ((int)auStack_f4 << 0x1f < 0) {
                  FUN_0c688864(puStack_ec,(uint)auStack_f4 & 0xfffffffe);
                }
                puStack_ec = (undefined4 *)FUN_0c689664(0x10);
                *(undefined1 *)((int)puStack_ec + 0xb) = 0;
                uVar7 = uRam2cba779c;
                pcStack_e8 = (char *)0x0;
                puStack_ec[1] = uRam2cba77a0;
                auStack_f4 = (undefined1  [4])0x11;
                *(undefined2 *)(puStack_ec + 2) = uRam2cba77a4;
                uVar3 = uRam2cba77a6;
                uStack_f0 = 0xb;
                uStack_ef = 0;
                uStack_ee = 0;
                uStack_ed = 0;
                *puStack_ec = uVar7;
                *(undefined1 *)((int)puStack_ec + 10) = uVar3;
                FUN_0c8525bc(&uStack_a8,ppuVar26,auStack_f4,&pcStack_e8);
                if ((int)uStack_a8 << 0x1f < 0) {
                  uVar7 = CONCAT13(uStack_9d,CONCAT21(uStack_9f,uStack_a0));
                  FUN_0c130bd8(pcVar23 + 0xc0,uVar7,0x3f);
                  FUN_0c688864(uVar7,(uint)uStack_a8 & 0xfffffffe);
                }
                else {
                  FUN_0c130bd8(pcVar23 + 0xc0,(int)&uStack_a8 + 1,0x3f);
                }
                if ((int)pcStack_e8 << 0x1f < 0) {
                  FUN_0c688864(puStack_e0,(uint)pcStack_e8 & 0xfffffffe);
                }
                if ((int)auStack_f4 << 0x1f < 0) {
                  FUN_0c688864(puStack_ec,(uint)auStack_f4 & 0xfffffffe);
                }
                puStack_e0 = (undefined4 *)FUN_0c689664(0x10);
                *(undefined1 *)((int)puStack_e0 + 0xb) = 0;
                uVar7 = uRam2cc94fac;
                uStack_a8 = (undefined4 *)0x0;
                puStack_e0[1] = uRam2cc94fb0;
                pcStack_e8 = (char *)0x11;
                *(undefined2 *)(puStack_e0 + 2) = uRam2cc94fb4;
                uVar3 = uRam2cc94fb6;
                uStack_e4 = 0xb;
                uStack_e3 = 0;
                uStack_e2 = 0;
                *puStack_e0 = uVar7;
                *(undefined1 *)((int)puStack_e0 + 10) = uVar3;
                FUN_0c8525bc(auStack_f4,ppuVar26,&pcStack_e8,&uStack_a8);
                if ((int)uStack_a8 << 0x1f < 0) {
                  FUN_0c688864(CONCAT13(uStack_9d,CONCAT21(uStack_9f,uStack_a0)),
                               (uint)uStack_a8 & 0xfffffffe);
                }
                if ((int)pcStack_e8 << 0x1f < 0) {
                  FUN_0c688864(puStack_e0,(uint)pcStack_e8 & 0xfffffffe);
                }
                if ((int)auStack_f4 << 0x1f < 0) {
                  puVar8 = puStack_ec;
                  if (CONCAT13(uStack_ed,CONCAT12(uStack_ee,CONCAT11(uStack_ef,uStack_f0))) != 0x28)
                  goto LAB_0c833eda;
LAB_0c833b1e:
                  FUN_0c85475c(1,0x2cca2388,0x2cca22e8,0x5f5,0x2cca22e8,unaff_r9,pcVar23,puVar8);
                  pcVar23[0x120] = '\x14';
                  pcVar23[0x121] = '\0';
                  pcVar23[0x122] = '\0';
                  pcVar23[0x123] = '\0';
                  bVar29 = -1 < (int)auStack_f4 << 0x1f;
                  if (bVar29) {
                    uVar13 = (uint)auStack_f4 >> 1 & 0x7f;
                    puVar8 = extraout_r1;
                  }
                  else {
                    uVar13 = CONCAT13(uStack_ed,CONCAT12(uStack_ee,CONCAT11(uStack_ef,uStack_f0)));
                    puVar8 = puStack_ec;
                  }
                  iVar9 = 0;
                  if (bVar29) {
                    puVar8 = (undefined4 *)(auStack_f4 + 1);
                  }
                  for (; iVar9 < (int)uVar13; iVar9 = (int)(short)((short)iVar9 + 2)) {
                    uVar15 = (uint)*(byte *)((int)puVar8 + iVar9);
                    bStack_fc = *(byte *)((int)puVar8 + iVar9 + 1);
                    uVar24 = (uint)bStack_fc;
                    if (uVar15 - 0x61 < 0x1a) {
                      uVar20 = uVar15 - 0x20 & 0xff;
                      if (uVar24 - 0x61 < 0x1a) {
                        uVar27 = uVar15 - 0x20;
                        uVar15 = uVar20;
                        goto LAB_0c833b6a;
                      }
LAB_0c833c08:
                      uVar20 = uVar20 - 0x37;
                    }
                    else {
                      uVar20 = uVar15;
                      uVar27 = uVar15;
                      if (uVar24 - 0x61 < 0x1a) {
LAB_0c833b6a:
                        uVar24 = uVar24 - 0x20;
                        uVar20 = uVar15;
                      }
                      bStack_fc = (byte)uVar24;
                      if (0x39 < (int)uVar27) goto LAB_0c833c08;
                      uVar20 = uVar20 - 0x30;
                    }
                    if ((int)uVar24 < 0x3a) {
                      bStack_fc = bStack_fc - 0x30;
                    }
                    else {
                      bStack_fc = bStack_fc - 0x37;
                    }
                    pcVar23[iVar9 / 2 + 0x10c] = bStack_fc | (byte)((uVar20 & 0xff) << 4);
                  }
                }
                else {
                  if (auStack_f4[0] >> 1 == 0x28) {
                    puVar8 = (undefined4 *)(auStack_f4 + 1);
                    goto LAB_0c833b1e;
                  }
LAB_0c833eda:
                  FUN_0c85475c(1,0x2cca23c0,0x2cca22e8,0x5f9,0x2cca22e8,unaff_r9,pcVar23);
                }
                puVar8 = (undefined4 *)FUN_0c689664(0x10);
                uStack_a8 = (undefined4 *)0x11;
                *(undefined1 *)((int)puVar8 + 0xb) = 0;
                uVar7 = uRam2cca085c;
                iStack_a4 = 0xb;
                uStack_a0 = SUB41(puVar8,0);
                uStack_9f = (undefined2)((uint)puVar8 >> 8);
                uStack_9d = (undefined1)((uint)puVar8 >> 0x18);
                puVar8[1] = uRam2cca0860;
                uVar4 = uRam2cca0864;
                *puVar8 = uVar7;
                *(undefined2 *)(puVar8 + 2) = uVar4;
                *(undefined1 *)((int)puVar8 + 10) = uRam2cca0866;
                uVar7 = FUN_0c85278c(ppuVar26,&uStack_a8);
                *(undefined4 *)(pcVar23 + 0x104) = uVar7;
                if ((int)uStack_a8 << 0x1f < 0) {
                  FUN_0c688864(CONCAT13(uStack_9d,CONCAT21(uStack_9f,uStack_a0)),
                               (uint)uStack_a8 & 0xfffffffe);
                }
                puVar8 = (undefined4 *)FUN_0c689664(0x10);
                uStack_a8 = (undefined4 *)0x11;
                *(undefined1 *)((int)puVar8 + 0xb) = 0;
                uVar7 = uRam2cba77a8;
                iStack_a4 = 0xb;
                uStack_a0 = SUB41(puVar8,0);
                uStack_9f = (undefined2)((uint)puVar8 >> 8);
                uStack_9d = (undefined1)((uint)puVar8 >> 0x18);
                puVar8[1] = uRam2cba77ac;
                uVar4 = uRam2cba77b0;
                *puVar8 = uVar7;
                *(undefined2 *)(puVar8 + 2) = uVar4;
                *(undefined1 *)((int)puVar8 + 10) = uRam2cba77b2;
                uVar7 = FUN_0c85278c(ppuVar26,&uStack_a8);
                *(undefined4 *)(pcVar23 + 0x100) = uVar7;
                if ((int)uStack_a8 << 0x1f < 0) {
                  FUN_0c688864(CONCAT13(uStack_9d,CONCAT21(uStack_9f,uStack_a0)),
                               (uint)uStack_a8 & 0xfffffffe);
                }
                puVar8 = (undefined4 *)FUN_0c689664(0x20);
                uStack_a8 = (undefined4 *)0x21;
                *(undefined1 *)((int)puVar8 + 0x12) = 0;
                uVar5 = uRam2cca0870;
                uVar2 = uRam2cca086c;
                uVar7 = uRam2cca0868;
                iStack_a4 = 0x12;
                uStack_a0 = SUB41(puVar8,0);
                uStack_9f = (undefined2)((uint)puVar8 >> 8);
                uStack_9d = (undefined1)((uint)puVar8 >> 0x18);
                puVar8[3] = uRam2cca0874;
                uVar4 = uRam2cca0878;
                *puVar8 = uVar7;
                puVar8[1] = uVar2;
                puVar8[2] = uVar5;
                *(undefined2 *)(puVar8 + 4) = uVar4;
                uVar7 = FUN_0c85278c(ppuVar26,&uStack_a8,0);
                *(undefined4 *)(pcVar23 + 0x108) = uVar7;
                if ((int)uStack_a8 << 0x1f < 0) {
                  FUN_0c688864(CONCAT13(uStack_9d,CONCAT21(uStack_9f,uStack_a0)),
                               (uint)uStack_a8 & 0xfffffffe);
                }
                uStack_a8._1_3_ = (undefined3)uRam2cca087c;
                uStack_a8 = (undefined4 *)CONCAT31(uStack_a8._1_3_,0x14);
                iStack_a4._1_3_ = (undefined3)uRam2cca0880;
                iStack_a4 = CONCAT31(iStack_a4._1_3_,(char)((uint)uRam2cca087c >> 0x18));
                uStack_a0 = (undefined1)((uint)uRam2cca0880 >> 0x18);
                uStack_9f = uRam2cca0884;
                uStack_9d = 0;
                cVar6 = FUN_0c8528a8(ppuVar26,&uStack_a8);
                pcVar23[0x124] = cVar6;
                if ((int)uStack_a8 << 0x1f < 0) {
                  FUN_0c688864(CONCAT13(uStack_9d,CONCAT21(uStack_9f,uStack_a0)),
                               (uint)uStack_a8 & 0xfffffffe);
                }
                puVar8 = (undefined4 *)FUN_0c689664(0x10);
                uStack_a8 = (undefined4 *)0x11;
                *(undefined1 *)((int)puVar8 + 0xb) = 0;
                uVar7 = uRam2cca0888;
                iStack_a4 = 0xb;
                uStack_a0 = SUB41(puVar8,0);
                uStack_9f = (undefined2)((uint)puVar8 >> 8);
                uStack_9d = (undefined1)((uint)puVar8 >> 0x18);
                puVar8[1] = uRam2cca088c;
                uVar4 = uRam2cca0890;
                *puVar8 = uVar7;
                *(undefined2 *)(puVar8 + 2) = uVar4;
                *(undefined1 *)((int)puVar8 + 10) = uRam2cca0892;
                cVar6 = FUN_0c8528a8(ppuVar26,&uStack_a8);
                pcVar23[0x125] = cVar6;
                if ((int)uStack_a8 << 0x1f < 0) {
                  FUN_0c688864(CONCAT13(uStack_9d,CONCAT21(uStack_9f,uStack_a0)),
                               (uint)uStack_a8 & 0xfffffffe);
                }
                uStack_a8._1_3_ = (undefined3)uRam2cb4fa9c;
                uStack_a8 = (undefined4 *)CONCAT31(uStack_a8._1_3_,0x14);
                iStack_a4._1_3_ = (undefined3)uRam2cb4faa0;
                iStack_a4 = CONCAT31(iStack_a4._1_3_,(char)((uint)uRam2cb4fa9c >> 0x18));
                uStack_a0 = (undefined1)((uint)uRam2cb4faa0 >> 0x18);
                uStack_9f = uRam2cb4faa4;
                uStack_9d = 0;
                cVar6 = FUN_0c8528a8(ppuVar26,&uStack_a8);
                pcVar23[0x126] = cVar6;
                if ((int)uStack_a8 << 0x1f < 0) {
                  FUN_0c688864(CONCAT13(uStack_9d,CONCAT21(uStack_9f,uStack_a0)),
                               (uint)uStack_a8 & 0xfffffffe);
                }
                puVar8 = *(undefined4 **)(iVar14 + 0x5c);
                puVar10 = *(undefined4 **)(iVar14 + 0x60);
                if (puVar8 == puVar10) {
                  puVar28 = *(undefined4 **)(iVar14 + 0x58);
                  uVar15 = (int)puVar8 - (int)puVar28;
                  iVar9 = (int)uVar15 >> 2;
                  uVar13 = iVar9 + 1;
                  if (0x3fffffff < uVar13) {
                    iVar14 = heapcheck();
                    FUN_0c82e118();
                    FUN_0c21cccc(iVar14 + 0xf4);
                    FUN_0c21cccc(iVar14 + 0x18c);
                    FUN_0c21cccc(iVar14 + 0x224);
                    FUN_0c833470(iVar14);
                    return 1;
                  }
                  if (uVar15 < 0x7ffffff9) {
                    uVar24 = iVar9 << 1;
                    if (((uint)(iVar9 * 2) < uVar13) || (uVar13 = uVar24, uVar24 != 0))
                    goto LAB_0c833e88;
                    iVar9 = 0;
                  }
                  else {
                    uVar13 = 0x3fffffff;
LAB_0c833e88:
                    uVar24 = uVar13;
                    iVar9 = FUN_0c689664(uVar24 << 2);
                    puVar28 = *(undefined4 **)(iVar14 + 0x58);
                    puVar8 = *(undefined4 **)(iVar14 + 0x5c);
                    puVar10 = *(undefined4 **)(iVar14 + 0x60);
                  }
                  puVar12 = (undefined4 *)(iVar9 + uVar15);
                  if (puVar12 != (undefined4 *)0x0) {
                    *(char **)(iVar9 + uVar15) = pcVar23;
                  }
                  puVar17 = puVar8;
                  puVar25 = puVar12;
                  while (puVar17 != puVar28) {
                    puVar17 = puVar17 + -1;
                    puVar25 = puVar25 + -1;
                    *puVar25 = *puVar17;
                  }
                  uVar13 = (uint)((int)puVar8 - (int)puVar17) >> 2;
                  *(undefined4 **)(iVar14 + 0x58) = puVar12 + -uVar13;
                  puVar8 = puVar8 + -uVar13;
                  *(undefined4 **)(iVar14 + 0x5c) = puVar12 + 1;
                  *(uint *)(iVar14 + 0x60) = iVar9 + uVar24 * 4;
                  if (puVar8 != (undefined4 *)0x0) {
                    FUN_0c688864(puVar8,(int)puVar10 - (int)puVar8);
                  }
                }
                else {
                  if (puVar8 != (undefined4 *)0x0) {
                    *puVar8 = pcVar23;
                  }
                  *(undefined4 **)(iVar14 + 0x5c) = puVar8 + 1;
                }
                iVar21 = iVar14;
                puVar8 = unaff_r10;
                if ((int)auStack_f4 << 0x1f < 0) goto LAB_0c833de8;
                while (unaff_r9 = (undefined4 *)((int)unaff_r9 + 1), iVar14 = iVar21,
                      unaff_r10 = puVar8, *(short *)((int)puVar8 + 0xe) != 4) {
LAB_0c833ddc:
                  FUN_0c124180(0x2cc8eadc,0x5c0,0);
LAB_0c833de8:
                  FUN_0c688864(puStack_ec,(uint)auStack_f4 & 0xfffffffe);
                }
              }
            }
            break;
          }
        }
        unaff_r8 = unaff_r8 + 8;
      } while (unaff_r8 != unaff_r9);
    }
    FUN_0c85a8d8(0x2cb5ad7c,iVar14 + 0x58);
    FUN_0c85208c(auStack_d8);
    piVar22 = piStack_74;
    if (piStack_74 != (int *)0x0) {
      iVar14 = *piStack_74;
      while (iVar14 != 0) {
        if (iVar14 == piVar22[2]) goto LAB_0c833650;
        iVar14 = *(int *)(iVar14 + 8);
        aod_alarm_cb();
        *piVar22 = iVar14;
      }
      goto LAB_0c833654;
    }
  }
  else {
    FUN_0c85475c(3,0x2cca2328,0x2cca22e8,0x5c8,0x2cca22e8,auStack_d8[0]);
LAB_0c833632:
    piVar22 = piStack_74;
    if (piStack_74 != (int *)0x0) {
      iVar14 = *piStack_74;
      while (iVar14 != 0) {
        if (iVar14 == piVar22[2]) goto LAB_0c833650;
        iVar14 = *(int *)(iVar14 + 8);
        aod_alarm_cb();
        *piVar22 = iVar14;
      }
      goto LAB_0c833654;
    }
  }
LAB_0c833666:
  aod_alarm_cb(iStack_68);
  if (puStack_6c != (undefined4 *)0x0) {
    FUN_0c688864(puStack_6c,1);
  }
LAB_0c83367a:
  FUN_0c852078(apcStack_c0);
  uVar7 = FUN_0c852078(auStack_d8);
  return uVar7;
LAB_0c8337f2:
  FUN_0c124180(0x2cc8eadc,0x7ca,0);
  puVar8 = unaff_r8;
  goto LAB_0c8337fe;
LAB_0c833650:
  *(undefined4 *)(iVar14 + 4) = 0;
LAB_0c833654:
  if (piVar22[4] != 0) {
    FUN_0c688864(piVar22[4],1);
  }
  FUN_0c688864(piVar22,0x14);
  goto LAB_0c833666;
}


