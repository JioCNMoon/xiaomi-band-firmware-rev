// FUN_0c888238 @ 0xc888238  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c888238(int param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint *puVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  uint *puVar15;
  undefined4 *puVar16;
  int iVar17;
  short sVar18;
  int iVar19;
  uint *unaff_r9;
  int iVar20;
  uint *unaff_r10;
  uint *puVar21;
  uint *unaff_r11;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  bool bVar26;
  undefined8 uVar27;
  uint *puStack_e8;
  int iStack_dc;
  uint uStack_d4;
  undefined4 uStack_d0;
  uint *puStack_cc;
  int iStack_c8;
  uint *puStack_c4;
  uint *puStack_c0;
  int iStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  int *piStack_a4;
  uint *puStack_a0;
  int iStack_9c;
  int iStack_98;
  uint *puStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  byte bStack_88;
  uint uStack_84;
  uint *puStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint *puStack_2c;
  
  puVar15 = &uStack_b8;
  uStack_b8 = 0;
  puStack_a0 = (uint *)0x0;
  iStack_9c = 0;
  piStack_a8 = (int *)0x0;
  piStack_a4 = (int *)0x0;
  iStack_98 = 0;
  puStack_94 = (uint *)0x0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_8c = 0x400;
  uStack_90 = 0;
  bStack_88 = 0;
  uStack_84 = 0;
  uStack_ac = 0;
  piStack_a8 = (int *)FUN_0c689664(0x14);
  uVar9 = uStack_68;
  if (piStack_a8 != (int *)0x0) {
    piStack_a8[2] = 0;
    piStack_a8[3] = 0;
    *piStack_a8 = 0;
    piStack_a8[4] = 0;
    piStack_a8[1] = 0x10000;
  }
  puStack_80 = puStack_a0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0x100;
  uStack_68 = uStack_68 & 0xffffff00;
  uStack_64 = 0;
  puVar23 = param_2;
  do {
    uStack_d0 = puVar23;
    puVar23 = (uint *)((int)uStack_d0 + 1);
    uVar8 = (uint)(byte)((byte)*uStack_d0 - 9);
    puVar21 = unaff_r10;
    puStack_cc = param_2;
    puStack_c4 = uStack_d0;
    puStack_c0 = param_2;
    piStack_a4 = piStack_a8;
    if (0x17 < uVar8) {
      if ((byte)*uStack_d0 == 0) {
        uStack_64 = (int)uStack_d0 - (int)param_2;
        uStack_68._1_3_ = SUB43(uVar9,1);
        uStack_68 = CONCAT31(uStack_68._1_3_,1);
        bStack_88 = 1;
        uStack_74 = 0;
        goto LAB_0c88836c;
      }
      break;
    }
  } while ((int)((0x800013U >> uVar8) << 0x1f) < 0);
  FUN_0c797140(&puStack_80,&uStack_d0,puVar15);
  if ((byte)uStack_68 == 0) {
    puStack_c0 = puStack_cc;
    puVar23 = uStack_d0;
    do {
      uStack_d0 = puVar23;
      uVar9 = (byte)*uStack_d0 - 9 & 0xff;
      if (0x17 < uVar9) break;
      puVar23 = (uint *)((int)uStack_d0 + 1);
    } while ((int)((0x800013U >> uVar9) << 0x1f) < 0);
    bStack_88 = (byte)*uStack_d0;
    puVar23 = uStack_d0;
    puStack_c4 = uStack_d0;
    if (bStack_88 != 0) goto LAB_0c8885b2;
    uStack_84 = uStack_64;
    uStack_74 = uStack_78;
    uVar14 = 0;
    puVar23 = puStack_94;
    if ((int)puStack_94 - iStack_98 != 0x10) goto LAB_0c8885a6;
    puVar6 = puStack_94 + -4;
    if (puVar6 == puVar15) {
      puStack_94 = puVar6;
      FUN_0c124180(0x2cc8eadc,0x2f5,0);
      goto LAB_0c8885fc;
    }
    uStack_b8 = *puVar6;
    uStack_b4 = puStack_94[-3];
    uStack_b0 = puStack_94[-2];
    uStack_ac = puStack_94[-1];
    ((byte *)((int)puStack_94 + -2))[0] = 0;
    ((byte *)((int)puStack_94 + -2))[1] = 0;
    puStack_94 = puVar6;
  }
  else {
    bStack_88 = (byte)uStack_68;
    uStack_74 = uStack_78;
  }
