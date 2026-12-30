// FUN_0c833470 @ 0xc833470  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c833470(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined4 *extraout_r1;
  char *pcVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 **ppuVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  char *pcVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined4 **ppuVar25;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  uint uVar26;
  undefined4 *puVar27;
  bool bVar28;
  byte bStack_d4;
  undefined1 auStack_cc [4];
  undefined1 uStack_c8;
  undefined1 uStack_c7;
  undefined1 uStack_c6;
  undefined1 uStack_c5;
  undefined4 *puStack_c4;
  char *pcStack_c0;
  undefined1 uStack_bc;
  undefined1 uStack_bb;
  undefined2 uStack_ba;
  undefined4 *puStack_b8;
  undefined4 auStack_b0 [6];
  char *apcStack_98 [6];
  undefined4 uStack_80;
  int iStack_7c;
  undefined1 uStack_78;
  undefined2 uStack_77;
  undefined1 uStack_75;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char cStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined4 **ppuStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  char cStack_30;
  undefined4 *puStack_2c;
  
  piVar15 = *(int **)(param_1 + 0x5c);
  piVar21 = *(int **)(param_1 + 0x58);
  if (*(int **)(param_1 + 0x58) != piVar15) {
    do {
      while( true ) {
        piVar15 = piVar21 + 1;
        if (*(int *)(*piVar21 + 0x134) == 0) break;
        aod_alarm_cb();
        aod_alarm_cb(*piVar21);
        piVar21 = piVar15;
        if (*(int **)(param_1 + 0x5c) == piVar15) goto LAB_0c8334a2;
      }
      aod_alarm_cb(*piVar21);
      piVar21 = piVar15;
    } while (*(int **)(param_1 + 0x5c) != piVar15);
LAB_0c8334a2:
    piVar15 = *(int **)(param_1 + 0x58);
  }
  *(int **)(param_1 + 0x5c) = piVar15;
  FUN_0c852060(auStack_b0,0);
  FUN_0c8521fc(auStack_b0);
  FUN_0c852184(auStack_b0,0x2cb5ad7c);
  FUN_0c852184(auStack_b0,0x2cca07fc);
  FUN_0c852124(auStack_b0,0);
  FUN_0c852060(apcStack_98,0);
  FUN_0c8521fc(apcStack_98);
  puVar7 = (undefined4 *)FUN_0c851c38(apcStack_98,auStack_b0[0]);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_0c85475c(3,0x2cca22fc,0x2cca22e8,0x5bf,auStack_b0[0]);
    goto LAB_0c83367a;
  }
  FUN_0c852124(apcStack_98,0);
  ppuVar25 = &puStack_60;
  iStack_40 = 0;
  ppuStack_3c = (undefined4 **)0x0;
  uStack_34 = 0x400;
  cStack_30 = 0;
  puStack_60 = puVar7;
  puStack_5c = puVar7;
  puStack_58 = puVar7;
  uStack_54 = puVar7;
  piStack_50 = puVar7;
  piStack_4c = puVar7;
  puStack_48 = puVar7;
  puStack_44 = puVar7;
  puStack_38 = puVar7;
  puStack_2c = puVar7;
  piStack_50 = (int *)FUN_0c689664(0x14);
  if (piStack_50 != (int *)0x0) {
    piStack_50[2] = 0;
    piStack_50[3] = 0;
    *piStack_50 = 0;
    piStack_50[4] = 0;
    piStack_50[1] = 0x10000;
  }
  pcStack_c0 = apcStack_98[0];
  uStack_bc = SUB41(apcStack_98[0],0);
  uStack_bb = (undefined1)((uint)apcStack_98[0] >> 8);
  uStack_ba = (undefined2)((uint)apcStack_98[0] >> 0x10);
  iStack_7c = 0;
  uStack_78 = 0;
  uStack_77 = 0;
  uStack_75 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0x100;
  cStack_68 = '\0';
  iStack_64 = 0;
  uStack_80 = puStack_48;
  piStack_4c = piStack_50;
  FUN_0c831e18(&pcStack_c0);
  if (*pcStack_c0 == '\0') {
    cStack_68 = '\x01';
    puStack_2c = (undefined4 *)((int)pcStack_c0 - CONCAT22(uStack_ba,CONCAT11(uStack_bb,uStack_bc)))
    ;
    cStack_30 = '\x01';
    uStack_74 = 0;
  }
  else {
    FUN_0c797140(&uStack_80,&pcStack_c0,ppuVar25);
    if (cStack_68 == '\0') {
      FUN_0c831e18(&pcStack_c0);
      cStack_30 = *pcStack_c0;
      if (cStack_30 == '\0') {
        puStack_2c = (undefined4 *)iStack_64;
        uStack_74 = CONCAT13(uStack_75,CONCAT21(uStack_77,uStack_78));
        if ((int)ppuStack_3c - iStack_40 != 0x10) {
          FUN_0c124180(0x2cc8eadc,0x872,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        ppuVar16 = ppuStack_3c + -4;
        if (ppuVar16 == ppuVar25) {
          ppuStack_3c = ppuVar16;
          FUN_0c124180(0x2cc8eadc,0x2f5,0);
          pcVar22 = (char *)0x0;
          goto LAB_0c8337f2;
        }
        puStack_60 = *ppuVar16;
        puStack_5c = ppuStack_3c[-3];
        puStack_58 = ppuStack_3c[-2];
        uStack_54 = ppuStack_3c[-1];
        *(undefined2 *)((int)ppuStack_3c + -2) = 0;
        ppuStack_3c = ppuVar16;
      }
      else {
        cStack_68 = '\x02';
        puStack_2c = (undefined4 *)
                     ((int)pcStack_c0 - CONCAT22(uStack_ba,CONCAT11(uStack_bb,uStack_bc)));
        uStack_74 = CONCAT13(uStack_75,CONCAT21(uStack_77,uStack_78));
        cStack_30 = '\x02';
      }
    }
    else {
      cStack_30 = cStack_68;
      puStack_2c = (undefined4 *)iStack_64;
      uStack_74 = CONCAT13(uStack_75,CONCAT21(uStack_77,uStack_78));
    }
  }
  iStack_64 = (int)puStack_2c;
  aod_alarm_cb(iStack_40);
  iStack_40 = 0;
  ppuStack_3c = (undefined4 **)0x0;
  puStack_38 = (undefined4 *)0x0;
  aod_alarm_cb(CONCAT13(uStack_75,CONCAT21(uStack_77,uStack_78)));
  if (iStack_7c != 0) {
    FUN_0c688864(iStack_7c,1);
  }
  if (cStack_30 == '\0') {
    if (uStack_54._2_2_ != 3) {
      FUN_0c85475c(3,0x2cca2358,0x2cca22e8,0x5cd,0x2cca22e8,auStack_b0[0]);
      goto LAB_0c833632;
    }
    unaff_r10 = (undefined4 *)0x2cca08a8;
    pcVar1 = (char *)0x2cca08a8;
    do {
      pcVar22 = pcVar1;
      pcVar1 = pcVar22 + 1;
    } while (*pcVar1 != '\0');
    pcVar22 = pcVar22 + -0x2cca08a7;
    unaff_r9 = puStack_58 + (int)puStack_60 * 8;
    unaff_r8 = puStack_58;
    if (puStack_58 != unaff_r9) {
      do {
        if (-1 < (int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x15)) goto LAB_0c8337f2;
        puVar7 = unaff_r8;
        if ((int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x13) < 0) {
          if (pcVar22 == (char *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd))) goto LAB_0c833708;
        }
        else if (pcVar22 == (char *)*unaff_r8) {
LAB_0c8337fe:
          unaff_r8 = (undefined4 *)puVar7[2];
LAB_0c833708:
          if ((unaff_r8 == unaff_r10) ||
             (iVar8 = FUN_0c130b48(0x2cca08a8,unaff_r8,pcVar22), unaff_r8 = puVar7, iVar8 == 0)) {
            if ((puVar7 != unaff_r9) &&
               (unaff_r10 = (undefined4 *)FUN_0c831604(ppuVar25,0x2cca08a8),
               *(short *)((int)unaff_r10 + 0xe) == 4)) {
              unaff_r9 = (undefined4 *)0x0;
              while (unaff_r9 < (undefined4 *)*unaff_r10) {
                iVar8 = unaff_r10[2];
                pcVar22 = (char *)async_complete_screen_state_change(0x138,1);
                ppuVar25 = (undefined4 **)(iVar8 + (int)unaff_r9 * 0x10);
                auStack_cc._1_3_ = (undefined3)uRam2cb61ac8;
                auStack_cc[0] = 0xe;
                uStack_c8 = (undefined1)((uint)uRam2cb61ac8 >> 0x18);
                uStack_c7 = (undefined1)uRam2cb61acc;
                uStack_c6 = (undefined1)((ushort)uRam2cb61acc >> 8);
                uStack_c5 = uRam2cb61ace;
                puStack_c4 = (undefined4 *)((uint)puStack_c4 & 0xffffff00);
                pcStack_c0 = (char *)0x0;
                FUN_0c8525bc(&uStack_80,ppuVar25,auStack_cc,&pcStack_c0);
                if ((int)uStack_80 << 0x1f < 0) {
                  uVar9 = CONCAT13(uStack_75,CONCAT21(uStack_77,uStack_78));
                  FUN_0c130bd8(pcVar22,uVar9,0x7f);
                  FUN_0c688864(uVar9,(uint)uStack_80 & 0xfffffffe);
                }
                else {
                  FUN_0c130bd8(pcVar22,(int)&uStack_80 + 1,0x7f);
                }
                if ((int)pcStack_c0 << 0x1f < 0) {
                  FUN_0c688864(puStack_b8,(uint)pcStack_c0 & 0xfffffffe);
                }
                if ((int)auStack_cc << 0x1f < 0) {
                  FUN_0c688864(puStack_c4,(uint)auStack_cc & 0xfffffffe);
                }
                pcVar1 = (char *)0x2cca0854;
                do {
                  pcVar13 = pcVar1;
                  pcVar1 = pcVar13 + 1;
                } while (*pcVar1 != '\0');
                iVar20 = param_1;
                puVar7 = unaff_r10;
                if (*(short *)((int)ppuVar25 + 0xe) == 3) {
                  unaff_r8 = ppuVar25[2];
                  puVar10 = unaff_r8 + *(int *)(iVar8 + (int)unaff_r9 * 0x10) * 8;
                  if (puVar10 != unaff_r8) {
                    pcVar13 = pcVar13 + -0x2cca0853;
                    do {
                      if (-1 < (int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x15))
                      goto LAB_0c8337f2;
                      if ((int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x13) < 0) {
                        puVar27 = unaff_r8;
                        if (pcVar13 == (char *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd))) {
LAB_0c833990:
                          if ((puVar27 == (undefined4 *)0x2cca0854) ||
                             (iVar8 = FUN_0c130b48(0x2cca0854), iVar8 == 0)) {
                            if (unaff_r8 != puVar10) {
                              puVar11 = (uint *)FUN_0c831604(ppuVar25,0x2cca0854);
                              if (*(short *)((int)puVar11 + 0xe) != 4) goto LAB_0c833ddc;
                              uVar17 = *puVar11;
                              if (uVar17 != 0) {
                                *(uint *)(pcVar22 + 0x130) = uVar17;
                                uVar9 = report_screen_on_count_power_event(uVar17 * 0x50);
                                uVar17 = 0;
                                *(undefined4 *)(pcVar22 + 0x134) = uVar9;
                                while( true ) {
                                  if (*(short *)((int)puVar11 + 0xe) != 4) goto LAB_0c833ddc;
                                  if (*puVar11 <= uVar17) break;
                                  puVar7 = (undefined4 *)(puVar11[2] + uVar17 * 0x10);
                                  iVar20 = uVar17 * 0x50 + *(int *)(pcVar22 + 0x134);
                                  iVar8 = FUN_0c831574(puVar7,0x2cba0f9c);
                                  if (iVar8 != 0) {
                                    FUN_0c15cef4(auStack_cc,0x2cba0f9c,4);
                                    pcStack_c0 = (char *)0x0;
                                    FUN_0c8525bc(&uStack_80,puVar7,auStack_cc,&pcStack_c0);
                                    if ((int)uStack_80 << 0x1f < 0) {
                                      iVar8 = CONCAT13(uStack_75,CONCAT21(uStack_77,uStack_78));
                                    }
                                    else {
                                      iVar8 = (int)&uStack_80 + 1;
                                    }
                                    FUN_0c130bd8(iVar20,iVar8,0xf);
                                    if ((int)uStack_80 << 0x1f < 0) {
                                      FUN_0c82d974(&uStack_80);
                                    }
                                    if ((int)pcStack_c0 << 0x1f < 0) {
                                      FUN_0c82d974(&pcStack_c0);
                                    }
                                    if ((int)auStack_cc << 0x1f < 0) {
                                      FUN_0c82d974(auStack_cc);
                                    }
                                  }
                                  iVar8 = FUN_0c831574(puVar7,0x2cb434f4);
                                  if (iVar8 != 0) {
                                    auStack_cc._1_3_ = (undefined3)uRam2cb434f4;
                                    auStack_cc[0] = 10;
                                    uStack_c8 = (undefined1)((uint)uRam2cb434f4 >> 0x18);
                                    uStack_c7 = uRam2cb434f8;
                                    uStack_c6 = 0;
                                    pcStack_c0 = (char *)0x0;
                                    FUN_0c8525bc(&uStack_80,puVar7,auStack_cc,&pcStack_c0);
                                    puVar7 = (undefined4 *)(iVar20 + 0x10);
                                    iVar20 = (int)uStack_80 << 0x1f;
                                    if (iVar20 < 0) {
                                      FUN_0c130bd8(puVar7,CONCAT13(uStack_75,
                                                                   CONCAT21(uStack_77,uStack_78)),
                                                   0x3f);
                                      FUN_0c82d974(&uStack_80);
                                    }
                                    else {
                                      FUN_0c130bd8(puVar7,(int)&uStack_80 + 1,0x3f);
                                    }
                                    if ((int)pcStack_c0 << 0x1f < 0) {
                                      FUN_0c82d974(&pcStack_c0);
                                    }
                                    if ((int)auStack_cc << 0x1f < 0) {
                                      FUN_0c82d974(auStack_cc);
                                    }
                                  }
                                  uVar17 = uVar17 + 1;
                                }
                              }
                              goto LAB_0c8339c2;
                            }
                            break;
                          }
                        }
                      }
                      else if (pcVar13 == (char *)*unaff_r8) {
                        puVar27 = (undefined4 *)unaff_r8[2];
                        goto LAB_0c833990;
                      }
                      unaff_r8 = unaff_r8 + 8;
                    } while (puVar10 != unaff_r8);
                  }
                  iVar8 = FUN_0c831574(ppuVar25,0x2ccbbda8);
                  if (iVar8 != 0) {
                    pcStack_c0 = (char *)CONCAT31((int3)uRam2ccbbda8,8);
                    uStack_bc = (undefined1)((uint)uRam2ccbbda8 >> 0x18);
                    uStack_bb = 0;
                    uStack_80 = (undefined4 *)0x0;
                    FUN_0c8525bc(auStack_cc,ppuVar25,&pcStack_c0,&uStack_80);
                    if ((int)uStack_80 << 0x1f < 0) {
                      FUN_0c82d974(&uStack_80);
                    }
                    if ((int)pcStack_c0 << 0x1f < 0) goto LAB_0c833bf0;
                    goto LAB_0c833914;
                  }
                }
                else {
                  FUN_0c124180(0x2cc8eadc,0x483);
LAB_0c833bf0:
                  FUN_0c82d974(&pcStack_c0);
LAB_0c833914:
                  pcVar22[0x130] = '\x01';
                  pcVar22[0x131] = '\0';
                  pcVar22[0x132] = '\0';
                  pcVar22[0x133] = '\0';
                  puVar10 = (undefined4 *)report_screen_on_count_power_event(0x50);
                  *(undefined4 **)(pcVar22 + 0x134) = puVar10;
                  uVar2 = uRam2cb46ba8;
                  uVar9 = uRam2cb46ba4;
                  *puVar10 = uRam2cb46ba0;
                  puVar10[1] = uVar9;
                  *(char *)(puVar10 + 2) = (char)uVar2;
                  puVar7 = puStack_c4;
                  if (((uint)auStack_cc & 1) == 0) {
                    puVar7 = (undefined4 *)(auStack_cc + 1);
                  }
                  FUN_0c12a8bc(puVar10 + 4,0x3f,0x2cb417c4,puVar7);
                  if ((int)auStack_cc << 0x1f < 0) {
                    FUN_0c82d974(auStack_cc);
                  }
                }
LAB_0c8339c2:
                auStack_cc._1_3_ = (undefined3)uRam2cb9dcd8;
                auStack_cc[0] = 8;
                uStack_c8 = (undefined1)((uint)uRam2cb9dcd8 >> 0x18);
                uStack_c7 = 0;
                pcStack_c0 = (char *)0x0;
                FUN_0c8525bc(&uStack_80,ppuVar25,auStack_cc,&pcStack_c0);
                if ((int)uStack_80 << 0x1f < 0) {
                  uVar9 = CONCAT13(uStack_75,CONCAT21(uStack_77,uStack_78));
                  FUN_0c130bd8(pcVar22 + 0x80,uVar9,0x3f);
                  FUN_0c688864(uVar9,(uint)uStack_80 & 0xfffffffe);
                }
                else {
                  FUN_0c130bd8(pcVar22 + 0x80,(int)&uStack_80 + 1,0x3f);
                }
                if ((int)pcStack_c0 << 0x1f < 0) {
                  FUN_0c688864(puStack_b8,(uint)pcStack_c0 & 0xfffffffe);
                }
                if ((int)auStack_cc << 0x1f < 0) {
                  FUN_0c688864(puStack_c4,(uint)auStack_cc & 0xfffffffe);
                }
                puStack_c4 = (undefined4 *)FUN_0c689664(0x10);
                *(undefined1 *)((int)puStack_c4 + 0xb) = 0;
                uVar9 = uRam2cba779c;
                pcStack_c0 = (char *)0x0;
                puStack_c4[1] = uRam2cba77a0;
                auStack_cc = (undefined1  [4])0x11;
                *(undefined2 *)(puStack_c4 + 2) = uRam2cba77a4;
                uVar3 = uRam2cba77a6;
                uStack_c8 = 0xb;
                uStack_c7 = 0;
                uStack_c6 = 0;
                uStack_c5 = 0;
                *puStack_c4 = uVar9;
                *(undefined1 *)((int)puStack_c4 + 10) = uVar3;
                FUN_0c8525bc(&uStack_80,ppuVar25,auStack_cc,&pcStack_c0);
                if ((int)uStack_80 << 0x1f < 0) {
                  uVar9 = CONCAT13(uStack_75,CONCAT21(uStack_77,uStack_78));
                  FUN_0c130bd8(pcVar22 + 0xc0,uVar9,0x3f);
                  FUN_0c688864(uVar9,(uint)uStack_80 & 0xfffffffe);
                }
                else {
                  FUN_0c130bd8(pcVar22 + 0xc0,(int)&uStack_80 + 1,0x3f);
                }
                if ((int)pcStack_c0 << 0x1f < 0) {
                  FUN_0c688864(puStack_b8,(uint)pcStack_c0 & 0xfffffffe);
                }
                if ((int)auStack_cc << 0x1f < 0) {
                  FUN_0c688864(puStack_c4,(uint)auStack_cc & 0xfffffffe);
                }
                puStack_b8 = (undefined4 *)FUN_0c689664(0x10);
                *(undefined1 *)((int)puStack_b8 + 0xb) = 0;
                uVar9 = uRam2cc94fac;
                uStack_80 = (undefined4 *)0x0;
                puStack_b8[1] = uRam2cc94fb0;
                pcStack_c0 = (char *)0x11;
                *(undefined2 *)(puStack_b8 + 2) = uRam2cc94fb4;
                uVar3 = uRam2cc94fb6;
                uStack_bc = 0xb;
                uStack_bb = 0;
                uStack_ba = 0;
                *puStack_b8 = uVar9;
                *(undefined1 *)((int)puStack_b8 + 10) = uVar3;
                FUN_0c8525bc(auStack_cc,ppuVar25,&pcStack_c0,&uStack_80);
                if ((int)uStack_80 << 0x1f < 0) {
                  FUN_0c688864(CONCAT13(uStack_75,CONCAT21(uStack_77,uStack_78)),
                               (uint)uStack_80 & 0xfffffffe);
                }
                if ((int)pcStack_c0 << 0x1f < 0) {
                  FUN_0c688864(puStack_b8,(uint)pcStack_c0 & 0xfffffffe);
                }
                if ((int)auStack_cc << 0x1f < 0) {
                  puVar7 = puStack_c4;
                  if (CONCAT13(uStack_c5,CONCAT12(uStack_c6,CONCAT11(uStack_c7,uStack_c8))) != 0x28)
                  goto LAB_0c833eda;
LAB_0c833b1e:
                  FUN_0c85475c(1,0x2cca2388,0x2cca22e8,0x5f5,0x2cca22e8,unaff_r9,pcVar22,puVar7);
                  pcVar22[0x120] = '\x14';
                  pcVar22[0x121] = '\0';
                  pcVar22[0x122] = '\0';
                  pcVar22[0x123] = '\0';
                  bVar28 = -1 < (int)auStack_cc << 0x1f;
                  if (bVar28) {
                    uVar17 = (uint)auStack_cc >> 1 & 0x7f;
                    puVar7 = extraout_r1;
                  }
                  else {
                    uVar17 = CONCAT13(uStack_c5,CONCAT12(uStack_c6,CONCAT11(uStack_c7,uStack_c8)));
                    puVar7 = puStack_c4;
                  }
                  iVar8 = 0;
                  if (bVar28) {
                    puVar7 = (undefined4 *)(auStack_cc + 1);
                  }
                  for (; iVar8 < (int)uVar17; iVar8 = (int)(short)((short)iVar8 + 2)) {
                    uVar19 = (uint)*(byte *)((int)puVar7 + iVar8);
                    bStack_d4 = *(byte *)((int)puVar7 + iVar8 + 1);
                    uVar23 = (uint)bStack_d4;
                    if (uVar19 - 0x61 < 0x1a) {
                      uVar18 = uVar19 - 0x20 & 0xff;
                      if (uVar23 - 0x61 < 0x1a) {
                        uVar26 = uVar19 - 0x20;
                        uVar19 = uVar18;
                        goto LAB_0c833b6a;
                      }
LAB_0c833c08:
                      uVar18 = uVar18 - 0x37;
                    }
                    else {
                      uVar18 = uVar19;
                      uVar26 = uVar19;
                      if (uVar23 - 0x61 < 0x1a) {
LAB_0c833b6a:
                        uVar23 = uVar23 - 0x20;
                        uVar18 = uVar19;
                      }
                      bStack_d4 = (byte)uVar23;
                      if (0x39 < (int)uVar26) goto LAB_0c833c08;
                      uVar18 = uVar18 - 0x30;
                    }
                    if ((int)uVar23 < 0x3a) {
                      bStack_d4 = bStack_d4 - 0x30;
                    }
                    else {
                      bStack_d4 = bStack_d4 - 0x37;
                    }
                    pcVar22[iVar8 / 2 + 0x10c] = bStack_d4 | (byte)((uVar18 & 0xff) << 4);
                  }
                }
                else {
                  if (auStack_cc[0] >> 1 == 0x28) {
                    puVar7 = (undefined4 *)(auStack_cc + 1);
                    goto LAB_0c833b1e;
                  }
LAB_0c833eda:
                  FUN_0c85475c(1,0x2cca23c0,0x2cca22e8,0x5f9,0x2cca22e8,unaff_r9,pcVar22);
                }
                puVar7 = (undefined4 *)FUN_0c689664(0x10);
                uStack_80 = (undefined4 *)0x11;
                *(undefined1 *)((int)puVar7 + 0xb) = 0;
                uVar9 = uRam2cca085c;
                iStack_7c = 0xb;
                uStack_78 = SUB41(puVar7,0);
                uStack_77 = (undefined2)((uint)puVar7 >> 8);
                uStack_75 = (undefined1)((uint)puVar7 >> 0x18);
                puVar7[1] = uRam2cca0860;
                uVar4 = uRam2cca0864;
                *puVar7 = uVar9;
                *(undefined2 *)(puVar7 + 2) = uVar4;
                *(undefined1 *)((int)puVar7 + 10) = uRam2cca0866;
                uVar9 = FUN_0c85278c(ppuVar25,&uStack_80);
                *(undefined4 *)(pcVar22 + 0x104) = uVar9;
                if ((int)uStack_80 << 0x1f < 0) {
                  FUN_0c688864(CONCAT13(uStack_75,CONCAT21(uStack_77,uStack_78)),
                               (uint)uStack_80 & 0xfffffffe);
                }
                puVar7 = (undefined4 *)FUN_0c689664(0x10);
                uStack_80 = (undefined4 *)0x11;
                *(undefined1 *)((int)puVar7 + 0xb) = 0;
                uVar9 = uRam2cba77a8;
                iStack_7c = 0xb;
                uStack_78 = SUB41(puVar7,0);
                uStack_77 = (undefined2)((uint)puVar7 >> 8);
                uStack_75 = (undefined1)((uint)puVar7 >> 0x18);
                puVar7[1] = uRam2cba77ac;
                uVar4 = uRam2cba77b0;
                *puVar7 = uVar9;
                *(undefined2 *)(puVar7 + 2) = uVar4;
                *(undefined1 *)((int)puVar7 + 10) = uRam2cba77b2;
                uVar9 = FUN_0c85278c(ppuVar25,&uStack_80);
                *(undefined4 *)(pcVar22 + 0x100) = uVar9;
                if ((int)uStack_80 << 0x1f < 0) {
                  FUN_0c688864(CONCAT13(uStack_75,CONCAT21(uStack_77,uStack_78)),
                               (uint)uStack_80 & 0xfffffffe);
                }
                puVar7 = (undefined4 *)FUN_0c689664(0x20);
                uStack_80 = (undefined4 *)0x21;
                *(undefined1 *)((int)puVar7 + 0x12) = 0;
                uVar5 = uRam2cca0870;
                uVar2 = uRam2cca086c;
                uVar9 = uRam2cca0868;
                iStack_7c = 0x12;
                uStack_78 = SUB41(puVar7,0);
                uStack_77 = (undefined2)((uint)puVar7 >> 8);
                uStack_75 = (undefined1)((uint)puVar7 >> 0x18);
                puVar7[3] = uRam2cca0874;
                uVar4 = uRam2cca0878;
                *puVar7 = uVar9;
                puVar7[1] = uVar2;
                puVar7[2] = uVar5;
                *(undefined2 *)(puVar7 + 4) = uVar4;
                uVar9 = FUN_0c85278c(ppuVar25,&uStack_80,0);
                *(undefined4 *)(pcVar22 + 0x108) = uVar9;
                if ((int)uStack_80 << 0x1f < 0) {
                  FUN_0c688864(CONCAT13(uStack_75,CONCAT21(uStack_77,uStack_78)),
                               (uint)uStack_80 & 0xfffffffe);
                }
                uStack_80._1_3_ = (undefined3)uRam2cca087c;
                uStack_80 = (undefined4 *)CONCAT31(uStack_80._1_3_,0x14);
                iStack_7c._1_3_ = (undefined3)uRam2cca0880;
                iStack_7c = CONCAT31(iStack_7c._1_3_,(char)((uint)uRam2cca087c >> 0x18));
                uStack_78 = (undefined1)((uint)uRam2cca0880 >> 0x18);
                uStack_77 = uRam2cca0884;
                uStack_75 = 0;
                cVar6 = FUN_0c8528a8(ppuVar25,&uStack_80);
                pcVar22[0x124] = cVar6;
                if ((int)uStack_80 << 0x1f < 0) {
                  FUN_0c688864(CONCAT13(uStack_75,CONCAT21(uStack_77,uStack_78)),
                               (uint)uStack_80 & 0xfffffffe);
                }
                puVar7 = (undefined4 *)FUN_0c689664(0x10);
                uStack_80 = (undefined4 *)0x11;
                *(undefined1 *)((int)puVar7 + 0xb) = 0;
                uVar9 = uRam2cca0888;
                iStack_7c = 0xb;
                uStack_78 = SUB41(puVar7,0);
                uStack_77 = (undefined2)((uint)puVar7 >> 8);
                uStack_75 = (undefined1)((uint)puVar7 >> 0x18);
                puVar7[1] = uRam2cca088c;
                uVar4 = uRam2cca0890;
                *puVar7 = uVar9;
                *(undefined2 *)(puVar7 + 2) = uVar4;
                *(undefined1 *)((int)puVar7 + 10) = uRam2cca0892;
                cVar6 = FUN_0c8528a8(ppuVar25,&uStack_80);
                pcVar22[0x125] = cVar6;
                if ((int)uStack_80 << 0x1f < 0) {
                  FUN_0c688864(CONCAT13(uStack_75,CONCAT21(uStack_77,uStack_78)),
                               (uint)uStack_80 & 0xfffffffe);
                }
                uStack_80._1_3_ = (undefined3)uRam2cb4fa9c;
                uStack_80 = (undefined4 *)CONCAT31(uStack_80._1_3_,0x14);
                iStack_7c._1_3_ = (undefined3)uRam2cb4faa0;
                iStack_7c = CONCAT31(iStack_7c._1_3_,(char)((uint)uRam2cb4fa9c >> 0x18));
                uStack_78 = (undefined1)((uint)uRam2cb4faa0 >> 0x18);
                uStack_77 = uRam2cb4faa4;
                uStack_75 = 0;
                cVar6 = FUN_0c8528a8(ppuVar25,&uStack_80);
                pcVar22[0x126] = cVar6;
                if ((int)uStack_80 << 0x1f < 0) {
                  FUN_0c688864(CONCAT13(uStack_75,CONCAT21(uStack_77,uStack_78)),
                               (uint)uStack_80 & 0xfffffffe);
                }
                puVar7 = *(undefined4 **)(param_1 + 0x5c);
                puVar10 = *(undefined4 **)(param_1 + 0x60);
                if (puVar7 == puVar10) {
                  puVar27 = *(undefined4 **)(param_1 + 0x58);
                  uVar19 = (int)puVar7 - (int)puVar27;
                  iVar8 = (int)uVar19 >> 2;
                  uVar17 = iVar8 + 1;
                  if (0x3fffffff < uVar17) {
                    iVar8 = heapcheck();
                    FUN_0c82e118();
                    FUN_0c21cccc(iVar8 + 0xf4);
                    FUN_0c21cccc(iVar8 + 0x18c);
                    FUN_0c21cccc(iVar8 + 0x224);
                    FUN_0c833470(iVar8);
                    return 1;
                  }
                  if (uVar19 < 0x7ffffff9) {
                    uVar23 = iVar8 << 1;
                    if (((uint)(iVar8 * 2) < uVar17) || (uVar17 = uVar23, uVar23 != 0))
                    goto LAB_0c833e88;
                    iVar8 = 0;
                  }
                  else {
                    uVar17 = 0x3fffffff;
LAB_0c833e88:
                    uVar23 = uVar17;
                    iVar8 = FUN_0c689664(uVar23 << 2);
                    puVar27 = *(undefined4 **)(param_1 + 0x58);
                    puVar7 = *(undefined4 **)(param_1 + 0x5c);
                    puVar10 = *(undefined4 **)(param_1 + 0x60);
                  }
                  puVar12 = (undefined4 *)(iVar8 + uVar19);
                  if (puVar12 != (undefined4 *)0x0) {
                    *(char **)(iVar8 + uVar19) = pcVar22;
                  }
                  puVar14 = puVar7;
                  puVar24 = puVar12;
                  while (puVar14 != puVar27) {
                    puVar14 = puVar14 + -1;
                    puVar24 = puVar24 + -1;
                    *puVar24 = *puVar14;
                  }
                  uVar17 = (uint)((int)puVar7 - (int)puVar14) >> 2;
                  *(undefined4 **)(param_1 + 0x58) = puVar12 + -uVar17;
                  puVar7 = puVar7 + -uVar17;
                  *(undefined4 **)(param_1 + 0x5c) = puVar12 + 1;
                  *(uint *)(param_1 + 0x60) = iVar8 + uVar23 * 4;
                  if (puVar7 != (undefined4 *)0x0) {
                    FUN_0c688864(puVar7,(int)puVar10 - (int)puVar7);
                  }
                }
                else {
                  if (puVar7 != (undefined4 *)0x0) {
                    *puVar7 = pcVar22;
                  }
                  *(undefined4 **)(param_1 + 0x5c) = puVar7 + 1;
                }
                iVar20 = param_1;
                puVar7 = unaff_r10;
                if ((int)auStack_cc << 0x1f < 0) goto LAB_0c833de8;
                while (unaff_r9 = (undefined4 *)((int)unaff_r9 + 1), param_1 = iVar20,
                      unaff_r10 = puVar7, *(short *)((int)puVar7 + 0xe) != 4) {
LAB_0c833ddc:
                  FUN_0c124180(0x2cc8eadc,0x5c0,0);
LAB_0c833de8:
                  FUN_0c688864(puStack_c4,(uint)auStack_cc & 0xfffffffe);
                }
              }
            }
            break;
          }
        }
        unaff_r8 = unaff_r8 + 8;
      } while (unaff_r8 != unaff_r9);
    }
    FUN_0c85a8d8(0x2cb5ad7c,param_1 + 0x58);
    FUN_0c85208c(auStack_b0);
    piVar21 = piStack_4c;
    if (piStack_4c != (int *)0x0) {
      iVar8 = *piStack_4c;
      while (iVar8 != 0) {
        if (iVar8 == piVar21[2]) goto LAB_0c833650;
        iVar8 = *(int *)(iVar8 + 8);
        aod_alarm_cb();
        *piVar21 = iVar8;
      }
      goto LAB_0c833654;
    }
  }
  else {
    FUN_0c85475c(3,0x2cca2328,0x2cca22e8,0x5c8,0x2cca22e8,auStack_b0[0]);
LAB_0c833632:
    piVar21 = piStack_4c;
    if (piStack_4c != (int *)0x0) {
      iVar8 = *piStack_4c;
      while (iVar8 != 0) {
        if (iVar8 == piVar21[2]) goto LAB_0c833650;
        iVar8 = *(int *)(iVar8 + 8);
        aod_alarm_cb();
        *piVar21 = iVar8;
      }
      goto LAB_0c833654;
    }
  }
LAB_0c833666:
  aod_alarm_cb(iStack_40);
  if (puStack_44 != (undefined4 *)0x0) {
    FUN_0c688864(puStack_44,1);
  }
LAB_0c83367a:
  FUN_0c852078(apcStack_98);
  uVar9 = FUN_0c852078(auStack_b0);
  return uVar9;
LAB_0c8337f2:
  FUN_0c124180(0x2cc8eadc,0x7ca,0);
  puVar7 = unaff_r8;
  goto LAB_0c8337fe;
LAB_0c833650:
  *(undefined4 *)(iVar8 + 4) = 0;
LAB_0c833654:
  if (piVar21[4] != 0) {
    FUN_0c688864(piVar21[4],1);
  }
  FUN_0c688864(piVar21,0x14);
  goto LAB_0c833666;
}


