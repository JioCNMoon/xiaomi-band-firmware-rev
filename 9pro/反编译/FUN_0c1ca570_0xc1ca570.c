//  @ 0xc1ca570  (thumb)

undefined4 FUN_0c1ca570(int param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  uint *puVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  int iVar22;
  byte *pbVar23;
  bool bVar24;
  byte *pbStack_84;
  uint uStack_80;
  uint uStack_78;
  uint auStack_74 [2];
  byte *pbStack_6c;
  undefined1 auStack_68 [4];
  uint uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  byte abStack_58 [4];
  uint uStack_54;
  byte *pbStack_4c;
  
  func_0x0c1d8e88(param_1,1,0xff);
  if (param_3 < 0xf4f) {
    pbVar23 = (byte *)0x1;
    pbVar20 = (byte *)(param_3 << 3);
    abStack_58[0] = 4;
    uStack_54 = param_3;
    pbStack_4c = pbVar20;
    do {
      iVar5 = FUN_0c1ca0b8(pbVar23,1);
      iVar6 = func_0x0c437348(abStack_58,1,pbVar23);
      if ((iVar6 != -1) &&
         (iVar6 == iVar5 * 8 || iVar6 + iVar5 * -8 < 0 != SBORROW4(iVar6,iVar5 * 8))) {
        uVar10 = (int)pbVar23 * 4 + 0x11;
        uVar15 = (uint)(*(int *)(param_1 + 0x3c) << 0xb) >> 0x15;
        uVar11 = uVar15 / uVar10;
        if (uVar11 == 0) {
          return 0;
        }
        uVar10 = (uVar15 - uVar10 * uVar11) / (uVar11 << 2);
        if (((uVar10 != 0) && (pbVar23 != (byte *)0x28)) &&
           (pbVar23 = pbVar23 + uVar10, (byte *)0x27 < pbVar23)) {
          pbVar23 = (byte *)0x28;
        }
        iVar5 = (int)pbVar23 * 4 + 0x11;
        iVar19 = (iVar5 * iVar5 + 7 >> 3) + 1;
        pbVar8 = (byte *)func_0x0c1d78e8(iVar19);
        iVar5 = func_0x0c1d78e8(iVar19);
        watch_breath(iVar5,param_2,param_3);
        auStack_68[0] = 4;
        uStack_64 = param_3;
        iStack_60 = iVar5;
        uStack_5c = pbVar20;
        iVar6 = FUN_0c1ca0b8(pbVar23,1);
        pbVar9 = (byte *)func_0x0c437348(auStack_68,1,pbVar23);
        if ((pbVar9 == (byte *)0xffffffff) ||
           (pbVar9 != (byte *)(iVar6 * 8) &&
            (int)(pbVar9 + iVar6 * -8) < 0 == SBORROW4((int)pbVar9,iVar6 * 8))) {
          *pbVar8 = 0;
          func_0x0c1d8498(pbVar8);
          func_0x0c1d8498(iVar5);
          return 0;
        }
        uVar10 = 1;
        auStack_74[0] = 1;
        do {
          uStack_78 = uVar10 & 0xff;
          iVar6 = FUN_0c1ca0b8(pbVar23);
          puVar2 = auStack_74;
          if (pbVar9 == (byte *)(iVar6 * 8) ||
              (int)(pbVar9 + iVar6 * -8) < 0 != SBORROW4((int)pbVar9,iVar6 * 8)) {
            puVar2 = &uStack_78;
          }
          auStack_74[0] = *puVar2;
          uVar10 = uVar10 + 1;
        } while (uVar10 != 4);
        pbVar18 = (byte *)0x0;
        func_0x0c4349c0(pbVar8,0,iVar19);
        pbStack_6c = (byte *)0x0;
        accel_test(4,4,pbVar8,&pbStack_6c);
        uVar7 = FUN_0c1ca50c(4,pbVar23);
        accel_test(param_3,uVar7,pbVar8,&pbStack_6c);
        do {
          if (pbVar20 == pbVar18) {
            if (pbVar9 == pbStack_6c) {
              iVar6 = FUN_0c1ca0b8(pbVar23,auStack_74[0]);
              if (pbVar9 == (byte *)(iVar6 * 8) ||
                  (int)(pbVar9 + iVar6 * -8) < 0 != SBORROW4((int)pbVar9,iVar6 * 8)) {
                iVar19 = iVar6 * 8 - (int)pbVar9;
                if (3 < iVar19) {
                  iVar19 = 4;
                }
                accel_test(0,iVar19,pbVar8,&pbStack_6c);
                uVar10 = (uint)pbStack_6c & 7;
                if ((int)pbStack_6c < 1) {
                  uVar10 = -(-(int)pbStack_6c & 7U);
                }
                accel_test(0,-uVar10 & 7,pbVar8,&pbStack_6c);
                if (((uint)pbStack_6c & 7) == 0) {
                  pbVar9 = (byte *)0xec;
                  while ((int)pbStack_6c < iVar6 * 8) {
                    accel_test(pbVar9,8,pbVar8,&pbStack_6c);
                    pbVar9 = (byte *)((uint)pbVar9 ^ 0xfd);
                  }
                  if (auStack_74[0] < 4) {
                    uStack_78 = (uint)(char)pbVar23[auStack_74[0] * 0x29 + 0x2c681fca];
                    pbVar9 = (byte *)(int)(char)pbVar23[auStack_74[0] * 0x29 + 0x2c681f24];
                    iVar6 = FUN_0c1ca06c(pbVar23);
                    if (iVar6 < 0) {
                      iVar6 = iVar6 + 7;
                    }
                    iVar19 = FUN_0c1ca0b8(pbVar23,auStack_74[0]);
                    iVar12 = (iVar6 >> 3) / (int)uStack_78;
                    iVar13 = iVar12 - (int)pbVar9;
                    pbVar14 = pbVar9 + -1;
                    iVar6 = uStack_78 - ((iVar6 >> 3) - uStack_78 * iVar12);
                    if (pbVar14 < (byte *)0x1e) {
                      uVar7 = 1;
                      func_0x0c4349c0(abStack_58,0,pbVar9);
                      abStack_58[(int)pbVar14] = 1;
                      for (iVar12 = 0; iVar12 < (int)pbVar9; iVar12 = iVar12 + 1) {
                        iVar21 = 0;
                        pbVar20 = abStack_58;
                        while( true ) {
                          bVar3 = FUN_0c1c7320(*pbVar20,uVar7);
                          iVar21 = iVar21 + 1;
                          *pbVar20 = bVar3;
                          if ((int)pbVar9 <= iVar21) break;
                          *pbVar20 = bVar3 ^ pbVar20[1];
                          pbVar20 = pbVar20 + 1;
                        }
                        uVar7 = FUN_0c1c7320(uVar7,2);
                      }
                      pbVar18 = pbVar8 + iVar19;
                      pbVar20 = pbVar8;
                      for (iVar12 = 0; iVar12 < (int)uStack_78; iVar12 = iVar12 + 1) {
                        iVar21 = iVar13;
                        if (iVar6 <= iVar12) {
                          iVar21 = iVar13 + 1;
                        }
                        func_0x0c4349c0(pbVar18,0,pbVar9);
                        for (iVar22 = 0; iVar22 < iVar21; iVar22 = iVar22 + 1) {
                          bVar1 = pbVar20[iVar22];
                          bVar3 = *pbVar18;
                          func_0x0c434b28(pbVar18,pbVar18 + 1,pbVar14);
                          pbVar17 = pbVar18 + -1;
                          pbVar18[(int)pbVar14] = 0;
                          for (iVar16 = 0; iVar16 < (int)pbVar9; iVar16 = iVar16 + 1) {
                            bVar4 = FUN_0c1c7320(abStack_58[iVar16],bVar3 ^ bVar1);
                            pbVar17 = pbVar17 + 1;
                            *pbVar17 = bVar4 ^ *pbVar17;
                          }
                        }
                        iVar22 = iVar12;
                        for (iVar16 = 0; iVar16 < iVar21; iVar16 = iVar16 + 1) {
                          if (iVar13 == iVar16) {
                            iVar22 = iVar22 - iVar6;
                          }
                          *(byte *)(iVar5 + iVar22) = pbVar20[iVar16];
                          iVar22 = iVar22 + uStack_78;
                        }
                        iVar22 = iVar12 + iVar19;
                        for (pbVar17 = pbVar18; pbVar18 + (int)pbVar9 != pbVar17;
                            pbVar17 = pbVar17 + 1) {
                          *(byte *)(iVar5 + iVar22) = *pbVar17;
                          iVar22 = iVar22 + uStack_78;
                        }
                        pbVar20 = pbVar20 + iVar21;
                      }
                      version_info(pbVar23,pbVar8);
                      iVar6 = FUN_0c1ca06c(pbVar23);
                      if (iVar6 < 0) {
                        iVar6 = iVar6 + 7;
                      }
                      uStack_78 = iVar6 >> 3;
                      pbVar18 = (byte *)FUN_0c1ca100(pbVar8);
                      uVar10 = 0;
                      iVar6 = uStack_78 << 3;
                      for (pbVar9 = pbVar18 + -1; 0 < (int)pbVar9; pbVar9 = pbVar9 + -2) {
                        if (pbVar9 == (byte *)0x6) {
                          pbVar9 = (byte *)0x5;
                        }
                        for (iVar19 = 1; iVar19 + -1 < (int)pbVar18; iVar19 = iVar19 + 1) {
                          iVar12 = (int)pbVar18 - iVar19;
                          if (((uint)(pbVar9 + 1) & 2) != 0) {
                            iVar12 = iVar19 + -1;
                          }
                          pbVar20 = (byte *)0x0;
                          while( true ) {
                            iVar13 = gnss_test(pbVar8);
                            if ((iVar13 == 0) && ((int)uVar10 < iVar6)) {
                              FUN_0c1ca168(pbVar8,(int)pbVar9 - (int)pbVar20,iVar12,
                                           (int)(uint)*(byte *)(iVar5 + ((int)uVar10 >> 3)) >>
                                           (~uVar10 & 7) & 1);
                              uVar10 = uVar10 + 1;
                            }
                            if (pbVar20 != (byte *)0x0) break;
                            pbVar20 = (byte *)0x1;
                          }
                        }
                      }
                      if (uVar10 == uStack_78 * 8) {
                        uStack_78 = FUN_0c1ca100(pbVar8);
                        iVar19 = uStack_78 - 7;
                        for (iVar6 = 7; iVar6 < iVar19; iVar6 = iVar6 + 2) {
                          FUN_0c1ca168(pbVar8,6,iVar6,0);
                          FUN_0c1ca168(pbVar8,iVar6,6,0);
                        }
                        uVar10 = 0xfffffffc;
                        pbVar20 = (byte *)0x14;
                        iVar6 = uStack_78 - 4;
                        do {
                          iVar19 = 8;
                          uVar11 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
                          do {
                            uVar15 = 4 - iVar19;
                            if ((int)uVar15 < 0) {
                              uVar15 = -uVar15;
                            }
                            if ((int)uVar15 < (int)uVar11) {
                              uVar15 = uVar11;
                            }
                            if ((int)((0x14U >> (uVar15 & 0xff)) << 0x1f) < 0) {
                              func_0x0c434e92(pbVar8,7 - iVar19,uVar10 + 3,0);
                              func_0x0c434e92(pbVar8,uStack_78 - iVar19,uVar10 + 3,0);
                              func_0x0c434e92(pbVar8,7 - iVar19,iVar6 + uVar10,0);
                            }
                            bVar24 = iVar19 != 0;
                            iVar19 = iVar19 + -1;
                          } while (bVar24);
                          uVar10 = uVar10 + 1;
                        } while (uVar10 != 5);
                        iVar6 = FUN_0c1c7352(pbVar23,abStack_58);
                        for (iVar19 = 0; iVar19 < iVar6; iVar19 = iVar19 + 1) {
                          iVar12 = 0;
                          do {
                            if (iVar19 == 0) {
                              if ((iVar12 != 0) && (iVar6 + -1 != iVar12)) {
LAB_0c1cab16:
                                iVar13 = -1;
                                do {
                                  iVar21 = -1;
                                  do {
                                    bVar24 = iVar21 == 0;
                                    iVar22 = (uint)abStack_58[iVar19] + iVar21;
                                    iVar21 = iVar21 + 1;
                                    FUN_0c1ca168(pbVar8,iVar22,(uint)abStack_58[iVar12] + iVar13,
                                                 bVar24 && iVar13 == 0);
                                  } while (iVar21 != 2);
                                  iVar13 = iVar13 + 1;
                                  pbVar20 = (byte *)0x2;
                                } while (iVar13 != 2);
                              }
                            }
                            else if ((iVar19 != iVar6 + -1) || (iVar12 != 0)) goto LAB_0c1cab16;
                            iVar12 = iVar12 + 1;
                          } while (iVar6 != iVar12);
                        }
                        if (6 < (int)pbVar23) {
                          iVar6 = 0xc;
                          pbVar9 = pbVar23;
                          do {
                            iVar6 = iVar6 + -1;
                            pbVar9 = (byte *)(((int)pbVar9 >> 0xb) * 0x1f25 ^ (int)pbVar9 << 1);
                          } while (iVar6 != 0);
                          pbVar9 = (byte *)((uint)pbVar9 | (int)pbVar23 << 0xc);
                          pbVar18 = (byte *)((int)pbVar9 >> 0x12);
                          if (pbVar18 != (byte *)0x0) {
                            uVar7 = 0x1ed;
                            goto LAB_0c1ca644;
                          }
                          iVar19 = uStack_78 - 8;
                          iVar6 = 0;
                          do {
                            iVar12 = uStack_78 - 0xb;
                            do {
                              FUN_0c1ca168(pbVar8,iVar12,iVar6);
                              iVar13 = iVar12 + 1;
                              FUN_0c1ca168(pbVar8,iVar6,iVar12,(uint)pbVar9 & 1);
                              pbVar9 = (byte *)((int)pbVar9 >> 1);
                              iVar12 = iVar13;
                            } while (iVar19 != iVar13);
                            iVar6 = iVar6 + 1;
                          } while (iVar6 != 6);
                        }
                        version_info(pbVar23,iVar5);
                        pbStack_84 = (byte *)0x7fffffff;
                        uStack_80 = 0xffffffff;
                        uStack_78 = 0;
                        do {
                          iVar6 = (int)(char)uStack_78;
                          FUN_0c1ca3ec(iVar5,pbVar8,iVar6);
                          FUN_0c1ca1b4(auStack_74[0],iVar6,pbVar8);
                          pbVar23 = (byte *)FUN_0c1ca100(pbVar8);
                          iVar19 = 0;
                          for (iVar12 = 0; iVar12 < (int)pbVar23; iVar12 = iVar12 + 1) {
                            pbVar20 = (byte *)0x0;
                            iVar13 = 0;
                            pbVar9 = (byte *)0x0;
                            abStack_58[0] = 0;
                            abStack_58[1] = 0;
                            abStack_58[2] = 0;
                            abStack_58[3] = 0;
                            uStack_54 = uStack_54 & 0xff000000;
                            do {
                              iVar21 = gnss_test(pbVar8,pbVar9,iVar12);
                              if (iVar21 == iVar13) {
                                pbVar20 = (byte *)((uint)(pbVar20 + 1) & 0xff);
                                if (pbVar20 == (byte *)0x5) {
                                  iVar19 = iVar19 + 3;
                                }
                                else if ((byte *)0x5 < pbVar20) {
                                  iVar19 = iVar19 + 1;
                                }
                              }
                              else {
                                FUN_0c1c827c(pbVar20,abStack_58);
                                if ((iVar13 == 0) && (iVar13 = nfc_test(abStack_58), iVar13 != 0)) {
                                  iVar19 = iVar19 + 0x28;
                                }
                                iVar13 = gnss_test(pbVar8,pbVar9,iVar12);
                                pbVar20 = (byte *)0x1;
                              }
                              pbVar9 = pbVar9 + 1;
                            } while (pbVar23 != pbVar9);
                            FUN_0c1c827c(pbVar20,abStack_58);
                            if (iVar13 != 0) {
                              FUN_0c1c827c(0,abStack_58);
                            }
                            iVar13 = nfc_test(abStack_58);
                            if (iVar13 != 0) {
                              iVar19 = iVar19 + 0x28;
                            }
                          }
                          for (iVar12 = 0; iVar12 < (int)pbVar23; iVar12 = iVar12 + 1) {
                            bVar3 = 0;
                            iVar13 = 0;
                            pbVar20 = (byte *)0x0;
                            abStack_58[0] = 0;
                            abStack_58[1] = 0;
                            abStack_58[2] = 0;
                            abStack_58[3] = 0;
                            uStack_54 = uStack_54 & 0xff000000;
                            do {
                              iVar21 = gnss_test(pbVar8,iVar12,pbVar20);
                              if (iVar13 == iVar21) {
                                bVar3 = bVar3 + 1;
                                if (bVar3 == 5) {
                                  iVar19 = iVar19 + 3;
                                }
                                else if (5 < bVar3) {
                                  iVar19 = iVar19 + 1;
                                }
                              }
                              else {
                                FUN_0c1c827c(bVar3,abStack_58);
                                if ((iVar13 == 0) && (iVar13 = nfc_test(abStack_58), iVar13 != 0)) {
                                  iVar19 = iVar19 + 0x28;
                                }
                                iVar13 = gnss_test(pbVar8,iVar12,pbVar20);
                                bVar3 = 1;
                              }
                              pbVar20 = pbVar20 + 1;
                            } while (pbVar23 != pbVar20);
                            FUN_0c1c827c(bVar3,abStack_58);
                            if (iVar13 != 0) {
                              FUN_0c1c827c(0,abStack_58);
                            }
                            iVar13 = nfc_test(abStack_58);
                            if (iVar13 != 0) {
                              iVar19 = iVar19 + 0x28;
                            }
                          }
                          for (iVar12 = 0; iVar12 < (int)(pbVar23 + -1); iVar12 = iVar12 + 1) {
                            pbVar20 = (byte *)(iVar12 + 1);
                            iVar13 = 0;
                            do {
                              iVar21 = gnss_test(pbVar8,iVar13,iVar12);
                              iVar16 = iVar13 + 1;
                              iVar22 = gnss_test(pbVar8,iVar16,iVar12);
                              if (((iVar21 == iVar22) &&
                                  (iVar13 = gnss_test(pbVar8,iVar13,pbVar20), iVar21 == iVar13)) &&
                                 (iVar13 = gnss_test(pbVar8,iVar16,pbVar20), iVar21 == iVar13)) {
                                iVar19 = iVar19 + 3;
                              }
                              iVar13 = iVar16;
                            } while (iVar16 < (int)(pbVar23 + -1));
                          }
                          iVar12 = 0;
                          for (pbVar18 = (byte *)0x0; (int)pbVar18 < (int)pbVar23;
                              pbVar18 = pbVar18 + 1) {
                            pbVar9 = (byte *)0x0;
                            do {
                              iVar13 = gnss_test(pbVar8,pbVar9,pbVar18);
                              if (iVar13 != 0) {
                                iVar12 = iVar12 + 1;
                              }
                              pbVar9 = pbVar9 + 1;
                            } while (pbVar23 != pbVar9);
                          }
                          iVar13 = (int)pbVar23 * (int)pbVar23;
                          iVar12 = iVar12 * 0x14 + iVar13 * -10;
                          if (iVar12 < 0) {
                            iVar12 = -iVar12;
                          }
                          pbVar9 = (byte *)(((iVar12 + iVar13 + -1) / iVar13 + -1) * 10 + iVar19);
                          if ((int)pbVar9 < (int)pbStack_84) {
                            uStack_80 = uStack_78;
                            pbStack_84 = pbVar9;
                          }
                          FUN_0c1ca3ec(iVar5,pbVar8,iVar6);
                          uStack_78 = uStack_78 + 1;
                        } while (uStack_78 != 8);
                        if (uStack_80 < 8) {
                          FUN_0c1ca3ec(iVar5,pbVar8,(int)(char)uStack_80);
                          FUN_0c1ca1b4(auStack_74[0],(int)(char)uStack_80,pbVar8);
                          iVar6 = FUN_0c1ca100(pbVar8);
                          uVar10 = (uint)(*(int *)(param_1 + 0x3c) << 0xb) >> 0x15;
                          pbVar23 = (byte *)((int)uVar10 / iVar6);
                          pbVar18 = (byte *)((int)(uVar10 - (int)pbVar23 * iVar6) >> 1);
                          iVar19 = *(int *)(param_1 + 0x44);
                          uStack_78 = (int)(uVar10 + 7) >> 3;
                          iVar12 = iVar19 + 8;
                          pbVar14 = pbVar18;
                          do {
                            if ((int)(pbVar18 + (int)pbVar23 * iVar6) <= (int)pbVar14) {
                              func_0x0c1d8498(pbVar8);
                              func_0x0c1d8498(iVar5);
                              return 1;
                            }
                            auStack_74[0] = uStack_78 * (int)pbVar14;
                            bVar24 = false;
                            pbVar9 = (byte *)0x0;
                            pbVar20 = (byte *)0x0;
                            for (pbVar17 = pbVar18;
                                (int)pbVar17 < (int)(pbVar18 + (int)pbVar23 * iVar6);
                                pbVar17 = pbVar17 + 1) {
                              if (pbVar8 == (byte *)0x0) {
                                uVar7 = 0x2ee;
                                goto LAB_0c1ca644;
                              }
                              if (((uint)(((int)pbVar17 - (int)pbVar18) / (int)pbVar23) <
                                   (uint)*pbVar8) &&
                                 ((uint)(((int)pbVar14 - (int)pbVar18) / (int)pbVar23) <
                                  (uint)*pbVar8)) {
                                uVar10 = gnss_test(pbVar8);
                                if (bVar24) {
LAB_0c1cadf4:
                                  if (uVar10 == 0) goto LAB_0c1cadf6;
                                  goto LAB_0c1cae08;
                                }
LAB_0c1cad92:
                                if (((uint)pbVar17 & 7) == 0) goto LAB_0c1cadf4;
                                FUN_0c1c6ca4(param_1 + 0x3c,(int)(short)pbVar17,(int)(short)pbVar14,
                                             uVar10 & 1 ^ 1);
                                FUN_0c1bb38a(param_1);
                                bVar24 = false;
                              }
                              else {
                                if (!bVar24) {
                                  uVar10 = 0;
                                  goto LAB_0c1cad92;
                                }
LAB_0c1cadf6:
                                pbVar20 = (byte *)((uint)pbVar20 |
                                                  1 << (7U - (int)pbVar9 & 0xff) & 0xffU);
LAB_0c1cae08:
                                pbVar9 = (byte *)((uint)(pbVar9 + 1) & 0xff);
                                if (pbVar9 == (byte *)0x8) {
                                  *(char *)(iVar12 + ((int)pbVar17 >> 3) + auStack_74[0]) =
                                       (char)pbVar20;
                                  pbVar20 = (byte *)0x0;
                                  pbVar9 = pbVar20;
                                }
                                bVar24 = true;
                              }
                            }
                            if (pbVar9 != (byte *)0x0) {
                              *(byte *)(iVar12 + ((int)pbVar17 >> 3) + auStack_74[0]) =
                                   (byte)pbVar20 | (char)(1 << (8U - (int)pbVar9 & 0xff)) - 1U;
                            }
                            iVar22 = iVar12 + auStack_74[0];
                            iVar13 = auStack_74[0] + uStack_78 + 8 + iVar19;
                            for (iVar21 = 1; iVar21 < (int)pbVar23; iVar21 = iVar21 + 1) {
                              watch_breath(iVar13,iVar22,uStack_78);
                              iVar13 = iVar13 + uStack_78;
                            }
                            pbVar14 = pbVar14 + (int)pbVar23;
                          } while( true );
                        }
                        uVar7 = 0x115;
                        uStack_78 = 8;
                      }
                      else {
                        uVar7 = 0x252;
                      }
                    }
                    else {
                      uVar7 = 0x163;
                    }
                  }
                  else {
                    uVar7 = 0x125;
                  }
                }
                else {
                  uVar7 = 0xf9;
                }
              }
              else {
                uVar7 = 0xf3;
              }
            }
            else {
              uVar7 = 0xef;
            }
LAB_0c1ca644:
            func_0x0c064b8a(0x2c68194c,uVar7,0);
          }
          accel_test((int)(uint)*(byte *)(iVar5 + ((int)pbVar18 >> 3)) >> (~(uint)pbVar18 & 7) & 1,1
                     ,pbVar8,&pbStack_6c);
          pbVar18 = pbVar18 + 1;
        } while( true );
      }
      pbVar23 = pbVar23 + 1;
    } while (pbVar23 != (byte *)0x29);
  }
  return 0;
}