LAB_0c88836c:
  while( true ) {
    uStack_84 = uStack_64;
    uStack_78 = uStack_74;
    aod_alarm_cb(iStack_98);
    iStack_98 = 0;
    puStack_94 = (uint *)0x0;
    uStack_90 = 0;
    aod_alarm_cb(uStack_78);
    if (uStack_7c != 0) {
      FUN_0c688864(uStack_7c,1);
    }
    if (uStack_ac._2_2_ == 4) break;
    FUN_0c124180(0x2cc8eadc,0x666,0);
LAB_0c88859a:
    uVar14 = 0xc8885a7;
    FUN_0c124180(0x2cc8eadc,0x7ca,0);
LAB_0c8885a6:
    FUN_0c124180(0x2cc8eadc,0x872,uVar14);
LAB_0c8885b2:
    uStack_68 = CONCAT31(uStack_68._1_3_,2);
    uStack_64 = (int)puVar23 - (int)puStack_cc;
    uStack_74 = uStack_78;
    bStack_88 = 2;
  }
  iStack_dc = uStack_b0 + 0x10;
LAB_0c8883a0:
  uVar14 = 0;
  if (iStack_dc + -0x10 != uStack_b0 + uStack_b8 * 0x10) {
    uStack_d4 = uStack_d4 & 0xff000000;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    puStack_80 = (uint *)0x0;
    uStack_7c = 0;
    uStack_78 = uStack_78 & 0xffffff00;
    uStack_74 = 0;
    uStack_70 = uStack_70 & 0xffffff00;
    uStack_6c = 0;
    uStack_68 = 0x3f800000;
    uStack_64 = 0x3f800000;
    uStack_60 = 0x3f800000;
    uStack_50 = FUN_0c9718a4(uStack_d4);
    uStack_4c = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_48 = 0;
    puStack_44 = (uint *)0x0;
    uStack_40 = 0x3f800000;
    puStack_2c = (uint *)0x0;
    unaff_r11 = &uStack_4c;
    pcVar7 = (char *)0x2cc9d57c;
    do {
      pcVar11 = pcVar7;
      pcVar7 = pcVar11 + 1;
    } while (*pcVar7 != '\0');
    puVar6 = puStack_80;
    if (*(short *)(iStack_dc + -2) != 3) goto LAB_0c8885d2;
    puVar21 = *(uint **)(iStack_dc + -8);
    puVar15 = puVar21 + *(int *)(iStack_dc + -0x10) * 8;
    sVar18 = 3;
    if (puVar21 != puVar15) {
      puVar6 = (uint *)(pcVar11 + -0x2cc9d57b);
      do {
        if (-1 < (int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x15)) goto LAB_0c88859a;
        if ((int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x13) < 0) {
          puVar24 = puVar21;
          if (puVar6 == (uint *)(0xd - (uint)*(byte *)((int)puVar21 + 0xd))) {
LAB_0c888558:
            if ((puVar24 == (uint *)0x2cc9d57c) ||
               (iVar3 = FUN_0c130b48(0x2cc9d57c), puStack_e8 = puVar6, iVar3 == 0)) {
              if (puVar15 != puVar21) {
                FUN_0c87b1a0(param_1,puVar21 + 4,&uStack_7c);
                if (uStack_7c == 0) goto LAB_0c8884b0;
                sVar18 = *(short *)(iStack_dc + -2);
              }
              break;
            }
          }
        }
        else if (puVar6 == (uint *)*puVar21) {
          puVar24 = (uint *)puVar21[2];
          goto LAB_0c888558;
        }
        puVar21 = puVar21 + 8;
      } while (puVar21 != puVar15);
    }
    unaff_r9 = (uint *)0x2cba21cc;
    pcVar7 = (char *)0x2cba21cc;
    do {
      pcVar11 = pcVar7;
      pcVar7 = pcVar11 + 1;
    } while (*pcVar7 != '\0');
    puVar6 = puStack_80;
    if (sVar18 != 3) goto LAB_0c8885d2;
    puVar21 = *(uint **)(iStack_dc + -8);
    puVar15 = puVar21 + *(int *)(iStack_dc + -0x10) * 8;
    if (puVar15 != puVar21) {
      param_2 = (uint *)(pcVar11 + -0x2cba21cb);
      do {
        if (-1 < (int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x15)) goto LAB_0c88859a;
        unaff_r10 = puVar21;
        if ((int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x13) < 0) {
          if (param_2 == (uint *)(0xd - (uint)*(byte *)((int)puVar21 + 0xd))) {
LAB_0c88860a:
            if ((puVar21 == unaff_r9) ||
               (iVar3 = FUN_0c130b48(0x2cba21cc,puVar21,param_2), iVar3 == 0)) goto LAB_0c88861c;
          }
        }
        else {
LAB_0c8885fc:
          if (param_2 == (uint *)*unaff_r10) {
            puVar21 = (uint *)unaff_r10[2];
            goto LAB_0c88860a;
          }
        }
        puVar21 = unaff_r10 + 8;
        if (puVar15 == puVar21) break;
      } while( true );
    }
    goto LAB_0c8884b0;
  }
  goto LAB_0c8884bc;
