// app_interconnection_disconnect @ 0xc0545b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c0d4760) */
/* WARNING: Removing unreachable block (ram,0x0c055a2e) */
/* WARNING: Removing unreachable block (ram,0x0c0d4762) */

uint * app_interconnection_disconnect(void)

{
  ushort *puVar1;
  uint *puVar2;
  ushort uVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  uint extraout_r1_06;
  uint extraout_r1_07;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  byte bVar15;
  char cVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined4 uVar19;
  uint *puVar20;
  code *pcVar21;
  byte *pbVar22;
  char cVar23;
  uint *puVar24;
  int iVar25;
  int iVar26;
  uint *puVar27;
  short *psVar28;
  int iVar29;
  uint uVar30;
  byte *pbVar31;
  uint *unaff_r9;
  uint uVar32;
  uint *puVar33;
  uint *puVar34;
  uint *in_r12;
  int *piVar35;
  int iVar36;
  bool bVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  ulonglong uVar41;
  uint *apuStack_a8 [3];
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  uint *puStack_90;
  int iStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  byte *pbStack_7c;
  uint *puStack_78;
  uint *puStack_74;
  uint *puStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  undefined8 uStack_60;
  uint *puStack_58;
  uint uStack_54;
  byte abStack_50 [8];
  undefined8 uStack_48;
  
  puStack_64 = (uint *)0x0;
  do {
    while( true ) {
      puVar4 = (uint *)FUN_0c03cabc(uRam2009795c,abStack_50,2,0);
      if ((int)puVar4 < 0) {
        return puVar4;
      }
      if (abStack_50[0] != 0x12) break;
      puVar4 = (uint *)((int)puStack_64 + 1);
      if (puStack_64 == (uint *)0xa) {
        func_0x0c06b0e8(4,0x2c5dc8db,0x2c5dcebb,0x49c);
        puVar4 = (uint *)0x0;
      }
      puStack_64 = puVar4;
      if (iRam20097ac0 != 0) {
        puStack_58 = (uint *)iRam200b41a8;
        if (iRam200b41a8 != 0) goto LAB_0c0547be;
        uVar10 = 500;
        uVar5 = 0x2c5dc1a1;
LAB_0c0547ba:
        func_0x0c064b8a(uVar5,uVar10,0);
LAB_0c0547be:
        bVar15 = *(char *)((int)puStack_58 + 0x62) + 1;
        *(byte *)((int)puStack_58 + 0x62) = bVar15;
        if (bVar15 == 1) {
          func_0x0c06b0e8(4,0x2c5dc903,0x2c5dcde9,0x1f9);
        }
        else if (100 < bVar15) {
          func_0x0c06b0e8(4,0x2c5dc919,0x2c5dcde9,0x1fd);
          *(undefined1 *)((int)puStack_58 + 0x62) = 1;
        }
LAB_0c0547e2:
        puVar4 = puRam200b4888;
        puVar27 = puRam200b4884;
        *(byte *)puRam200b4888 = 0x30;
        *(byte *)((int)puVar4 + 1) = 0;
        *(byte *)((int)puVar4 + 2) = 0;
        func_0x0c478ec2(puStack_58,puVar4,puVar27,3);
        uVar6 = FUN_0c04b93c(puVar27);
        if (0 < (int)uVar6) {
          if (0x3ff < (int)uVar6) {
            uVar6 = 0x400;
          }
          func_0x0c478ec2(puStack_58,puVar4,puVar27,uVar6 + 3);
          uVar7 = FUN_0c04b93c(puVar27);
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          func_0x0c4349f0(0x200b41ac,(byte *)((int)puVar27 + 3),uVar6);
          if (uVar6 != 0) {
            puStack_78 = (uint *)(uVar6 & 0xffff);
            puStack_6c = (uint *)0x0;
LAB_0c05484a:
            uVar6 = uRam200b45b0;
            uVar3 = *(ushort *)(uRam200b45b0 + 0x1658);
            if (uVar3 < 0x400) {
              puVar11 = (uint *)((uint)((int)puStack_6c + 1) & 0xffff);
              bVar15 = (byte)puStack_6c[0x802d06b];
              *(ushort *)(uRam200b45b0 + 0x1658) = uVar3 + 1;
              *(byte *)(uVar6 + uVar3) = bVar15;
              uVar6 = uRam200b45b0;
              puStack_6c = puVar11;
              if (*(char *)(uRam200b45b0 + 0x1666) == '\0') {
                if (*(char *)(uRam200b45b0 + 0x1668) == '\0') {
                  if (*(char *)(uRam200b45b0 + 0x1667) == '\0') {
                    if (*(char *)(uRam200b45b0 + 0x165a) == -0x4b) {
                      if (bVar15 != 0x62) {
LAB_0c05606e:
                        if (bVar15 == 0x24) {
                          puVar1 = (ushort *)(uRam200b45b0 + 0x1658);
                          *(undefined1 *)(uRam200b45b0 + 0x1666) = 1;
                          if (1 < *puVar1) {
                            func_0x0c4349f0(uVar6,(*puVar1 - 1) + uVar6,1);
                            *(undefined2 *)(uRam200b45b0 + 0x1658) = 1;
                          }
                        }
                        else {
                          *(byte *)(uRam200b45b0 + 0x165a) = bVar15;
                        }
                        goto LAB_0c0554ba;
                      }
                      *(undefined1 *)(uRam200b45b0 + 0x165a) = 0;
                      *(undefined1 *)(uVar6 + 0x1668) = 1;
                    }
                    else {
                      if ((*(char *)(uRam200b45b0 + 0x165a) != -0x50) || (bVar15 != 0))
                      goto LAB_0c05606e;
                      *(undefined1 *)(uRam200b45b0 + 0x165a) = 0;
                      *(undefined1 *)(uVar6 + 0x1667) = 1;
                    }
                    if (2 < *(ushort *)(uVar6 + 0x1658)) {
                      func_0x0c4349f0(uVar6,(*(ushort *)(uVar6 + 0x1658) - 2) + uVar6,2);
                      *(undefined2 *)(uRam200b45b0 + 0x1658) = 2;
                    }
                  }
                  else {
                    iVar12 = uRam200b45b0 + *(ushort *)(uRam200b45b0 + 0x1658);
                    if ((*(char *)(iVar12 + -2) == -0x50) && (*(char *)(iVar12 + -1) == '\x01')) {
                      if (*(int *)(uRam200b45b0 + 0x162c) != 0) {
                        (**(code **)(uRam200b45b0 + 0x164c))(uRam200b45b0 + 0x162c,uRam200b45b0);
                      }
                      uVar6 = uRam200b45b0;
                      *(undefined2 *)(uRam200b45b0 + 0x1658) = 0;
                      *(undefined1 *)(uVar6 + 0x1667) = 0;
                    }
                  }
                }
                else {
                  uVar7 = (uint)*(ushort *)(uRam200b45b0 + 0x1658);
                  if (uVar7 == *(ushort *)(uRam200b45b0 + 0x1664) + 8) {
                    cVar16 = '\0';
                    cVar23 = '\0';
                    puVar11 = (uint *)(uRam200b45b0 + 1);
                    do {
                      in_r12 = (uint *)((int)puVar11 + 1);
                      puVar27 = (uint *)((int)puVar11 - uRam200b45b0);
                      cVar23 = *(byte *)in_r12 + cVar23;
                      cVar16 = cVar16 + cVar23;
                      puVar11 = in_r12;
                    } while ((int)puVar27 <= (int)(*(ushort *)(uRam200b45b0 + 0x1664) + 3));
                    if ((*(char *)(uRam200b45b0 + uVar7 + -2) == cVar23) &&
                       (*(char *)(uRam200b45b0 + uVar7 + -1) == cVar16)) {
                      if (*(code **)(uRam200b45b0 + 0x166c) != (code *)0x0) {
                        iVar12 = (**(code **)(uRam200b45b0 + 0x166c))();
                        if (iVar12 != 0) goto LAB_0c055f7c;
                      }
                      gatts_conn_timeout_cb
                                (*(undefined2 *)(uRam200b45b0 + 0x165c),
                                 *(undefined2 *)(uRam200b45b0 + 0x1664),
                                 *(undefined4 *)(uRam200b45b0 + 0x1660));
                    }
                    else {
                      func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcf2a);
                    }
LAB_0c055f7c:
                    uVar6 = uRam200b45b0;
                    *(undefined2 *)(uRam200b45b0 + 0x165c) = 0;
                    *(undefined2 *)(uVar6 + 0x1658) = 0;
                    *(undefined2 *)(uVar6 + 0x1664) = 0;
                    *(undefined4 *)(uVar6 + 0x1660) = 0;
                    *(undefined1 *)(uVar6 + 0x1668) = 0;
                  }
                  else if (uVar7 == 6) {
                    *(ushort *)(uRam200b45b0 + 0x165c) =
                         (ushort)((*(ushort *)(uRam200b45b0 + 2) & 0xff) << 8) |
                         *(ushort *)(uRam200b45b0 + 2) >> 8;
                    *(uint *)(uVar6 + 0x1660) = uVar6 + 6;
                    *(undefined2 *)(uVar6 + 0x1664) = *(undefined2 *)(uVar6 + 4);
                  }
                }
                goto LAB_0c0554ba;
              }
              iVar12 = uRam200b45b0 + *(ushort *)(uRam200b45b0 + 0x1658);
              if ((*(char *)(iVar12 + -2) == '\r') && (*(char *)(iVar12 + -1) == '\n')) {
                *(undefined1 *)(uRam200b45b0 + *(ushort *)(uRam200b45b0 + 0x1658)) = 0;
                cVar16 = *(char *)(uRam200b45b0 + 3);
                puVar11 = puVar27;
                if (cVar16 == 'G') {
                  cVar23 = *(char *)(uRam200b45b0 + 4);
                  if (cVar23 == 'G') {
                    if (*(char *)(uRam200b45b0 + 5) == 'A') {
                      FUN_0c04b6e4(puRam200b45f4);
                      if ((cRam200b45c7 != '\0') && (uStack_54 = (uint)bRam200b45f0, uStack_54 == 0)
                         ) {
                        puVar27 = (uint *)0x200b45cc;
                        func_0x0c4349c0(iRam200b45fc,0,uRam200b45cc);
                        uRam200b45cc = uStack_54;
                        if (*(ushort *)(uRam200b45b0 + 0x1658) < 0x400) {
                          func_0x0c4349f0(iRam200b45fc);
                          uRam200b45cc = *(ushort *)(uRam200b45b0 + 0x1658) + uRam200b45cc;
                          *(undefined1 *)(iRam200b45fc + uRam200b45cc) = 0;
                          puVar11 = puVar27;
                          goto LAB_0c054a1a;
                        }
                      }
                      uStack_54 = 0;
                      puVar11 = puVar27;
                      goto LAB_0c054a1a;
                    }
                  }
                  else if (cVar23 == 'L') {
                    if (*(char *)(uRam200b45b0 + 5) == 'L') {
                      uStack_54 = 1;
                      goto LAB_0c054a1a;
                    }
                  }
                  else if (cVar23 == 'S') {
                    if (*(char *)(uRam200b45b0 + 5) == 'A') {
                      uStack_54 = 2;
                    }
                    else {
                      if (*(char *)(uRam200b45b0 + 5) != 'V') goto LAB_0c0549a2;
                      uStack_54 = 3;
                    }
                    goto LAB_0c054a1a;
                  }
                  goto LAB_0c0549a2;
                }
                if (cVar16 == 'R') {
                  if ((*(char *)(uRam200b45b0 + 4) != 'M') || (*(char *)(uRam200b45b0 + 5) != 'C'))
                  goto LAB_0c0549a2;
                  uStack_54 = 4;
                }
                else if (cVar16 == 'V') {
                  if ((*(char *)(uRam200b45b0 + 4) != 'T') || (*(char *)(uRam200b45b0 + 5) != 'G'))
                  goto LAB_0c0549a2;
                  uStack_54 = 5;
                }
                else if (cVar16 == 'Z') {
                  if ((*(char *)(uRam200b45b0 + 4) == 'D') && (*(char *)(uRam200b45b0 + 5) == 'A'))
                  {
                    uStack_54 = 6;
                  }
                  else {
LAB_0c0549a2:
                    if ((*(char *)(uRam200b45b0 + 1) == 'A') &&
                       ((((*(char *)(uRam200b45b0 + 2) == 'S' && (cVar16 == 'S')) &&
                         (*(char *)(uRam200b45b0 + 4) == 'E')) &&
                        (*(char *)(uRam200b45b0 + 5) == 'R')))) {
                      if (*(char *)(uRam200b45b0 + 6) == 'T') {
                        uStack_54 = 8;
                      }
                      else {
                        uStack_54 = 9;
                      }
                    }
                    else {
                      uStack_54 = 9;
                    }
                  }
                }
                else {
                  if (((cVar16 != 'E') || (*(char *)(uRam200b45b0 + 4) != 'P')) ||
                     (*(char *)(uRam200b45b0 + 5) != 'E')) goto LAB_0c0549a2;
                  uStack_54 = 7;
                }
LAB_0c054a1a:
                puVar33 = puRam200b45f8;
                puVar27 = puRam200b45f4;
                puStack_74 = (uint *)uRam200b45b0;
                puStack_70 = (uint *)(uint)*(ushort *)(uRam200b45b0 + 0x1658);
                if ((puRam200b45f8 == (uint *)0x0) || (puRam200b45f8[2] == 0)) {
                  uVar10 = 0x7b;
LAB_0c054a40:
                  uVar5 = 0x2c5dc176;
                  goto LAB_0c0547ba;
                }
                puVar34 = (uint *)puRam200b45f8[5];
                do {
                  puVar13 = (uint *)puVar33[3];
                  puStack_68 = puStack_70;
                  if ((int)puVar13 <= (int)puStack_70) {
                    puStack_68 = puVar13;
                  }
                  if (puVar33[2] == 0) {
                    uVar10 = 0xe2;
                    goto LAB_0c054a40;
                  }
                  pbVar17 = (byte *)((int)puStack_68 + puVar33[4] + 1);
                  pbVar18 = pbVar17;
                  if ((int)puVar13 <= (int)pbVar17) {
                    pbVar18 = (byte *)0x0;
                  }
                  if ((int)puVar13 <= (int)pbVar17) {
                    puVar33[4] = (uint)pbVar18;
                  }
                  func_0x0c4349f0(puVar33[2] + puVar33[4],puStack_74,puStack_68);
                  uVar7 = puVar33[4];
                  uVar6 = puVar33[2];
                  puVar33[4] = uVar7 + (int)puStack_68;
                  uStack_60 = uStack_60 & 0xffffffff00000000;
                  ((byte *)(uVar7 + (int)puStack_68))[uVar6] = 0;
LAB_0c054aae:
                  puVar13 = (uint *)(puVar33[2] + (int)(uint *)uStack_60);
                  iVar12 = puVar33[4] - (int)(uint *)uStack_60;
                  if (puVar13 != (uint *)0x0) {
                    uVar7 = 0;
                    unaff_r9 = (uint *)0x0;
                    puVar11 = (uint *)((int)puVar13 + iVar12);
LAB_0c054ac6:
                    if (puVar11 <= puVar13) goto code_r0x0c054acc;
                    uVar30 = (uint)(byte)*puVar13;
                    if (uVar30 == 0x24) {
                      if (unaff_r9 == (uint *)0x0) goto LAB_0c054b18;
                      goto LAB_0c054d28;
                    }
                    if (uVar30 != 0x2a) {
                      if (unaff_r9 != (uint *)0x0) {
                        uVar7 = uVar7 ^ uVar30;
                      }
                      goto LAB_0c054b18;
                    }
                    puVar4 = (uint *)((int)puVar13 + 5);
                    if (((puVar11 < puVar4) || (*(byte *)((int)puVar13 + 3) != 0xd)) ||
                       ((byte)puVar13[1] != 10)) goto LAB_0c054ad6;
                    uVar39 = screen_lock_state_monitor_init((byte *)((int)puVar13 + 1),2,0x10);
                    uVar6 = (uint)((ulonglong)uVar39 >> 0x20);
                    puVar4 = (uint *)((int)puVar11 - (int)puVar4);
                    unaff_r9 = (uint *)(iVar12 - (int)puVar4);
                    if (uVar7 != (uint)uVar39) goto LAB_0c054ace;
                    if (unaff_r9 == (uint *)0x0) goto LAB_0c054ad6;
                    puVar13 = (uint *)func_0x0c071170(0x10);
                    if (puVar13 == (uint *)0x0) goto LAB_0c0560ee;
                    iVar12 = (int)(uint *)uStack_60 + 1;
                    puVar11 = (uint *)(puVar33[2] + iVar12);
                    if (puVar11 == (uint *)0x0) {
                      uVar10 = 0x6e;
                      goto LAB_0c054b7a;
                    }
                    if ((int)(puVar33[4] - (int)(uint *)uStack_60) < 3) {
                      uVar6 = 0;
                    }
                    else {
                      iVar25 = func_0x0c06674e(puVar11,0x2c5dc92f,2);
                      if (iVar25 == 0) {
                        uVar6 = 1;
                      }
                      else {
                        iVar25 = func_0x0c06674e(puVar11,0x2c5dc932,2);
                        if (iVar25 == 0) {
                          uVar6 = 2;
                        }
                        else {
                          iVar25 = func_0x0c06674e(puVar11,0x2c5dc939,2);
                          if (iVar25 == 0) {
                            uVar6 = 4;
                          }
                          else {
                            iVar25 = func_0x0c06674e(puVar11,0x2c76f866,2);
                            if (iVar25 == 0) {
                              uVar6 = 8;
                            }
                            else {
                              iVar25 = func_0x0c06674e(puVar11,0x2c75cf8b,2);
                              if (iVar25 == 0) {
                                uVar6 = 0x10;
                              }
                              else {
                                iVar25 = func_0x0c06674e(puVar11,0x2c5dc935,2);
                                uVar6 = (uint)(iVar25 == 0) << 5;
                              }
                            }
                          }
                        }
                      }
                    }
                    puVar13[1] = uVar6;
                    iVar12 = puVar33[2] + iVar12;
                    if (iVar12 == 0) {
                      uVar10 = 0x96;
                      goto LAB_0c054b7a;
                    }
                    if ((int)(puVar33[4] - (int)(uint *)uStack_60) < 6) {
                      uVar7 = 0;
                    }
                    else {
                      iVar12 = iVar12 + 2;
                      iVar25 = func_0x0c06674e(iVar12,0x2c5dc938,3);
                      if (iVar25 == 0) {
                        uVar7 = 1;
                      }
                      else {
                        iVar25 = func_0x0c06674e(iVar12,0x2c5dc93c,3);
                        if (iVar25 == 0) {
                          uVar7 = 2;
                        }
                        else {
                          iVar25 = func_0x0c06674e(iVar12,0x2c5dc940,3);
                          if (iVar25 == 0) {
                            uVar7 = 4;
                          }
                          else {
                            iVar25 = func_0x0c06674e(iVar12,0x2c5dc944,3);
                            if (iVar25 == 0) {
                              uVar7 = 8;
                            }
                            else {
                              iVar25 = func_0x0c06674e(iVar12,0x2c5dc948,3);
                              if (iVar25 == 0) {
                                uVar7 = 0x10;
                              }
                              else {
                                iVar25 = func_0x0c06674e(iVar12,0x2c5dc94c,3);
                                if (iVar25 == 0) {
                                  uVar7 = 0x20;
                                }
                                else {
                                  iVar25 = func_0x0c06674e(iVar12,0x2c5dc950,3);
                                  if (iVar25 == 0) {
                                    uVar7 = 0x40;
                                  }
                                  else {
                                    iVar25 = func_0x0c06674e(iVar12,0x2c5dc954,3);
                                    if (iVar25 == 0) {
                                      uVar7 = 0x80;
                                    }
                                    else {
                                      iVar25 = func_0x0c06674e(iVar12,0x2c5dc958,3);
                                      if (iVar25 == 0) {
                                        uVar7 = 0x100;
                                      }
                                      else {
                                        iVar12 = func_0x0c06674e(iVar12,0x2c5dc95c,3);
                                        uVar7 = (uint)(iVar12 == 0) << 9;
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
                    *puVar13 = uVar7;
                    puVar13[2] = 0;
                    if (uVar7 == 0x20) {
                      uVar6 = func_0x0c071170(0x40);
                      puVar13[2] = uVar6;
                      if (uVar6 != 0) {
                        uVar39 = bluelet_init(puVar33[2] + (int)(uint *)uStack_60,unaff_r9,uVar6);
                        goto LAB_0c054dae;
                      }
                      goto LAB_0c0560e8;
                    }
                    if (0x20 < uVar7) {
                      if (uVar7 == 0x100) {
                        puVar11 = (uint *)func_0x0c071170(4);
                        puVar13[2] = (uint)puVar11;
                        if (puVar11 == (uint *)0x0) goto LAB_0c0560e8;
                        iVar12 = puVar33[2] + (int)(uint *)uStack_60;
                        if (iVar12 != 0) {
                          func_0x0c4349c0(puVar11,0,4);
                          FUN_0c04b348(iVar12,unaff_r9);
                          uVar39 = gatt_msg_dispatch(iVar12,unaff_r9,0x2c5dca5a,puVar11);
                          uVar6 = (uint)((ulonglong)uVar39 >> 0x20);
                          if ((int)uVar39 != 1) {
                            uVar10 = 0x2c5dca65;
                            goto LAB_0c054ebc;
                          }
                          goto LAB_0c054db4;
                        }
                        uVar10 = 0x10f;
                        goto LAB_0c054b7a;
                      }
                      if (uVar7 < 0x101) {
                        if (uVar7 == 0x40) {
                          uVar6 = func_0x0c071170(0x28);
                          puVar13[2] = uVar6;
                          if (uVar6 != 0) {
                            uVar39 = rfcomm_open_evt_handler
                                               (puVar33[2] + (int)(uint *)uStack_60,unaff_r9,uVar6);
                            goto LAB_0c054dae;
                          }
                        }
                        else {
                          if (uVar7 != 0x80) goto LAB_0c054d22;
                          uVar6 = func_0x0c071170(0x58);
                          puVar13[2] = uVar6;
                          if (uVar6 != 0) {
                            uVar39 = gatts_connection_state_changed_callback
                                               (puVar33[2] + (int)(uint *)uStack_60,unaff_r9,uVar6);
                            goto LAB_0c054dae;
                          }
                        }
                        goto LAB_0c0560e8;
                      }
                      if (uVar7 != 0x200) goto LAB_0c054d22;
                      puVar11 = (uint *)func_0x0c071170(0x1c);
                      puVar13[2] = (uint)puVar11;
                      if (puVar11 == (uint *)0x0) goto LAB_0c0560e8;
                      puVar4 = (uint *)(puVar33[2] + (int)(uint *)uStack_60);
                      if (puVar4 == (uint *)0x0) {
                        uVar10 = 0x22f;
                        goto LAB_0c054b7a;
                      }
                      iVar12 = func_0x0c06674e(puVar4,0x2c5dca78,0xc);
                      puVar24 = puVar11;
                      if (iVar12 != 0) goto LAB_0c054ec2;
                      func_0x0c4349c0(puVar11,0,0x1c);
                      FUN_0c04b348(puVar4,unaff_r9);
                      uVar39 = func_0x0c0669a4(puVar4,0x2c5dca85);
                      uVar7 = 0;
                      puVar4 = (uint *)0x0;
                      while( true ) {
                        uVar6 = (uint)((ulonglong)uVar39 >> 0x20);
                        if ((int)uVar39 == 0) break;
                        if ((5 < (int)puVar4) && ((uint)((int)puVar4 * -0x55555555) < 0x55555556)) {
                          uVar7 = uVar7 + 1;
                          func_0x0c0674b4((int)uVar39,0x2c7af0ac,puVar11 + uVar7);
                        }
                        uVar39 = func_0x0c0669a4(0,0x2c5dca85);
                        puVar4 = (uint *)((int)puVar4 + 1);
                      }
                      *puVar11 = uVar7;
LAB_0c054db4:
                      if (puVar33[1] != 0) {
                        *(uint **)(puVar33[1] + 0xc) = puVar13;
                      }
                      puVar33[1] = (uint)puVar13;
                      if (*puVar33 == 0) {
                        *puVar33 = (uint)puVar13;
                      }
                      puVar13[3] = 0;
                      goto LAB_0c054d28;
                    }
                    if (8 < uVar7) {
                      if (uVar7 != 0x10) goto LAB_0c054d22;
                      puVar11 = (uint *)func_0x0c071170(0x40);
                      puVar13[2] = (uint)puVar11;
                      if (puVar11 == (uint *)0x0) goto LAB_0c0560e8;
                      iVar12 = puVar33[2] + (int)(uint *)uStack_60;
                      if (iVar12 == 0) {
                        uVar10 = 0x1c2;
                        goto LAB_0c054b7a;
                      }
                      func_0x0c4349c0(puVar11,0,0x40);
                      FUN_0c04b348(iVar12,unaff_r9);
                      uVar39 = gatt_msg_dispatch(iVar12,unaff_r9,0x2c5dca05,puVar11);
                      uVar6 = (uint)((ulonglong)uVar39 >> 0x20);
                      if ((int)uVar39 == 8) {
                        if (((((byte)puVar11[2] != 0x54) || ((byte)puVar11[6] != 0x4d)) ||
                            ((byte)puVar11[10] != 0x4e)) || ((byte)puVar11[0xe] != 0x4b)) {
                          uVar10 = 0x2c5dca38;
                          goto LAB_0c054ebc;
                        }
                        goto LAB_0c054db4;
                      }
                      uVar10 = 0x2c5dca25;
LAB_0c054ebc:
                      bluelet_hidd_watch_deinit(uVar10);
                      puVar24 = puVar11;
                      goto LAB_0c054ec0;
                    }
                    if (uVar7 == 0) goto LAB_0c054d22;
                    switch(uVar7) {
                    case 1:
                      uVar6 = func_0x0c071170(0x80);
                      puVar13[2] = uVar6;
                      if (uVar6 == 0) break;
                      uVar39 = gatts_write_request_callback
                                         (puVar33[2] + (int)(uint *)uStack_60,unaff_r9,uVar6);
LAB_0c054dae:
                      uVar6 = (uint)((ulonglong)uVar39 >> 0x20);
                      puVar24 = puVar11;
                      if ((int)uVar39 == 0) {
LAB_0c054ec0:
                        puVar11 = (uint *)puVar13[2];
LAB_0c054ec2:
                        func_0x0c070790(puVar11);
                        puVar11 = puVar24;
                        goto LAB_0c054d22;
                      }
                      goto LAB_0c054db4;
                    case 2:
                      puVar11 = (uint *)func_0x0c071170(0x58);
                      puVar13[2] = (uint)puVar11;
                      if (puVar11 != (uint *)0x0) {
                        iVar12 = puVar33[2] + (int)(uint *)uStack_60;
                        if (iVar12 == 0) {
                          uVar10 = 0x14e;
                          goto LAB_0c054b7a;
                        }
                        func_0x0c4349c0(puVar11,0,0x58);
                        FUN_0c04b348(iVar12,unaff_r9);
                        uVar39 = gatt_msg_dispatch(iVar12,unaff_r9,0x2c5dc960,puVar11);
                        uVar6 = (uint)((ulonglong)uVar39 >> 0x20);
                        if ((int)uVar39 == 0x12) goto LAB_0c054db4;
                        uVar10 = 0x2c5dc99e;
                        goto LAB_0c054ebc;
                      }
                      break;
                    default:
LAB_0c054d22:
                      func_0x0c070790(puVar13);
                      uVar6 = extraout_r1_00;
                      goto LAB_0c054d28;
                    case 4:
                      puVar4 = (uint *)func_0x0c071170(0x5c);
                      puVar13[2] = (uint)puVar4;
                      if (puVar4 != (uint *)0x0) {
                        puVar11 = (uint *)(puVar33[2] + (int)(uint *)uStack_60);
                        if (puVar11 == (uint *)0x0) {
                          uVar10 = 0x16d;
                          goto LAB_0c054b7a;
                        }
                        func_0x0c4349c0(puVar4,0,0x5c);
                        FUN_0c04b348(puVar11,unaff_r9);
                        iVar12 = gatt_msg_dispatch(puVar11,unaff_r9,0x2c5dc9b1,puVar4);
                        uVar6 = (puVar4[1] - 1) * 4 + 3;
                        if ((int)puVar4[2] <= (int)uVar6) {
                          uVar7 = puVar4[2] + (puVar4[1] - 1) * -4;
                        }
                        if ((iVar12 < (int)(uVar7 * 4 + 3)) || (0x13 < iVar12)) {
                          uVar10 = 0x2c5dc9f2;
                          goto LAB_0c054ebc;
                        }
                        goto LAB_0c054db4;
                      }
                      break;
                    case 8:
                      uVar6 = func_0x0c071170(0x60);
                      puVar13[2] = uVar6;
                      if (uVar6 != 0) {
                        uVar39 = gattc_sm_discovery_service
                                           (puVar33[2] + (int)(uint *)uStack_60,unaff_r9,uVar6);
                        goto LAB_0c054dae;
                      }
                    }
LAB_0c0560e8:
                    func_0x0c070790(puVar13);
LAB_0c0560ee:
                    bluelet_hidd_watch_deinit(0x2c5dca88);
                    uVar6 = extraout_r1_07;
                    goto LAB_0c054aee;
                  }
LAB_0c054ad6:
                  if ((uint *)uStack_60 != (uint *)0x0) {
                    puVar33[4] = puVar33[4] - (int)(uint *)uStack_60;
                    func_0x0c4349f0(puVar33[2],puVar33[2] + (int)(uint *)uStack_60);
                    uVar6 = extraout_r1;
                  }
LAB_0c054aee:
                  puStack_70 = (uint *)((int)puStack_70 - (int)puStack_68);
                } while (puStack_70 != (uint *)0x0);
LAB_0c054af8:
                if (puVar33[2] == 0) {
                  uVar10 = 0x201;
                  goto LAB_0c054a40;
                }
                puVar8 = (undefined4 *)*puVar33;
                if (puVar8 == (undefined4 *)0x0) goto LAB_0c055380;
                uVar6 = puVar8[3];
                puVar13 = (uint *)puVar8[2];
                puVar24 = (uint *)*puVar8;
                *puVar33 = uVar6;
                if (uVar6 == 0) {
                  puVar33[1] = 0;
                }
                uVar7 = 0xc055a4f;
                uVar41 = func_0x0c070790();
                uVar6 = (uint)(uVar41 >> 0x20);
                puVar9 = (uint *)uVar41;
                if (puVar24 == (uint *)0x0) goto LAB_0c055380;
                if (puVar24 == (uint *)0x20) {
                  puVar33[6] = puVar33[6] | 0x20;
                  if ((puVar13 == (uint *)0x0) || (puVar34 == (uint *)0x0)) {
                    uVar10 = 0x30c;
LAB_0c054b7a:
                    uVar5 = 0x2c5dc410;
                    goto LAB_0c0547ba;
                  }
                  uVar6 = *puVar13;
                  uVar7 = puVar13[1];
                  func_0x0c4860d8(uVar6,uVar7,0,0x40c38800);
                  iVar12 = func_0x0c486638();
                  uVar39 = func_0x0c486004(iVar12 % 1000000);
                  uVar39 = func_0x0c48632c((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),0,0x404e0000
                                          );
                  uVar39 = func_0x0c48632c((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),0,0x40c38800
                                          );
                  func_0x0c48632c(uVar6,uVar7,0,0x40590000);
                  func_0x0c486638();
                  uVar40 = func_0x0c486004();
                  uStack_60 = func_0x0c485d6c((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),
                                              (int)uVar40,(int)((ulonglong)uVar40 >> 0x20));
                  uVar6 = puVar13[4];
                  uVar7 = puVar13[5];
                  func_0x0c4860d8(uVar6,uVar7,0,0x40c38800);
                  iVar12 = func_0x0c486638();
                  uVar39 = func_0x0c486004(iVar12 % 1000000);
                  uVar39 = func_0x0c48632c((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),0,0x404e0000
                                          );
                  uVar39 = func_0x0c48632c((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),0,0x40c38800
                                          );
                  func_0x0c48632c(uVar6,uVar7,0,0x40590000);
                  func_0x0c486638();
                  uVar40 = func_0x0c486004();
                  uVar39 = func_0x0c485d6c((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),(int)uVar40,
                                           (int)((ulonglong)uVar40 >> 0x20));
                  unaff_r9 = (uint *)((ulonglong)uVar39 >> 0x20);
                  puVar4 = (uint *)uVar39;
                  uVar6 = puVar13[8];
                  uVar7 = puVar13[9];
                  uVar30 = puVar13[10];
                  puVar34[1] = puVar13[7];
                  puVar34[2] = uVar6;
                  puVar34[3] = uVar7;
                  puVar34[4] = uVar30;
                  uVar6 = puVar13[0xc];
                  uVar7 = puVar13[0xd];
                  puVar34[5] = puVar13[0xb];
                  puVar34[6] = uVar6;
                  puVar34[7] = uVar7;
                  if ((byte)puVar13[2] != 0x4e) {
                    apuStack_a8[2] = (uint *)uStack_60;
                    iStack_9c = uStack_60._4_4_ + -0x80000000;
                    uStack_60 = CONCAT44(iStack_9c,(uint *)uStack_60);
                  }
                  *(ulonglong *)(puVar34 + 0x4a) = uStack_60;
                  if ((byte)puVar13[6] != 0x45) {
                    unaff_r9 = unaff_r9 + -0x20000000;
                    apuStack_a8[0] = puVar4;
                    apuStack_a8[1] = unaff_r9;
                  }
                  puVar34[0x4c] = (uint)puVar4;
                  puVar34[0x4d] = (uint)unaff_r9;
                  uVar6 = *puVar34 | 0x20;
                }
                else {
                  if ((int)puVar24 < 0x21) {
                    if ((int)puVar24 < 9) {
                      if (0 < (int)puVar24) {
                        puVar20 = (uint *)((int)puVar24 + -1);
                        bVar37 = SBORROW4((int)puVar20,7);
                        puVar2 = puVar24 + -2;
                        puVar14 = (uint *)&UNK_0c055a78;
                        switch(puVar20) {
                        case (uint *)0x0:
                          goto code_r0x0c0d51dc;
                        case (uint *)0x1:
                          puStack_58 = puVar9;
                          goto code_r0x0c0d54cc;
                        case (uint *)0x2:
                        case (uint *)0x4:
                        case (uint *)0x5:
                        case (uint *)0x6:
                          *puVar11 = uVar6;
                          puVar11[1] = (uint)&UNK_0c055a78;
                          puVar11 = puVar11 + 2;
                          goto code_r0x0c0d513a;
                        case (uint *)0x3:
                          goto code_r0x0c0d558e;
                        case (uint *)0x7:
                          goto code_r0x0c0d562c;
                        }
                      }
                    }
                    else if (puVar24 == (uint *)0x10) {
                      puVar33[6] = puVar33[6] | 0x10;
                      if ((puVar13 != (uint *)0x0) && (puVar34 != (uint *)0x0)) {
                        uVar6 = puVar13[1];
                        puVar34[0x52] = *puVar13;
                        puVar34[0x53] = uVar6;
                        uVar6 = puVar13[5];
                        puVar34[0x54] = puVar13[4];
                        puVar34[0x55] = uVar6;
                        uVar6 = puVar13[0xd];
                        puVar34[0x50] = puVar13[0xc];
                        puVar34[0x51] = uVar6;
                        uVar6 = *puVar34 | 0x10;
                        goto LAB_0c055588;
                      }
                      uVar10 = 0x2fb;
                      goto LAB_0c054b7a;
                    }
                    goto LAB_0c055138;
                  }
                  if (puVar24 == (uint *)0x100) {
                    puVar33[6] = puVar33[6] | 0x100;
                    if ((puVar13 == (uint *)0x0) || (puVar34 == (uint *)0x0)) {
                      uVar10 = 0x26a;
                      goto LAB_0c054b7a;
                    }
                    puVar34[0x32] = *puVar13;
                    uVar6 = *puVar34 | 0x100;
                  }
                  else {
                    if (0x100 < (int)puVar24) {
                      if (puVar24 != (uint *)0x200) goto LAB_0c055138;
                      puVar33[6] = puVar33[6] | 0x200;
                      if ((puVar13 == (uint *)0x0) || (puVar34 == (uint *)0x0)) {
                        uVar10 = 0x334;
                        goto LAB_0c054b7a;
                      }
                      uVar6 = puVar34[0x121];
                      puVar11 = puVar13;
                      for (iVar12 = 0; iVar12 < (int)*puVar13; iVar12 = iVar12 + 1) {
                        puVar11 = puVar11 + 1;
                        puVar34[uVar6 + iVar12 + 0x122] = *puVar11;
                      }
                      puVar34[0x121] = uVar6 + *puVar13;
                      goto LAB_0c055138;
                    }
                    if (puVar24 == (uint *)0x40) {
                      puVar33[6] = puVar33[6] | 0x40;
                      if ((puVar13 != (uint *)0x0) && (puVar34 != (uint *)0x0)) {
                        uVar6 = puVar13[1];
                        uVar7 = puVar13[2];
                        uVar30 = puVar13[3];
                        puVar34[1] = *puVar13;
                        puVar34[2] = uVar6;
                        puVar34[3] = uVar7;
                        puVar34[4] = uVar30;
                        uVar6 = puVar13[5];
                        uVar7 = puVar13[6];
                        puVar34[5] = puVar13[4];
                        puVar34[6] = uVar6;
                        puVar34[7] = uVar7;
                        puVar34[1] = puVar13[8] - 0x76c;
                        puVar34[2] = *(byte *)((int)puVar13 + 0x1d) - 1;
                        puVar34[3] = (uint)(byte)puVar13[7];
                        uVar6 = *puVar34 | 0x40;
                        goto LAB_0c055588;
                      }
                      uVar10 = 0x329;
                      goto LAB_0c054b7a;
                    }
                    if (puVar24 != (uint *)0x80) goto LAB_0c055138;
                    puVar33[6] = puVar33[6] | 0x80;
                    if ((puVar13 == (uint *)0x0) || (puVar34 == (uint *)0x0)) {
                      uVar10 = 0x260;
                      goto LAB_0c054b7a;
                    }
                    uVar6 = puVar13[0x11];
                    puVar34[0x34] = puVar13[0x10];
                    puVar34[0x35] = uVar6;
                    uVar6 = puVar13[0x13];
                    puVar34[0x36] = puVar13[0x12];
                    puVar34[0x37] = uVar6;
                    uVar6 = puVar13[0x15];
                    puVar34[0x38] = puVar13[0x14];
                    puVar34[0x39] = uVar6;
                    uVar6 = *puVar34 | 0x80;
                  }
                }
LAB_0c055588:
                *puVar34 = uVar6;
LAB_0c055138:
                puVar11 = (uint *)0x0;
                func_0x0c070790(puVar13);
                uVar6 = extraout_r1_01;
                if ((int)(*puVar34 << 0x1c) < 0) goto code_r0x0c055356;
                goto LAB_0c054af8;
              }
            }
            else {
              *(undefined1 *)(uRam200b45b0 + 0x165a) = 0;
              *(undefined2 *)(uVar6 + 0x165c) = 0;
              *(undefined2 *)(uVar6 + 0x1658) = 0;
              *(undefined4 *)(uVar6 + 0x1660) = 0;
              *(undefined4 *)(uVar6 + 0x1664) = 0;
              *(undefined1 *)(uVar6 + 0x1668) = 0;
            }
            goto LAB_0c0554ba;
          }
        }
      }
      if (puStack_64 == (uint *)0x0) {
        FUN_0c04b734();
        func_0x0c06b0e8(4,0x2c5dcc83,0x2c5dcebb,0x4a3);
      }
    }
    uVar38 = func_0x0c06b0e8(4,0x2c5dc8c6,0x2c5dcebb,0x465);
    puVar4 = (uint *)uVar38;
    uVar39 = uRam200b3fa0;
    uVar40 = uRam200b4048;
    switch(abStack_50[0] - 1) {
    case 0:
      func_0x0c0d2228(puVar4,(uint)((ulonglong)uVar38 >> 0x20) & 0xff);
      puVar4 = (uint *)0x2c5dc8c6;
    case 1:
      func_0x0c083370(puVar4);
      puVar4 = (uint *)0x2710;
    case 2:
      func_0x0c06e82c(puVar4);
      return (uint *)0x1;
    case 3:
    case 4:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xf:
    case 0x10:
      func_0x0c070790();
      func_0x0c070790(0x20097958);
      func_0x0c0d2228(0x2c63be51);
      return (uint *)0x1;
    case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xe:
    case 0x14:
      puRam2c5dc8ce = &UNK_0c05460c;
      uRam2c5dc8d2 = 0x2c5dc8c6;
      uRam2c5dc8d6 = 0x20097958;
      software_bkpt(0xf5);
      ppuRam2c5dc8da = apuStack_a8;
      uRam2c5dc8c6 = uVar38;
    case 0x15:
      iVar12 = FUN_0c045370();
      if (iVar12 < 0) {
        puVar4 = (uint *)0x0;
        uVar39 = uRam2c5dc8c6;
        uVar40 = uRam200b3fa0;
        uVar38 = uRam200b4048;
      }
      else {
        if (iVar12 == 1) {
          puVar4 = (uint *)0x2c63bf3a;
        }
        else {
          puVar4 = (uint *)0x2c63bf54;
        }
code_r0x0c0d4774:
        func_0x0c0d2228(puVar4);
        func_0x0c0d2228(0x2c63bf71);
        puVar4 = (uint *)0x1;
        uVar39 = uRam2c5dc8c6;
        uVar40 = uRam200b3fa0;
        uVar38 = uRam200b4048;
      }
      uRam200b4048._4_4_ = (undefined4)((ulonglong)uVar38 >> 0x20);
      uRam200b4048._0_4_ = (undefined4)uVar38;
      uRam200b3fa0._4_4_ = (undefined4)((ulonglong)uVar40 >> 0x20);
      uRam200b3fa0._0_4_ = (undefined4)uVar40;
      uRam2c5dc8c6._4_4_ = (undefined4)((ulonglong)uVar39 >> 0x20);
      uRam2c5dc8c6._0_4_ = (undefined4)uVar39;
      return puVar4;
    case 0x11:
      goto code_r0x0c0d4774;
    case 0x13:
      iStack_98 = abStack_50[0] - 1;
      func_0x0c2fe1b4(0x2c5dc8c6,0xe08,&iStack_9c);
      puVar4 = (uint *)0x2c5dc8c6;
    case 5:
      func_0x0c2fdba4(puVar4);
      puVar4 = (uint *)0x2c63bf11;
    case 6:
      func_0x0c0d2228(puVar4);
      puVar4 = (uint *)0x1;
      uVar39 = uRam200b3fa0;
      uVar40 = uRam200b4048;
    case 0x12:
      uRam200b4048._4_4_ = (undefined4)((ulonglong)uVar40 >> 0x20);
      uRam200b4048._0_4_ = (undefined4)uVar40;
      uRam200b3fa0._4_4_ = (undefined4)((ulonglong)uVar39 >> 0x20);
      uRam200b3fa0._0_4_ = (undefined4)uVar39;
      return puVar4;
    }
  } while( true );
code_r0x0c054acc:
  if (puVar13 != (uint *)0x0) goto LAB_0c054ad6;
LAB_0c054ace:
  if (unaff_r9 == (uint *)0x0) goto LAB_0c054ad6;
LAB_0c054d28:
  uStack_60 = CONCAT44(uStack_60._4_4_,(byte *)((int)(uint *)uStack_60 + (int)unaff_r9));
  goto LAB_0c054aae;
LAB_0c054b18:
  unaff_r9 = (uint *)((int)unaff_r9 + 1);
  puVar13 = (uint *)((int)puVar13 + 1);
  goto LAB_0c054ac6;
code_r0x0c0d54cc:
  if ((int)puVar2 < 0 == bVar37) {
    in_r12 = puVar20;
  }
  puVar11 = (uint *)((int)puVar11 + 1);
  if ((int)puStack_74 <= (int)puVar11) {
    unaff_r9 = (uint *)0x0;
    piVar35 = (int *)&stack0x00000120;
    for (iVar12 = 0; iVar12 < (int)puStack_74; iVar12 = iVar12 + 1) {
      if (*piVar35 <= (int)in_r12) {
        (&stack0x00000020)[(int)unaff_r9] = (char)iVar12;
        unaff_r9 = (uint *)((int)unaff_r9 + 1);
      }
      piVar35 = piVar35 + 1;
    }
    iVar12 = 0x80;
    puVar8 = (undefined4 *)&stack0x00000120;
    do {
      iVar12 = iVar12 + -1;
      *puVar8 = 0x7fffffff;
      puVar8 = puVar8 + 1;
    } while (iVar12 != 0);
    pbStack_7c = &stack0x00000020;
    for (puStack_70 = (uint *)0x0; puStack_70 != unaff_r9;
        puStack_70 = (uint *)((int)puStack_70 + 1)) {
      puVar24 = (uint *)(uint)*(byte *)((int)puVar34 + 0x29);
      uVar7 = (uint)*pbStack_7c;
      puVar11 = (uint *)puVar34[0x22];
      iVar12 = *(int *)(*(int *)((int)puVar24 * 4 + 0x2c63f25c) * 4 + 0x2c63ef9c);
      puVar14 = (uint *)(iVar12 * ((int)puStack_64 - (uint)*(byte *)(*puVar11 + uVar7)));
      puVar13 = *(uint **)(*(int *)((int)puVar24 * 4 + 0x2c63f1d4) * 4 + 0x2c63ef9c);
      uVar41 = (ulonglong)CONCAT14(*(undefined1 *)(puVar11[1] + uVar7),iVar12);
      puVar20 = puStack_68;
      pbStack_7c = pbStack_7c + 1;
code_r0x0c0d558e:
      iVar12 = (int)uVar41;
      iVar25 = (int)puVar13 * ((int)puVar20 - (int)(uVar41 >> 0x20));
      iVar26 = *(int *)(*(int *)((int)puVar24 * 4 + 0x2c63f190) * 4 + 0x2c63ef9c);
      iVar29 = iVar26 * ((int)puStack_6c - (uint)*(byte *)(puVar11[2] + uVar7));
      puVar24 = (uint *)(iVar29 * iVar29 + (int)puVar14 * (int)puVar14 + iVar25 * iVar25);
      puStack_78 = (uint *)(iVar12 * iVar12 * 0x40 + iVar12 * (int)puVar14 * 0x10);
      puStack_90 = (uint *)((int)puVar13 * (int)puVar13 * 0x10 + (int)puVar13 * iVar25 * 8);
      iStack_94 = iVar26 * iVar26 * 0x40 + iVar26 * iVar29 * 0x10;
      uVar6 = 0;
      iStack_98 = iVar26 * iVar26 * 0x80;
      iStack_9c = (int)puVar13 * (int)puVar13 * 0x20;
      apuStack_a8[2] = (uint *)(iVar12 * iVar12 * 0x80);
      puVar20 = (uint *)&stack0x00000120;
      do {
        in_r12 = (uint *)(uVar6 + 0x48 + (int)apuStack_a8);
        apuStack_a8[0] = puVar20 + 0x20;
        puVar11 = puStack_90;
        puVar33 = puVar24;
        do {
          apuStack_a8[1] = puVar20 + 3;
          puVar4 = puVar20 + -1;
          puVar27 = puVar24;
          iVar12 = iStack_94;
          puStack_74 = in_r12;
          do {
            puVar4 = puVar4 + 1;
            if ((int)puVar27 < (int)*puVar4) {
              *puVar4 = (uint)puVar27;
              *(byte *)puStack_74 = (byte)uVar7;
            }
            puVar27 = (uint *)((int)puVar27 + iVar12);
            iVar12 = iVar12 + iStack_98;
            puStack_74 = (uint *)((int)puStack_74 + 1);
          } while (puVar4 != apuStack_a8[1]);
          puVar24 = (uint *)((int)puVar24 + (int)puVar11);
          puVar11 = (uint *)((int)puVar11 + iStack_9c);
          puVar20 = puVar20 + 4;
          puVar14 = apuStack_a8[0];
code_r0x0c0d562c:
          in_r12 = in_r12 + 1;
        } while (puVar20 != puVar14);
        puVar24 = (uint *)((int)puVar33 + (int)puStack_78);
        uVar6 = uVar6 + 0x20;
        puStack_78 = (uint *)((int)puStack_78 + (int)apuStack_a8[2]);
      } while (uVar6 != 0x80);
    }
    iVar12 = 0;
    pbVar18 = (byte *)&uStack_60;
    puVar4 = (uint *)(iStack_8c + (uStack_80 & 0xfffffffc) * 4);
    do {
      pbVar17 = pbVar18 + 0x20;
      iVar25 = (uStack_84 & 0xfffffff8) << 6;
      do {
        pbVar31 = pbVar18 + 4;
        pbVar22 = pbVar18;
        psVar28 = (short *)(puVar4[iVar12] + (uStack_88 & 0xfffffffc) * 2 + iVar25);
        do {
          pbVar18 = pbVar22 + 1;
          *psVar28 = *pbVar22 + 1;
          pbVar22 = pbVar18;
          psVar28 = psVar28 + 1;
        } while (pbVar18 != pbVar31);
        iVar25 = iVar25 + 0x40;
      } while (pbVar18 != pbVar17);
      iVar12 = iVar12 + 1;
    } while (iVar12 != 4);
    return puVar4;
  }
  piVar35 = (int *)puVar34[0x22];
  uVar7 = (uint)*(byte *)((int)puVar34 + 0x29);
  uVar6 = (uint)*(byte *)(*piVar35 + (int)puVar11);
  iVar12 = *(int *)(*(int *)(uVar7 * 4 + 0x2c63f25c) * 4 + 0x2c63ef9c);
  if ((int)uVar6 < (int)puStack_64) {
    iVar25 = iVar12 * (uVar6 - (int)puStack_64);
    iVar25 = iVar25 * iVar25;
    puVar4 = puStack_70;
code_r0x0c0d5466:
    iVar12 = iVar12 * (uVar6 - (int)puVar4);
    iVar12 = iVar12 * iVar12;
  }
  else {
    if ((int)puStack_70 < (int)uVar6) {
      iVar25 = iVar12 * (uVar6 - (int)puStack_70);
      iVar25 = iVar25 * iVar25;
      puVar4 = puStack_64;
      goto code_r0x0c0d5466;
    }
    iVar25 = 0;
    puVar4 = puStack_70;
    if ((int)puStack_78 < (int)uVar6) {
      puVar4 = puStack_64;
    }
    iVar12 = iVar12 * (uVar6 - (int)puVar4);
    iVar12 = iVar12 * iVar12;
  }
  uVar6 = (uint)*(byte *)(piVar35[1] + (int)puVar11);
  iVar29 = *(int *)(*(int *)(uVar7 * 4 + 0x2c63f1d4) * 4 + 0x2c63ef9c);
  if ((int)uVar6 < (int)puStack_68) {
    iVar26 = iVar29 * (uVar6 - (int)puStack_68);
    iVar25 = iVar26 * iVar26 + iVar25;
code_r0x0c0d548e:
    puVar4 = puVar9;
  }
  else {
    puVar4 = puStack_68;
    if ((int)puVar9 < (int)uVar6) {
      iVar26 = iVar29 * (uVar6 - (int)puVar9);
      iVar25 = iVar26 * iVar26 + iVar25;
    }
    else if ((int)uVar6 <= (int)pbStack_7c) goto code_r0x0c0d548e;
  }
  iVar29 = iVar29 * (uVar6 - (int)puVar4);
  uVar6 = (uint)*(byte *)(piVar35[2] + (int)puVar11);
  iVar26 = *(int *)(*(int *)(uVar7 * 4 + 0x2c63f190) * 4 + 0x2c63ef9c);
  if ((int)uVar6 < (int)puStack_6c) {
    iVar36 = iVar26 * (uVar6 - (int)puStack_6c);
    iVar25 = iVar36 * iVar36 + iVar25;
code_r0x0c0d54ba:
    puVar4 = puVar13;
  }
  else {
    puVar4 = puStack_6c;
    if ((int)puVar13 < (int)uVar6) {
      iVar36 = iVar26 * (uVar6 - (int)puVar13);
      iVar25 = iVar36 * iVar36 + iVar25;
    }
    else if ((int)uVar6 <= (int)puStack_90) goto code_r0x0c0d54ba;
  }
  iVar26 = iVar26 * (uVar6 - (int)puVar4);
  puVar20 = (uint *)(iVar26 * iVar26 + iVar29 * iVar29 + iVar12);
  bVar37 = SBORROW4((int)in_r12,(int)puVar20);
  puVar2 = (uint *)((int)in_r12 - (int)puVar20);
  *(int *)(&stack0x00000120 + (int)puVar11 * 4) = iVar25;
  goto code_r0x0c0d54cc;
code_r0x0c0d51dc:
  for (; puVar27 = puVar13, (int)unaff_r9 <= (int)puVar24; unaff_r9 = (uint *)((int)unaff_r9 + 1)) {
    if ((short)*puVar9 != 0) {
      *(uint **)(uVar6 + 8) = puVar14;
      puVar4 = puVar14;
      if ((int)puVar13 <= (int)puVar14) goto code_r0x0c0d50d6;
      goto code_r0x0c0d520a;
    }
    puVar9 = (uint *)((int)puVar9 + 2);
  }
  puVar4 = (uint *)((int)puVar4 + 1);
  while (iStack_9c < (int)puVar4) {
    puVar14 = (uint *)((int)puVar14 + 1);
    puVar4 = apuStack_a8[2];
    if ((int)puVar13 < (int)puVar14) {
code_r0x0c0d520a:
      do {
        puVar14 = puVar4;
        apuStack_a8[2] = puVar27;
        for (puVar4 = puVar20; (int)puVar4 <= iStack_9c; puVar4 = (uint *)((int)puVar4 + 1)) {
          psVar28 = (short *)((int)puVar34 +
                             *(int *)(uVar7 + (int)puVar4 * 4) + (int)apuStack_a8[2] * 0x40);
          for (puVar27 = in_r12; (int)puVar27 <= (int)puVar24; puVar27 = (uint *)((int)puVar27 + 1))
          {
            if (*psVar28 != 0) {
              *(uint **)(uVar6 + 0xc) = apuStack_a8[2];
              puVar13 = apuStack_a8[2];
              goto code_r0x0c0d50d6;
            }
            psVar28 = psVar28 + 1;
          }
        }
        puVar27 = (uint *)((int)apuStack_a8[2] + -1);
        puVar4 = puVar14;
      } while ((int)puVar14 <= (int)apuStack_a8[2] + -1);
code_r0x0c0d50d6:
      puVar9 = in_r12;
      if ((int)in_r12 < (int)puVar24) {
        do {
          for (puVar4 = puVar20; puVar27 = puVar24, (int)puVar4 <= iStack_9c;
              puVar4 = (uint *)((int)puVar4 + 1)) {
            for (puVar11 = puVar14; (int)puVar11 <= (int)puVar13;
                puVar11 = (uint *)((int)puVar11 + 1)) {
              if (*(short *)(*(int *)(uVar7 + (int)puVar4 * 4) + (int)puVar9 * 2 +
                            (int)puVar11 * 0x40) != 0) {
                *(uint **)(uVar6 + 0x10) = puVar9;
                in_r12 = puVar9;
                if ((int)puVar24 <= (int)puVar9) goto code_r0x0c0d50de;
                goto code_r0x0c0d529c;
              }
            }
          }
          puVar9 = (uint *)((int)puVar9 + 1);
        } while ((int)puVar9 <= (int)puVar24);
code_r0x0c0d529c:
        do {
          puVar9 = in_r12;
          for (puVar4 = puVar20; (int)puVar4 <= iStack_9c; puVar4 = (uint *)((int)puVar4 + 1)) {
            for (puVar11 = puVar14; (int)puVar11 <= (int)puVar13;
                puVar11 = (uint *)((int)puVar11 + 1)) {
              if (*(short *)(*(int *)(uVar7 + (int)puVar4 * 4) + (int)puVar27 * 2 +
                            (int)puVar11 * 0x40) != 0) {
                *(uint **)(uVar6 + 0x14) = puVar27;
                puVar24 = puVar27;
                goto code_r0x0c0d50de;
              }
            }
          }
          puVar27 = (uint *)((int)puVar27 + -1);
          in_r12 = puVar9;
        } while ((int)puVar9 <= (int)puVar27);
      }
code_r0x0c0d50de:
      uVar30 = (uint)*(byte *)((int)apuStack_a8[1] + 0x29);
      iVar29 = *(int *)(*(int *)(uVar30 * 4 + 0x2c63f25c) * 4 + 0x2c63ef9c) *
               (iStack_9c - (int)puVar20) * 8;
      iVar25 = *(int *)(*(int *)(uVar30 * 4 + 0x2c63f1d4) * 4 + 0x2c63ef9c) *
               ((int)puVar13 - (int)puVar14) * 4;
      puVar4 = (uint *)0x0;
      iVar12 = *(int *)(*(int *)(uVar30 * 4 + 0x2c63f190) * 4 + 0x2c63ef9c) *
               ((int)puVar24 - (int)puVar9) * 8;
      puVar11 = (uint *)(iVar12 * iVar12 + iVar29 * iVar29 + iVar25 * iVar25);
code_r0x0c0d513a:
      *(uint **)(uVar6 + 0x18) = puVar11;
      for (; puVar27 = puVar14, (int)puVar20 <= iStack_9c; puVar20 = (uint *)((int)puVar20 + 1)) {
        for (; (int)puVar27 <= (int)puVar13; puVar27 = (uint *)((int)puVar27 + 1)) {
          psVar28 = (short *)(*(int *)(uVar7 + (int)puVar20 * 4) +
                             (int)puVar9 * 2 + (int)puVar27 * 0x40 + -2);
          for (puVar11 = puVar9; (int)puVar11 <= (int)puVar24; puVar11 = (uint *)((int)puVar11 + 1))
          {
            psVar28 = psVar28 + 1;
            if (*psVar28 != 0) {
              puVar4 = (uint *)((int)puVar4 + 1);
            }
          }
        }
      }
      *(uint **)(uVar6 + 0x1c) = puVar4;
      return puVar9;
    }
    puVar33 = puVar34 + (int)puVar14 * 0x10;
    puVar4 = puVar20;
  }
  puVar9 = (uint *)(*(int *)(uVar7 + (int)puVar4 * 4) + (int)puVar33);
  unaff_r9 = in_r12;
  goto code_r0x0c0d51dc;
code_r0x0c055356:
  func_0x0c4349f0(puVar27,puVar34);
  FUN_0c04b6e4(puVar34);
  func_0x0c4609c8(0x2c5dcabb,0x2c5dccb8,puVar33[6]);
  puVar33[6] = 0;
  uVar6 = extraout_r1_02;
LAB_0c055380:
  puVar27 = puRam200b45f4;
  bVar15 = bRam200b45f0;
  if (uStack_54 != 4) {
    puVar27 = puVar11;
    if (uStack_54 == 8) {
      func_0x0c06b0e8(3,0x2c5dcb54,0x2c5dcf2a,0x692);
      uVar6 = extraout_r1_05;
    }
    else if ((((uStack_54 == 3) && (uVar6 = uRam200b45b0, cRam200b45c7 != '\0')) &&
             (puVar27 = (uint *)(uint)bRam200b45f0, puVar27 == (uint *)0x0)) &&
            ((int)(uint)*(ushort *)(uRam200b45b0 + 0x1658) < (int)(0x400 - uRam200b45cc))) {
      puVar4 = (uint *)0x200b45fc;
      func_0x0c4349f0(uRam200b45cc + iRam200b45fc);
      uRam200b45cc = *(ushort *)(uRam200b45b0 + 0x1658) + uRam200b45cc;
      *(byte *)(iRam200b45fc + uRam200b45cc) = bVar15;
      uVar6 = extraout_r1_03;
    }
    goto LAB_0c0553da;
  }
  uRam200b3fb0 = func_0x0c4866c8(puRam200b45f4[0x4a],puRam200b45f4[0x4b]);
  uRam200b3fb4 = func_0x0c4866c8(puVar27[0x4c],puVar27[0x4d]);
  uVar6 = puVar27[0x4e];
  uVar7 = puVar27[0x4f];
  uRam200b3fb8 = func_0x0c4866c8(uVar6,uVar7);
  uRam200b3fc8 = func_0x0c4866c8(puVar27[0x42],puVar27[0x43]);
  uRam200b3fcc = func_0x0c4866c8(puVar27[0x40],puVar27[0x41]);
  uRam200b3fd0 = func_0x0c4866c8(puVar27[0x44],puVar27[0x45]);
  uVar39 = func_0x0c48632c(puVar27[0x50],puVar27[0x51],0xcccccccd,0x400ccccc);
  uRam200b3fd4 = func_0x0c4866c8();
  uRam200b3fec = puVar27[0x57];
  uStack_54 = uRam200b3fec;
  uRam200b3ff4 = func_0x0c486638(uVar6,uVar7);
  uRam200b3ff8 = func_0x0c486638((int)uVar39,(int)((ulonglong)uVar39 >> 0x20));
  uRam200b401c = func_0x0c486638(puVar27[0x54],puVar27[0x55]);
  if (((int)uStack_54 < 1) || ((byte)puVar27[0x56] != 0x41)) {
    if ((cRam200b45b8 != '\0') || (cRam200b45d0 != '\0')) {
      func_0x0c06b0e8(4,0x2c5dcaff,0x2c5dcefa,0x5ed);
      iRam200b45ec = iRam200b45ec + 1;
    }
    fRam20097ae0 = 9.999e+06;
    fRam20097b98 = 9.999e+06;
    func_0x0c06b0e8(3,0x2c5dcb3c,0x2c5dcefa,0x5f2);
    uRam200b4020 = 0;
  }
  else {
    uVar6 = puVar27[0x121];
    if ((int)uVar6 < 7) {
      iVar25 = 0;
      puVar4 = puVar27 + 0x121;
      for (iVar12 = 0; iVar12 < (int)uVar6; iVar12 = iVar12 + 1) {
        puVar4 = puVar4 + 1;
        iVar25 = iVar25 + *puVar4;
      }
      iVar25 = iVar25 / (int)uVar6;
    }
    else {
      iVar25 = 0;
      iVar12 = 0;
      puVar4 = puVar27 + 0x122;
      do {
        iVar12 = iVar12 + 1;
        iVar29 = iVar12;
        in_r12 = puVar4;
        while (uVar6 = *puVar4, iVar29 < (int)puRam200b45f4[0x121]) {
          in_r12 = in_r12 + 1;
          iVar29 = iVar29 + 1;
          if ((int)uVar6 < (int)*in_r12) {
            *puVar4 = *in_r12;
            *in_r12 = uVar6;
          }
        }
        iVar25 = iVar25 + uVar6;
        puVar4 = puVar4 + 1;
      } while (iVar12 != 6);
      iVar25 = iVar25 / 6;
    }
    iVar29 = iRam200b4098 + 1;
    iVar12 = iRam200b4098 * 4;
    iRam200b4098 = iVar29;
    *(int *)(iVar12 + 0x200b3f74) = iVar25;
    if (iVar29 == 5) {
      iRam200b4098 = 0;
      func_0x0c06b0e8(4,0x2c5dcadd,0x2c5dcefa,0x5de);
      func_0x0c4349c0(0x200b3f74,0,5);
    }
    if ((cRam200b45b8 != '\0') || (cRam200b45d0 != '\0')) {
      cRam200b45b8 = '\0';
      iRam200b45ec = 0;
      cRam200b45d0 = '\0';
    }
    uRam200b4020 = (undefined1)iVar25;
  }
  fRam200b3fc0 = fRam20097ae0 / 1000.0;
  fRam200b3fc4 = fRam20097b98 / 1000.0;
  uVar39 = FUN_0c043d90();
  uRam200b4050 = puVar27[0x58];
  uRam200b4054 = uRam200b4050;
  uRam200b3fa0 = uVar39;
  uRam200b4048 = uVar39;
  func_0x0c4349f0(0x200b4058,puVar27 + 0x59,0x40);
  uRam200b3f94 = puVar27[0x58];
  if ((cRam200b45c7 != '\0') && (bRam200b45f0 == 0)) {
    iRam200b3f88 = iRam200b45fc;
  }
  uVar30 = puVar27[0x4a];
  uVar32 = puVar27[0x4b];
  uVar6 = puVar27[0x4c];
  uVar7 = puVar27[0x4d];
  iVar12 = func_0x0c4865a8(uVar30,uVar32,0,0);
  if (iVar12 == 0) {
LAB_0c055c80:
    uRam200b41a0 = puVar27[0x4e];
    uRam200b41a4 = puVar27[0x4f];
    uRam200b45d8 = uVar30;
    uRam200b45dc = uVar32;
    uRam200b45e0 = uVar6;
    uRam200b45e4 = uVar7;
  }
  else {
    iVar12 = func_0x0c4865a8(uVar6,uVar7,0,0);
    if (iVar12 == 0) goto LAB_0c055c80;
  }
  if (cRam200b45c8 == '\0') {
    if (bRam200b45f0 == 0) {
      if (pcRam20097a00 != (code *)0x0) {
        (*pcRam20097a00)(uRam20097a0c,0x200b3f88,0x14);
      }
      uRam200b3f98 = 0;
      uRam200b3f90 = 0;
      uRam200b3f8c = 0;
    }
    else if (pcRam20097998 != (code *)0x0) {
      uVar19 = 0xa8;
      uVar5 = 0x200b3fa0;
      uVar10 = uRam200979a4;
      pcVar21 = pcRam20097998;
      goto LAB_0c055cb0;
    }
  }
  else if (pcRam20097a68 != (code *)0x0) {
    uVar19 = 0x50;
    uVar5 = 0x200b4048;
    uVar10 = uRam20097a74;
    pcVar21 = pcRam20097a68;
LAB_0c055cb0:
    (*pcVar21)(uVar10,uVar5,uVar19);
  }
  puVar4 = (uint *)0x200b45b0;
  uVar6 = uRam200b45b0;
  if (((cRam200b45c7 != '\0') && (bRam200b45f0 == 0)) &&
     ((int)(uint)*(ushort *)(uRam200b45b0 + 0x1658) < (int)(0x400 - uRam200b45cc))) {
    puVar27 = (uint *)0x200b45fc;
    func_0x0c4349f0(uRam200b45cc + iRam200b45fc);
    uRam200b45cc = *(ushort *)(uRam200b45b0 + 0x1658) + uRam200b45cc;
    *(undefined1 *)(iRam200b45fc + uRam200b45cc) = 0;
    uVar6 = extraout_r1_04;
  }
LAB_0c0553da:
  uVar7 = uRam200b45b0;
  unaff_r9 = (uint *)(uint)*(ushort *)(uRam200b45b0 + 0x1658);
  if ((uRam200b45b0 == 0) || (unaff_r9 == (uint *)0x0)) {
    uVar19 = 0xb1;
    uVar5 = 0x2c5dce53;
    uVar10 = 0x2c5dcc69;
LAB_0c0554a2:
    func_0x0c06b0e8(3,uVar10,uVar5,uVar19);
  }
  else {
    puVar27 = (uint *)0x0;
    while( true ) {
      uVar39 = CONCAT44(uVar6,iRam20097af4);
      puVar4 = (uint *)0x29;
      if (*(char *)((uint)bRam20097aec * 0x29 + 0x20097af8) == '\0') {
        uVar39 = func_0x0c06b470();
        uStack_48 = uVar39;
        iVar12 = func_0x0c0712b4(&uStack_48);
        func_0x0c068350((short)(ushort)bRam20097aec * 0x29 + 0x20097af8,0x22,0x2c5dcb7c,0x2c5dcb6e);
        func_0x0c068350(0x200b45b9,0xe,0x2c5dcb9c,*(int *)(iVar12 + 0x14) + 0x76c);
        uVar39 = func_0x0c2fe30c((short)(ushort)bRam20097aec * 0x29 + 0x20097af8,7,0x1b6);
        iRam20097af4 = (int)uVar39;
        if (iRam20097af4 < 0) {
          func_0x0c064120();
          uVar5 = 0x2c5dcdb0;
          uVar19 = 0x48;
          uVar10 = 0x2c5dcbb5;
          goto LAB_0c0554a2;
        }
      }
      else if (iRam20097af4 < 0) {
        uVar39 = func_0x0c2fe30c((uint)bRam20097aec * 0x29 + 0x20097af8,7,0x1b6);
        iRam20097af4 = (int)uVar39;
        if (iRam20097af4 < 0) {
          func_0x0c064120();
          uVar5 = 0x2c5dcdb0;
          uVar10 = 0x2c5dcbeb;
          uVar19 = 0x52;
          goto LAB_0c0554a2;
        }
      }
      iRam20097af4 = (int)uVar39;
      iVar12 = func_0x0c2fe1f4(iRam20097af4,(int)((ulonglong)uVar39 >> 0x20),0,0);
      puVar4 = (uint *)((int)unaff_r9 - (int)puVar27);
      pbVar18 = (byte *)((int)puVar4 + iVar12);
      if (pbRam20097af0 <= pbVar18) {
        puVar4 = (uint *)(pbRam20097af0 + -iVar12);
      }
      puVar27 = (uint *)func_0x0c2ff0fc(iRam20097af4,(byte *)(uVar7 + (int)puVar27),puVar4);
      if (puVar4 != puVar27) {
        func_0x0c06b0e8(3,0x2c5dcc19,0x2c5dce53,0xa3);
      }
      if (pbVar18 <= pbRam20097af0) break;
      func_0x0c2fdba4(iRam20097af4);
      iRam20097af4 = -1;
      iVar12 = func_0x0c434888(0x20097af8);
      if (iVar12 != 0) {
        func_0x0c06b0e8(4,0x2c5dcc49,0x2c5dcd31,0x75);
        func_0x0c2ffe00(0x20097af8);
      }
      iVar25 = 0;
      iVar12 = 0x20097af8;
      while( true ) {
        if ((int)(uint)bRam20097aec <= iVar25) break;
        func_0x0c4349f0(iVar12,iVar12 + 0x29,0x29);
        iVar25 = iVar25 + 1;
        iVar12 = iVar12 + 0x29;
      }
      func_0x0c4349c0((uint)bRam20097aec * 0x29 + 0x20097af8,0);
      uVar6 = extraout_r1_06;
    }
  }
  uVar6 = uRam200b45b0;
  *(undefined2 *)(uRam200b45b0 + 0x1658) = 0;
  *(undefined1 *)(uVar6 + 0x1666) = 0;
LAB_0c0554ba:
  if (puStack_78 <= puStack_6c) goto LAB_0c0547e2;
  goto LAB_0c05484a;
}