LAB_0c88861c:
  if (unaff_r10 != puVar15) {
    puVar6 = (uint *)((uint)puStack_80 | 0x20);
    pcVar7 = (char *)(*(ushort *)((int)unaff_r10 + 0x1e) & 0x20);
    if ((*(ushort *)((int)unaff_r10 + 0x1e) & 0x20) == 0) goto LAB_0c888744;
    param_2 = (uint *)0x2cb34fd4;
    puStack_2c = (uint *)unaff_r10[4];
    pcVar11 = (char *)0x2cb34fd4;
    do {
      pcVar7 = pcVar11;
      pcVar11 = pcVar7 + 1;
    } while (*pcVar11 != '\0');
    puVar21 = unaff_r10;
    if (*(short *)(iStack_dc + -2) != 3) goto LAB_0c8885d2;
    puVar21 = *(uint **)(iStack_dc + -8);
    unaff_r9 = puVar21 + *(int *)(iStack_dc + -0x10) * 8;
    puVar23 = (uint *)0x3;
    puVar24 = puVar23;
    if (puVar21 == unaff_r9) goto LAB_0c8886f2;
    pcVar7 = pcVar7 + -0x2cb34fd3;
    puVar15 = puStack_80;
    puStack_e8 = puVar23;
    puStack_80 = puVar6;
    while ((int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x15) < 0) {
      if ((int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x13) < 0) {
        unaff_r10 = puVar21;
        if (pcVar7 == (char *)(0xd - (uint)*(byte *)((int)puVar21 + 0xd))) goto LAB_0c8886aa;
      }
      else if (pcVar7 == (char *)*puVar21) {
        unaff_r10 = (uint *)puVar21[2];
        goto LAB_0c8886aa;
      }
LAB_0c88868c:
      puVar21 = puVar21 + 8;
      puVar24 = puStack_e8;
      puVar6 = puStack_80;
      if (puVar21 == unaff_r9) {
LAB_0c8886f2:
        puStack_80 = puVar6;
        pcVar7 = (char *)0x2cb397b4;
        do {
          pcVar11 = pcVar7;
          pcVar7 = pcVar11 + 1;
        } while (*pcVar7 != '\0');
        puVar6 = puStack_80;
        if (puVar24 == (uint *)0x3) {
          unaff_r9 = (uint *)(pcVar11 + -0x2cb397b3);
          puVar6 = *(uint **)(iStack_dc + -8);
          puVar21 = puVar6 + *(int *)(iStack_dc + -0x10) * 8;
          puVar23 = (uint *)0x3;
          for (; puVar6 != puVar21; puVar6 = puVar6 + 8) {
            if (-1 < (int)((uint)*(ushort *)((int)puVar6 + 0xe) << 0x15)) goto LAB_0c88859a;
            if ((int)((uint)*(ushort *)((int)puVar6 + 0xe) << 0x13) < 0) {
              puVar15 = puVar6;
              if (unaff_r9 == (uint *)(0xd - (uint)*(byte *)((int)puVar6 + 0xd))) {
LAB_0c888766:
                if ((puVar15 == (uint *)0x2cb397b4) ||
                   (iVar3 = FUN_0c130b48(0x2cb397b4,puVar15,unaff_r9), iVar3 == 0)) {
                  puStack_80 = (uint *)((uint)puStack_80 | 8);
                  param_2 = (uint *)0x3;
                  if (-1 < (int)((uint)*(ushort *)((int)puVar6 + 0x1e) << 0x15)) goto LAB_0c888738;
                  if ((int)((uint)*(ushort *)((int)puVar6 + 0x1e) << 0x13) < 0) {
                    puVar6 = puVar6 + 4;
                  }
                  else {
                    puVar6 = (uint *)puVar6[6];
                  }
                  uStack_38 = FUN_0c87b0a8(param_1,puVar6);
                  puVar24 = (uint *)(uint)*(ushort *)(iStack_dc + -2);
                  break;
                }
              }
            }
            else if (unaff_r9 == (uint *)*puVar6) {
              puVar15 = (uint *)puVar6[2];
              goto LAB_0c888766;
            }
          }
          puVar21 = (uint *)0x2cc9bdb4;
          pcVar7 = (char *)0x2cc9bdb4;
          do {
            pcVar11 = pcVar7;
            pcVar7 = pcVar11 + 1;
          } while (*pcVar11 != '\0');
          puVar6 = puStack_80;
          if (puVar24 == (uint *)0x3) {
            puVar15 = (uint *)(pcVar11 + -0x2cc9bdb4);
            unaff_r9 = *(uint **)(iStack_dc + -8);
            param_2 = unaff_r9 + *(int *)(iStack_dc + -0x10) * 8;
            puVar23 = (uint *)0x3;
            for (; unaff_r9 != param_2; unaff_r9 = unaff_r9 + 8) {
              if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x15)) goto LAB_0c88859a;
              if ((int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x13) < 0) {
                puVar6 = unaff_r9;
                if (puVar15 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd))) {
LAB_0c88885e:
                  if ((puVar6 == (uint *)0x2cc9bdb4) ||
                     (iVar3 = FUN_0c130b48(0x2cc9bdb4), puStack_e8 = puVar15, iVar3 == 0)) {
                    puStack_80 = (uint *)((uint)puStack_80 | 1);
                    puVar6 = (uint *)0x3;
                    if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0x1e) << 0x15))
                    goto LAB_0c888738;
                    if ((int)((uint)*(ushort *)((int)unaff_r9 + 0x1e) << 0x13) < 0) {
                      puVar15 = unaff_r9 + 4;
                    }
                    else {
                      puVar15 = (uint *)unaff_r9[6];
                    }
                    uStack_50 = FUN_0c9704d8(puVar15);
                    puVar24 = (uint *)(uint)*(ushort *)(iStack_dc + -2);
                    break;
                  }
                }
              }
              else if (puVar15 == (uint *)*unaff_r9) {
                puVar6 = (uint *)unaff_r9[2];
                goto LAB_0c88885e;
              }
            }
            puVar21 = (uint *)0x2cc9d064;
            pcVar7 = (char *)0x2cc9d064;
            do {
              pcVar11 = pcVar7;
              pcVar7 = pcVar11 + 1;
            } while (*pcVar11 != '\0');
            puVar6 = puStack_80;
            if (puVar24 == (uint *)0x3) {
              puVar15 = (uint *)(pcVar11 + -0x2cc9d064);
              unaff_r9 = *(uint **)(iStack_dc + -8);
              param_2 = unaff_r9 + *(int *)(iStack_dc + -0x10) * 8;
              puVar23 = (uint *)0x3;
              for (; unaff_r9 != param_2; unaff_r9 = unaff_r9 + 8) {
                if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x15)) goto LAB_0c88859a;
                if ((int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x13) < 0) {
                  puVar6 = unaff_r9;
                  if (puVar15 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd))) {
LAB_0c888924:
                    if ((puVar6 == (uint *)0x2cc9d064) ||
                       (iVar3 = FUN_0c130b48(0x2cc9d064), puStack_e8 = puVar15, iVar3 == 0)) {
                      puStack_80 = (uint *)((uint)puStack_80 | 0x40);
                      puVar6 = (uint *)0x3;
                      if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0x1e) << 0x15))
                      goto LAB_0c888738;
                      if ((int)((uint)*(ushort *)((int)unaff_r9 + 0x1e) << 0x13) < 0) {
                        puVar15 = unaff_r9 + 4;
                      }
                      else {
                        puVar15 = (uint *)unaff_r9[6];
                      }
                      FUN_0c15d974(unaff_r11,puVar15);
                      puVar24 = (uint *)(uint)*(ushort *)(iStack_dc + -2);
                      break;
                    }
                  }
                }
                else if (puVar15 == (uint *)*unaff_r9) {
                  puVar6 = (uint *)unaff_r9[2];
                  goto LAB_0c888924;
                }
              }
              puVar21 = (uint *)0x2cc86ea8;
              pcVar7 = (char *)0x2cc86ea8;
              do {
                pcVar11 = pcVar7;
                pcVar7 = pcVar11 + 1;
              } while (*pcVar11 != '\0');
              puVar6 = puStack_80;
              if (puVar24 == (uint *)0x3) {
                puVar15 = (uint *)0x2cc86ea8;
                puVar10 = *(undefined4 **)(iStack_dc + -8);
                puVar16 = puVar10 + *(int *)(iStack_dc + -0x10) * 8;
                puVar23 = (uint *)0x3;
                for (; puStack_e8 = puVar24, puVar10 != puVar16; puVar10 = puVar10 + 8) {
                  if (-1 < (int)((uint)*(ushort *)((int)puVar10 + 0xe) << 0x15)) goto LAB_0c88859a;
                  if ((int)((uint)*(ushort *)((int)puVar10 + 0xe) << 0x13) < 0) {
                    puVar4 = puVar10;
                    if (pcVar11 + -0x2cc86ea8 == (char *)(0xd - (uint)*(byte *)((int)puVar10 + 0xd))
                       ) {
LAB_0c8889de:
                      if ((puVar4 == (undefined4 *)0x2cc86ea8) ||
                         (iVar3 = FUN_0c130b48(0x2cc86ea8), iVar3 == 0)) {
                        puStack_80 = (uint *)((uint)puStack_80 | 2);
                        uVar1 = *(ushort *)((int)puVar10 + 0x1e);
                        uVar9 = (uint)uVar1;
                        if ((uVar1 & 0x10) == 0) {
                          FUN_0c124180(0x2cc8eadc,0x677);
                          goto LAB_0c888ed2;
                        }
                        if ((int)(uVar9 << 0x16) < 0) {
                          uVar27 = *(undefined8 *)(puVar10 + 4);
                        }
                        else if ((int)(uVar9 << 0x1a) < 0) {
                          uVar27 = FUN_0c67ddd8(puVar10[4]);
                        }
                        else if ((int)(uVar9 << 0x19) < 0) {
                          uVar27 = FUN_0c67ddb8(puVar10[4]);
                        }
                        else {
                          if (-1 < (int)(uVar9 << 0x18)) {
                            if ((uVar1 & 0x100) != 0) {
                              uVar27 = FUN_0c67de40(puVar10[4],puVar10[5]);
                              goto LAB_0c888a28;
                            }
                            FUN_0c124180(0x2cc8eadc,0x67c);
                          }
                          uVar27 = FUN_0c67de50(puVar10[4],puVar10[5]);
                        }
LAB_0c888a28:
                        uStack_40 = FUN_0c67e49c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
                        sVar18 = *(short *)(iStack_dc + -2);
                        goto LAB_0c888976;
                      }
                    }
                  }
                  else if (pcVar11 + -0x2cc86ea8 == (char *)*puVar10) {
                    puVar4 = (undefined4 *)puVar10[2];
                    goto LAB_0c8889de;
                  }
                }
                sVar18 = 3;
LAB_0c888976:
                unaff_r9 = (uint *)0x2cc9d588;
                pcVar7 = (char *)0x2cc9d588;
                do {
                  pcVar11 = pcVar7;
                  pcVar7 = pcVar11 + 1;
                } while (*pcVar11 != '\0');
                puVar15 = (uint *)(pcVar11 + -0x2cc9d588);
                puVar6 = puStack_80;
                if (sVar18 == 3) {
                  param_2 = (uint *)0x2cc9d588;
                  puVar21 = *(uint **)(iStack_dc + -8);
                  puVar6 = puVar21 + *(int *)(iStack_dc + -0x10) * 8;
                  puVar23 = (uint *)0x3;
                  do {
                    if (puVar21 == puVar6) goto LAB_0c888b3e;
                    if (-1 < (int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x15))
                    goto LAB_0c88859a;
                    if ((int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x13) < 0) {
                      puVar24 = puVar21;
                      if (puVar15 == (uint *)(0xd - (uint)*(byte *)((int)puVar21 + 0xd))) {
LAB_0c888a4e:
                        if ((puVar24 == (uint *)0x2cc9d588) ||
                           (iVar3 = FUN_0c130b48(0x2cc9d588), puStack_e8 = puVar15, iVar3 == 0))
                        goto LAB_0c888a60;
                      }
                    }
                    else if (puVar15 == (uint *)*puVar21) {
                      puVar24 = (uint *)puVar21[2];
                      goto LAB_0c888a4e;
                    }
                    puVar21 = puVar21 + 8;
                  } while( true );
                }
              }
            }
          }
        }
LAB_0c8885d2:
        puStack_80 = puVar6;
        uVar27 = FUN_0c124180(0x2cc8eadc,0x483,0);
        puVar15 = (uint *)((ulonglong)uVar27 >> 0x20);
        iVar3 = (int)uVar27 << 2;
        bVar26 = iVar3 < 0;
        if (bVar26) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        goto LAB_0c8886e0;
      }
    }
    goto LAB_0c88859a;
  }
  goto LAB_0c8884b0;
LAB_0c888a60:
  puVar6 = (uint *)((uint)*(ushort *)((int)puVar21 + 0x1e) << 0x15);
  if (-1 < (int)puVar6) {
LAB_0c888738:
    do {
      pcVar7 = (char *)0x0;
      FUN_0c124180(0x2cc8eadc,0x692);
      puVar15 = puVar6;
      unaff_r10 = puVar21;
      puVar6 = puStack_80;
LAB_0c888744:
      puStack_80 = puVar6;
      FUN_0c124180(0x2cc8eadc,0x66e);
      puVar21 = unaff_r10;
LAB_0c8886aa:
      if ((unaff_r10 != param_2) && (iVar3 = FUN_0c130b48(0x2cb34fd4), iVar3 != 0))
      goto LAB_0c88868c;
      puVar24 = puStack_e8;
      puVar6 = puStack_80;
      if (unaff_r9 == puVar21) goto LAB_0c8886f2;
      puStack_80 = (uint *)((uint)puVar15 | 0x24);
      puVar6 = (uint *)((uint)*(ushort *)((int)puVar21 + 0x1e) << 0x15);
      puVar23 = puStack_e8;
    } while (-1 < (int)puVar6);
    bVar26 = (int)((uint)*(ushort *)((int)puVar21 + 0x1e) << 0x13) < 0;
    iVar3 = param_1;
    if (!bVar26) {
      puVar15 = (uint *)puVar21[6];
    }
LAB_0c8886e0:
    if (bVar26) {
      puVar15 = puVar21 + 4;
    }
    uStack_3c = FUN_0c87b0a8(iVar3,puVar15);
    puVar24 = (uint *)(uint)*(ushort *)(iStack_dc + -2);
    puVar6 = puStack_80;
    goto LAB_0c8886f2;
  }
  if ((int)((uint)*(ushort *)((int)puVar21 + 0x1e) << 0x13) < 0) {
    puVar15 = puVar21 + 4;
  }
  else {
    puVar15 = (uint *)puVar21[6];
  }
  puVar6 = (uint *)func_0x0c4c85b0(puVar15);
  if (puVar6 < (uint *)0xb) {
    uStack_d0 = (uint *)CONCAT31(uStack_d0._1_3_,(char)((int)puVar6 << 1));
    iVar3 = (int)&uStack_d0 + 1;
    if (puVar6 != (uint *)0x0) goto LAB_0c888ea0;
  }
  else {
    puVar21 = (uint *)((uint)(puVar6 + 4) & 0xfffffff0);
    iVar3 = FUN_0c689664(puVar21);
    uStack_d0 = (uint *)((uint)puVar21 | 1);
    puStack_cc = puVar6;
    iStack_c8 = iVar3;
LAB_0c888ea0:
    iVar3 = func_0x0c4c7d80(iVar3,puVar15,puVar6);
  }
  *(byte *)(iVar3 + (int)puVar6) = 0;
  puStack_c4 = (uint *)0x0;
  puStack_c0 = (uint *)0x0;
  iStack_bc = 0;
  FUN_0c965e3c(&uStack_d0,&puStack_c4);
  puVar15 = puStack_c4;
  if ((int)puStack_c0 - (int)puStack_c4 != 0x18) {
    puVar23 = puStack_c0;
    if (puStack_c4 != (uint *)0x0) {
      while (puVar21 = puVar23, puVar15 != puVar21) {
        puVar23 = puVar21 + -3;
        if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
          FUN_0c688864(puVar21[-1],*puVar23 & 0xfffffffe);
        }
      }
LAB_0c888ed2:
      puStack_c0 = puVar15;
      FUN_0c688864(puStack_c4,iStack_bc - (int)puStack_c4);
    }
    if ((int)uStack_d0 << 0x1f < 0) {
      FUN_0c688864(iStack_c8,(uint)uStack_d0 & 0xfffffffe);
    }
LAB_0c8884b0:
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(puStack_44,uStack_4c & 0xfffffffe);
    }
    uVar14 = 1;
LAB_0c8884bc:
    piVar2 = piStack_a4;
    if (piStack_a4 != (int *)0x0) {
      iVar3 = *piStack_a4;
      while (iVar3 != 0) {
        if (piVar2[2] == iVar3) {
          *(undefined4 *)(iVar3 + 4) = 0;
          break;
        }
        iVar3 = *(int *)(iVar3 + 8);
        aod_alarm_cb();
        *piVar2 = iVar3;
      }
      if (piVar2[4] != 0) {
        FUN_0c688864(piVar2[4],1);
      }
      FUN_0c688864(piVar2,0x14);
    }
    aod_alarm_cb(iStack_98);
    if (iStack_9c != 0) {
      FUN_0c688864(iStack_9c,1);
    }
    return uVar14;
  }
  puStack_80 = (uint *)((uint)puStack_80 | 0x10);
  if ((int)((uint)(byte)*puStack_c4 << 0x1f) < 0) {
    pbVar5 = (byte *)puStack_c4[2];
  }
  else {
    pbVar5 = (byte *)((int)puStack_c4 + 1);
  }
  uStack_34 = FUN_0c87b0a8(param_1,pbVar5);
  if ((int)((uint)(byte)puStack_c4[3] << 0x1f) < 0) {
    pbVar5 = (byte *)puStack_c4[5];
  }
  else {
    pbVar5 = (byte *)((int)puStack_c4 + 0xd);
  }
  uStack_30 = FUN_0c87b0a8(param_1,pbVar5);
  puVar6 = puStack_c4;
  puVar15 = puStack_c0;
  if (puStack_c4 != (uint *)0x0) {
    while (puVar24 = puVar15, puVar6 != puVar24) {
      puVar15 = puVar24 + -3;
      if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
        FUN_0c688864(puVar24[-1],*puVar15 & 0xfffffffe);
      }
    }
    puStack_c0 = puVar6;
    FUN_0c688864(puStack_c4,iStack_bc - (int)puStack_c4);
  }
  if ((int)uStack_d0 << 0x1f < 0) {
    FUN_0c688864(iStack_c8,(uint)uStack_d0 & 0xfffffffe);
  }
LAB_0c888b3e:
  puVar15 = puStack_44;
  uVar9 = uStack_48;
  if (uStack_7c == 0 && puStack_80 == (uint *)0x0) goto LAB_0c8884b0;
  puVar10 = (undefined4 *)param_3[1];
  if ((undefined4 *)param_3[2] == puVar10) {
    uVar8 = param_3[2] - *param_3;
    iVar3 = (int)uVar8 >> 3;
    uVar9 = iVar3 * -0x45d1745d + 1;
    if (0x2e8ba2e < uVar9) {
LAB_0c888efa:
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar13 = 0x2e8ba2e;
    if (((uVar8 < 0x7fffff91) && (uVar13 = uVar9, uVar9 <= (uint)(iVar3 * 0x745d1746))) &&
       (uVar13 = iVar3 * 0x745d1746, iVar3 * 0x745d1746 == 0)) {
      iVar3 = 0;
      puVar21 = (uint *)0x0;
    }
    else {
      iVar3 = FUN_0c689664(uVar13 * 0x58);
      puVar21 = (uint *)(uVar13 * 0x58 + iVar3);
    }
    puVar15 = puStack_44;
    uVar9 = uStack_48;
    puVar6 = (uint *)(iVar3 + uVar8);
    if (puVar6 != (uint *)0x0) {
      *(uint **)(iVar3 + uVar8) = puStack_80;
      puVar6[1] = uStack_7c;
      puVar6[2] = uStack_78;
      puVar6[3] = uStack_74;
      puVar6[4] = uStack_70;
      puVar6[5] = uStack_6c;
      puVar6[6] = uStack_68;
      puVar6[7] = uStack_64;
      puVar6[8] = uStack_60;
      puVar6[9] = uStack_5c;
      puVar6[10] = uStack_58;
      puVar6[0xb] = uStack_54;
      puVar6[0xc] = uStack_50;
      if ((uStack_4c & 1) == 0) {
        uVar9 = unaff_r11[1];
        uVar8 = unaff_r11[2];
        puVar6[0xd] = *unaff_r11;
        puVar6[0xe] = uVar9;
        puVar6[0xf] = uVar8;
      }
      else {
        if (uStack_48 < 0xb) {
          *(char *)(puVar6 + 0xd) = (char)(uStack_48 << 1);
          uVar8 = (int)puVar6 + 0x35;
        }
        else {
          puStack_e8 = puStack_44;
          if (0xffffffef < uStack_48) goto LAB_0c888efa;
          uVar13 = uStack_48 + 0x10 & 0xfffffff0;
          uVar8 = FUN_0c689664(uVar13);
          puVar6[0xd] = uVar13 | 1;
          puVar6[0xe] = uVar9;
          puVar6[0xf] = uVar8;
        }
        func_0x0c4c7d80(uVar8,puVar15,uVar9 + 1);
      }
      puVar6[0x10] = uStack_40;
      puVar6[0x12] = uStack_38;
      puVar6[0x13] = uStack_34;
      puVar6[0x14] = uStack_30;
      puVar6[0x15] = (uint)puStack_2c;
      puVar6[0x11] = uStack_3c;
    }
    puVar22 = puVar6 + 0x16;
    puVar12 = (uint *)*param_3;
    puVar23 = (uint *)param_3[1];
    puVar24 = puVar23;
    puVar15 = puVar6;
    if (puVar23 != puVar12) {
      do {
        puVar25 = puVar24 + -0x16;
        puVar15[-0x16] = *puVar25;
        uVar9 = puVar24[-0x14];
        uVar8 = puVar24[-0x13];
        uVar13 = puVar24[-0x12];
        puVar15[-0x15] = puVar24[-0x15];
        puVar15[-0x14] = uVar9;
        puVar15[-0x13] = uVar8;
        puVar15[-0x12] = uVar13;
        uVar9 = puVar24[-0x10];
        uVar8 = puVar24[-0xf];
        uVar13 = puVar24[-0xe];
        puVar15[-0x11] = puVar24[-0x11];
        puVar15[-0x10] = uVar9;
        puVar15[-0xf] = uVar8;
        puVar15[-0xe] = uVar13;
        uVar9 = puVar24[-0xc];
        uVar8 = puVar24[-0xb];
        puVar15[-0xd] = puVar24[-0xd];
        puVar15[-0xc] = uVar9;
        puVar15[-0xb] = uVar8;
        puVar15[-10] = puVar24[-10];
        uVar9 = puVar24[-8];
        uVar8 = puVar24[-7];
        puVar15[-9] = puVar24[-9];
        puVar15[-8] = uVar9;
        puVar15[-7] = uVar8;
        puVar24[-9] = 0;
        puVar24[-8] = 0;
        puVar24[-7] = 0;
        puVar15[-6] = puVar24[-6];
        puVar15[-4] = puVar24[-4];
        puVar15[-3] = puVar24[-3];
        puVar15[-2] = puVar24[-2];
        puVar15[-1] = puVar24[-1];
        puVar15[-5] = puVar24[-5];
        puVar24 = puVar25;
        puVar15 = puVar15 + -0x16;
      } while (puVar12 != puVar25);
      puVar23 = puVar23 + -0x16;
      puVar6 = puVar6 + (((uint)((int)puVar23 - (int)puVar12) >> 3) * 0x1a2e8ba3 & 0x1fffffff) *
                        -0x16 + -0x16;
      puStack_e8 = puVar12;
    }
    iVar19 = *param_3;
    *param_3 = (int)puVar6;
    iVar3 = param_3[1];
    iVar20 = param_3[2];
    param_3[1] = (int)puVar22;
    param_3[2] = (int)puVar21;
    if (iVar19 == iVar3) {
      if (iVar19 == 0) goto LAB_0c888bba;
    }
    else {
      do {
        while (iVar17 = iVar3 + -0x58, (int)((uint)*(byte *)(iVar3 + -0x24) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(iVar3 + -0x1c),*(uint *)(iVar3 + -0x24) & 0xfffffffe);
          iVar3 = iVar17;
          if (iVar19 == iVar17) goto LAB_0c888d9a;
        }
        iVar3 = iVar17;
      } while (iVar19 != iVar17);
    }
LAB_0c888d9a:
    FUN_0c688864(iVar19,iVar20 - iVar19);
  }
  else {
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = puStack_80;
      puVar10[1] = uStack_7c;
      puVar10[2] = uStack_78;
      puVar10[3] = uStack_74;
      puVar10[4] = uStack_70;
      puVar10[5] = uStack_6c;
      puVar10[6] = uStack_68;
      puVar10[7] = uStack_64;
      puVar10[8] = uStack_60;
      puVar10[9] = uStack_5c;
      puVar10[10] = uStack_58;
      puVar10[0xb] = uStack_54;
      puVar10[0xc] = uStack_50;
      if ((int)(uStack_4c << 0x1f) < 0) {
        if (uStack_48 < 0xb) {
          *(char *)(puVar10 + 0xd) = (char)(uStack_48 << 1);
          iVar3 = (int)puVar10 + 0x35;
        }
        else {
          if (0xffffffef < uStack_48) goto LAB_0c888efa;
          puVar21 = (uint *)(uStack_48 + 0x10 & 0xfffffff0);
          puStack_e8 = puStack_44;
          iVar3 = FUN_0c689664(puVar21);
          puVar10[0xd] = (uint)puVar21 | 1;
          puVar10[0xe] = uVar9;
          puVar10[0xf] = iVar3;
        }
        func_0x0c4c7d80(iVar3,puVar15,uVar9 + 1);
      }
      else {
        uVar9 = unaff_r11[1];
        uVar8 = unaff_r11[2];
        puVar10[0xd] = *unaff_r11;
        puVar10[0xe] = uVar9;
        puVar10[0xf] = uVar8;
      }
      puVar10[0x10] = uStack_40;
      puVar10[0x13] = uStack_34;
      puVar10[0x14] = uStack_30;
      puVar10[0x11] = uStack_3c;
      puVar10[0x12] = uStack_38;
      puVar10[0x15] = puStack_2c;
      puVar23 = puStack_2c;
    }
    param_3[1] = (int)(puVar10 + 0x16);
  }
LAB_0c888bba:
  if ((int)(uStack_4c << 0x1f) < 0) goto LAB_0c888be2;
  while( true ) {
    iStack_dc = iStack_dc + 0x10;
    if (uStack_ac._2_2_ == 4) break;
    FUN_0c124180(0x2cc8eadc,0x5e5,0);
LAB_0c888be2:
    FUN_0c688864(puStack_44,uStack_4c & 0xfffffffe);
  }
  goto LAB_0c8883a0;
}


