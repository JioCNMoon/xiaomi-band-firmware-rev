// FUN_0c1cab44 @ 0xc1cab44  (thumb)

undefined4 FUN_0c1cab44(void)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  int unaff_r4;
  int iVar14;
  int unaff_r5;
  byte *pbVar15;
  byte *pbVar16;
  int unaff_r6;
  int *unaff_r7;
  byte *pbVar17;
  int unaff_r9;
  byte *unaff_r10;
  byte *unaff_r11;
  bool bVar18;
  int unaff_s16;
  
  do {
    do {
      unaff_r9 = unaff_r9 + 1;
      FUN_0c1ca168();
    } while (unaff_r9 != 2);
    unaff_r5 = unaff_r5 + 1;
    pbVar17 = (byte *)0x2;
    if (unaff_r5 == 2) {
LAB_0c1cab26:
      do {
        unaff_r4 = unaff_r4 + 1;
        if (unaff_r7[6] == unaff_r4) {
          unaff_r6 = unaff_r6 + 1;
          while (unaff_r7[6] <= unaff_r6) {
            if ((int)unaff_r10 < 7) {
LAB_0c1caa26:
              version_info(unaff_r10,unaff_s16);
              unaff_r7[5] = 0x7fffffff;
              unaff_r7[6] = -1;
              unaff_r7[8] = 0;
              do {
                iVar10 = unaff_r7[8];
                FUN_0c1ca3ec(unaff_s16);
                FUN_0c1ca1b4(unaff_r7[9],(int)(char)iVar10);
                unaff_r10 = (byte *)FUN_0c1ca100();
                iVar10 = 0;
                for (iVar12 = 0; iVar12 < (int)unaff_r10; iVar12 = iVar12 + 1) {
                  pbVar17 = (byte *)0x0;
                  iVar14 = 0;
                  pbVar13 = (byte *)0x0;
                  unaff_r7[0x10] = 0;
                  *(undefined2 *)(unaff_r7 + 0x11) = 0;
                  *(undefined1 *)((int)unaff_r7 + 0x46) = 0;
                  do {
                    iVar5 = gnss_test();
                    if (iVar5 == iVar14) {
                      pbVar17 = (byte *)((uint)(pbVar17 + 1) & 0xff);
                      if (pbVar17 == (byte *)0x5) {
                        iVar10 = iVar10 + 3;
                      }
                      else if ((byte *)0x5 < pbVar17) {
                        iVar10 = iVar10 + 1;
                      }
                    }
                    else {
                      FUN_0c1c827c(pbVar17,unaff_r7 + 0x10);
                      if ((iVar14 == 0) && (iVar14 = nfc_test(unaff_r7 + 0x10), iVar14 != 0)) {
                        iVar10 = iVar10 + 0x28;
                      }
                      iVar14 = gnss_test();
                      pbVar17 = (byte *)0x1;
                    }
                    pbVar13 = pbVar13 + 1;
                  } while (unaff_r10 != pbVar13);
                  FUN_0c1c827c(pbVar17,unaff_r7 + 0x10);
                  if (iVar14 != 0) {
                    FUN_0c1c827c(0,unaff_r7 + 0x10);
                  }
                  iVar14 = nfc_test(unaff_r7 + 0x10);
                  if (iVar14 != 0) {
                    iVar10 = iVar10 + 0x28;
                  }
                }
                for (iVar12 = 0; iVar12 < (int)unaff_r10; iVar12 = iVar12 + 1) {
                  bVar3 = 0;
                  iVar14 = 0;
                  pbVar17 = (byte *)0x0;
                  unaff_r7[0x10] = 0;
                  *(undefined2 *)(unaff_r7 + 0x11) = 0;
                  *(undefined1 *)((int)unaff_r7 + 0x46) = 0;
                  do {
                    iVar5 = gnss_test();
                    if (iVar14 == iVar5) {
                      bVar3 = bVar3 + 1;
                      if (bVar3 == 5) {
                        iVar10 = iVar10 + 3;
                      }
                      else if (5 < bVar3) {
                        iVar10 = iVar10 + 1;
                      }
                    }
                    else {
                      FUN_0c1c827c(bVar3,unaff_r7 + 0x10);
                      if ((iVar14 == 0) && (iVar14 = nfc_test(unaff_r7 + 0x10), iVar14 != 0)) {
                        iVar10 = iVar10 + 0x28;
                      }
                      iVar14 = gnss_test();
                      bVar3 = 1;
                    }
                    pbVar17 = pbVar17 + 1;
                  } while (unaff_r10 != pbVar17);
                  FUN_0c1c827c(bVar3,unaff_r7 + 0x10);
                  if (iVar14 != 0) {
                    FUN_0c1c827c(0,unaff_r7 + 0x10);
                  }
                  iVar14 = nfc_test(unaff_r7 + 0x10);
                  if (iVar14 != 0) {
                    iVar10 = iVar10 + 0x28;
                  }
                }
                unaff_r7[4] = (int)(unaff_r10 + -1);
                for (iVar12 = 0; iVar12 < unaff_r7[4]; iVar12 = iVar12 + 1) {
                  iVar14 = 0;
                  pbVar17 = (byte *)(iVar12 + 1);
                  do {
                    iVar5 = gnss_test();
                    unaff_r7[3] = iVar14;
                    iVar14 = iVar14 + 1;
                    iVar6 = gnss_test();
                    if (((iVar5 == iVar6) && (iVar6 = gnss_test(), iVar5 == iVar6)) &&
                       (iVar6 = gnss_test(), iVar5 == iVar6)) {
                      iVar10 = iVar10 + 3;
                    }
                  } while (iVar14 < unaff_r7[4]);
                }
                iVar12 = 0;
                for (pbVar16 = (byte *)0x0; (int)pbVar16 < (int)unaff_r10; pbVar16 = pbVar16 + 1) {
                  pbVar13 = (byte *)0x0;
                  do {
                    iVar14 = gnss_test();
                    if (iVar14 != 0) {
                      iVar12 = iVar12 + 1;
                    }
                    pbVar13 = pbVar13 + 1;
                  } while (unaff_r10 != pbVar13);
                }
                iVar14 = (int)unaff_r10 * (int)unaff_r10;
                iVar12 = iVar12 * 0x14 + iVar14 * -10;
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                pbVar13 = (byte *)(((iVar12 + iVar14 + -1) / iVar14 + -1) * 10 + iVar10);
                iVar12 = unaff_r7[5];
                iVar10 = iVar12;
                if ((int)pbVar13 < iVar12) {
                  iVar10 = unaff_r7[8];
                }
                if ((int)pbVar13 < iVar12) {
                  unaff_r7[6] = iVar10;
                }
                if ((int)pbVar13 < iVar12) {
                  unaff_r7[5] = (int)pbVar13;
                }
                FUN_0c1ca3ec(unaff_s16);
                iVar10 = unaff_r7[8];
                unaff_r7[8] = iVar10 + 1;
              } while (iVar10 + 1 != 8);
              if ((uint)unaff_r7[6] < 8) {
                iVar10 = unaff_r7[6];
                FUN_0c1ca3ec(unaff_s16);
                FUN_0c1ca1b4(unaff_r7[9],(int)(char)iVar10);
                iVar10 = FUN_0c1ca100();
                uVar8 = (uint)(*(int *)(unaff_r7[7] + 0x3c) << 0xb) >> 0x15;
                unaff_r10 = (byte *)((int)uVar8 / iVar10);
                pbVar16 = (byte *)((int)(uVar8 - (int)unaff_r10 * iVar10) >> 1);
                unaff_r7[3] = (int)unaff_r10 * iVar10;
                iVar10 = *(int *)(unaff_r7[7] + 0x44);
                unaff_r7[5] = iVar10;
                unaff_r7[6] = iVar10 + 8;
                unaff_r7[8] = (int)(uVar8 + 7) >> 3;
                pbVar11 = pbVar16;
                do {
                  unaff_r7[4] = (int)(pbVar16 + unaff_r7[3]);
                  if ((int)(pbVar16 + unaff_r7[3]) <= (int)pbVar11) {
                    FUN_0c1d8498();
                    FUN_0c1d8498(unaff_s16);
                    return 1;
                  }
                  unaff_r7[9] = unaff_r7[8] * (int)pbVar11;
                  iVar10 = 0;
                  pbVar13 = (byte *)0x0;
                  pbVar17 = (byte *)0x0;
                  for (pbVar15 = pbVar16; (int)pbVar15 < unaff_r7[4]; pbVar15 = pbVar15 + 1) {
                    if (unaff_r11 == (byte *)0x0) {
                      uVar9 = 0x2ee;
                      goto LAB_0c1ca644;
                    }
                    if (((uint)(((int)pbVar15 - (int)pbVar16) / (int)unaff_r10) < (uint)*unaff_r11)
                       && ((uint)(((int)pbVar11 - (int)pbVar16) / (int)unaff_r10) < (uint)*unaff_r11
                          )) {
                      unaff_r7[2] = iVar10;
                      uVar8 = gnss_test();
                      if (unaff_r7[2] != 0) {
LAB_0c1cadf4:
                        if (uVar8 == 0) goto LAB_0c1cadf6;
                        goto LAB_0c1cae08;
                      }
LAB_0c1cad92:
                      if (((uint)pbVar15 & 7) == 0) goto LAB_0c1cadf4;
                      FUN_0c1c6ca4(unaff_r7[7] + 0x3c,(int)(short)pbVar15,(int)(short)pbVar11,
                                   uVar8 & 1 ^ 1);
                      FUN_0c1bb38a(unaff_r7[7]);
                      iVar10 = 0;
                    }
                    else {
                      if (iVar10 == 0) {
                        uVar8 = 0;
                        goto LAB_0c1cad92;
                      }
LAB_0c1cadf6:
                      pbVar17 = (byte *)((uint)pbVar17 | 1 << (7U - (int)pbVar13 & 0xff) & 0xffU);
LAB_0c1cae08:
                      pbVar13 = (byte *)((uint)(pbVar13 + 1) & 0xff);
                      if (pbVar13 == (byte *)0x8) {
                        *(char *)(unaff_r7[6] + ((int)pbVar15 >> 3) + unaff_r7[9]) = (char)pbVar17;
                        pbVar17 = (byte *)0x0;
                        pbVar13 = pbVar17;
                      }
                      iVar10 = 1;
                    }
                  }
                  if (pbVar13 != (byte *)0x0) {
                    *(byte *)(unaff_r7[6] + ((int)pbVar15 >> 3) + unaff_r7[9]) =
                         (byte)pbVar17 | (char)(1 << (8U - (int)pbVar13 & 0xff)) - 1U;
                  }
                  iVar10 = unaff_r7[9];
                  iVar12 = unaff_r7[6];
                  iVar14 = iVar10 + unaff_r7[8] + 8 + unaff_r7[5];
                  for (iVar5 = 1; iVar5 < (int)unaff_r10; iVar5 = iVar5 + 1) {
                    watch_breath(iVar14,iVar12 + iVar10,unaff_r7[8]);
                    iVar14 = iVar14 + unaff_r7[8];
                  }
                  pbVar11 = pbVar11 + (int)unaff_r10;
                } while( true );
              }
              uVar9 = 0x115;
            }
            else {
              iVar10 = 0xc;
              pbVar13 = unaff_r10;
              do {
                iVar10 = iVar10 + -1;
                pbVar13 = (byte *)(((int)pbVar13 >> 0xb) * 0x1f25 ^ (int)pbVar13 << 1);
              } while (iVar10 != 0);
              pbVar13 = (byte *)((uint)pbVar13 | (int)unaff_r10 << 0xc);
              pbVar16 = (byte *)((int)pbVar13 >> 0x12);
              if (pbVar16 == (byte *)0x0) {
                iVar12 = unaff_r7[8];
                iVar10 = 0;
                do {
                  iVar14 = unaff_r7[8] + -0xb;
                  do {
                    unaff_r7[6] = (uint)pbVar13 & 1;
                    FUN_0c1ca168();
                    iVar14 = iVar14 + 1;
                    FUN_0c1ca168();
                    pbVar13 = (byte *)((int)pbVar13 >> 1);
                  } while (iVar12 + -8 != iVar14);
                  iVar10 = iVar10 + 1;
                } while (iVar10 != 6);
                goto LAB_0c1caa26;
              }
              uVar9 = 0x1ed;
            }
LAB_0c1ca644:
            while( true ) {
              while( true ) {
                while( true ) {
                  while( true ) {
                    while( true ) {
                      while( true ) {
                        FUN_0c064b8a(0x2c68194c,uVar9);
                        do {
                          accel_test((int)(uint)*(byte *)(unaff_s16 + ((int)pbVar16 >> 3)) >>
                                     (~(uint)pbVar16 & 7) & 1);
                          pbVar16 = pbVar16 + 1;
                        } while (pbVar17 != pbVar16);
                        if (pbVar13 == (byte *)unaff_r7[0xb]) break;
                        uVar9 = 0xef;
                      }
                      iVar10 = FUN_0c1ca0b8(unaff_r10,unaff_r7[9]);
                      if (pbVar13 == (byte *)(iVar10 * 8) ||
                          (int)(pbVar13 + iVar10 * -8) < 0 != SBORROW4((int)pbVar13,iVar10 * 8))
                      break;
                      uVar9 = 0xf3;
                    }
                    iVar12 = iVar10 * 8 - (int)pbVar13;
                    if (3 < iVar12) {
                      iVar12 = 4;
                    }
                    accel_test(0,iVar12);
                    uVar7 = unaff_r7[0xb];
                    uVar8 = uVar7 & 7;
                    if ((int)uVar7 < 1) {
                      uVar8 = -(-uVar7 & 7);
                    }
                    accel_test(0,-uVar8 & 7);
                    if ((unaff_r7[0xb] & 7U) == 0) break;
                    uVar9 = 0xf9;
                  }
                  pbVar13 = (byte *)0xec;
                  while (unaff_r7[0xb] < iVar10 * 8) {
                    accel_test(pbVar13,8);
                    pbVar13 = (byte *)((uint)pbVar13 ^ 0xfd);
                  }
                  if ((uint)unaff_r7[9] < 4) break;
                  uVar9 = 0x125;
                }
                unaff_r7[8] = (int)(char)unaff_r10[unaff_r7[9] * 0x29 + 0x2c681fca];
                pbVar13 = (byte *)(int)(char)unaff_r10[unaff_r7[9] * 0x29 + 0x2c681f24];
                iVar10 = FUN_0c1ca06c(unaff_r10);
                if (iVar10 < 0) {
                  iVar10 = iVar10 + 7;
                }
                iVar12 = FUN_0c1ca0b8(unaff_r10,unaff_r7[9]);
                iVar14 = (iVar10 >> 3) / unaff_r7[8];
                unaff_r7[3] = iVar12;
                unaff_r7[1] = iVar14 - (int)pbVar13;
                unaff_r7[2] = unaff_r7[8] - ((iVar10 >> 3) - unaff_r7[8] * iVar14);
                unaff_r7[6] = (int)(pbVar13 + -1);
                if (pbVar13 + -1 < (byte *)0x1e) break;
                uVar9 = 0x163;
              }
              uVar9 = 1;
              func_0x0c4349c0(unaff_r7 + 0x10,0,pbVar13);
              *(undefined1 *)((int)unaff_r7 + unaff_r7[6] + 0x40) = 1;
              for (iVar10 = 0; iVar10 < (int)pbVar13; iVar10 = iVar10 + 1) {
                iVar12 = 0;
                pbVar17 = (byte *)(unaff_r7 + 0x10);
                while( true ) {
                  bVar3 = FUN_0c1c7320(*pbVar17,uVar9);
                  iVar12 = iVar12 + 1;
                  *pbVar17 = bVar3;
                  if ((int)pbVar13 <= iVar12) break;
                  *pbVar17 = bVar3 ^ pbVar17[1];
                  pbVar17 = pbVar17 + 1;
                }
                uVar9 = FUN_0c1c7320(uVar9,2);
              }
              pbVar16 = unaff_r11 + unaff_r7[3];
              pbVar17 = unaff_r11;
              for (iVar10 = 0; iVar10 < unaff_r7[8]; iVar10 = iVar10 + 1) {
                iVar12 = unaff_r7[1];
                if (unaff_r7[2] <= iVar10) {
                  iVar12 = iVar12 + 1;
                }
                unaff_r7[4] = iVar12;
                func_0x0c4349c0(pbVar16,0,pbVar13);
                iVar12 = 0;
                while (unaff_r7[5] = iVar12, unaff_r7[5] < unaff_r7[4]) {
                  bVar2 = pbVar17[unaff_r7[5]];
                  bVar3 = *pbVar16;
                  func_0x0c434b28(pbVar16,pbVar16 + 1,unaff_r7[6]);
                  pbVar11 = pbVar16 + -1;
                  pbVar16[unaff_r7[6]] = 0;
                  for (iVar12 = 0; iVar12 < (int)pbVar13; iVar12 = iVar12 + 1) {
                    uVar1 = *(undefined1 *)((int)unaff_r7 + iVar12 + 0x40);
                    *unaff_r7 = (int)pbVar11;
                    bVar4 = FUN_0c1c7320(uVar1,bVar3 ^ bVar2);
                    pbVar11 = (byte *)(*unaff_r7 + 1);
                    *pbVar11 = bVar4 ^ *pbVar11;
                  }
                  iVar12 = unaff_r7[5] + 1;
                }
                iVar12 = iVar10;
                for (iVar14 = 0; iVar14 < unaff_r7[4]; iVar14 = iVar14 + 1) {
                  if (unaff_r7[1] == iVar14) {
                    iVar12 = iVar12 - unaff_r7[2];
                  }
                  *(byte *)(unaff_s16 + iVar12) = pbVar17[iVar14];
                  iVar12 = iVar12 + unaff_r7[8];
                }
                iVar12 = iVar10 + unaff_r7[3];
                for (pbVar11 = pbVar16; pbVar16 + (int)pbVar13 != pbVar11; pbVar11 = pbVar11 + 1) {
                  *(byte *)(unaff_s16 + iVar12) = *pbVar11;
                  iVar12 = iVar12 + unaff_r7[8];
                }
                pbVar17 = pbVar17 + unaff_r7[4];
              }
              version_info(unaff_r10);
              iVar10 = FUN_0c1ca06c(unaff_r10);
              if (iVar10 < 0) {
                iVar10 = iVar10 + 7;
              }
              unaff_r7[8] = iVar10 >> 3;
              pbVar16 = (byte *)FUN_0c1ca100();
              iVar10 = 0;
              unaff_r7[6] = unaff_r7[8] << 3;
              for (pbVar13 = pbVar16 + -1; 0 < (int)pbVar13; pbVar13 = pbVar13 + -2) {
                if (pbVar13 == (byte *)0x6) {
                  pbVar13 = (byte *)0x5;
                }
                unaff_r7[5] = (uint)(pbVar13 + 1) & 2;
                for (iVar12 = 1; iVar12 + -1 < (int)pbVar16; iVar12 = iVar12 + 1) {
                  iVar14 = (int)pbVar16 - iVar12;
                  if (unaff_r7[5] != 0) {
                    iVar14 = iVar12 + -1;
                  }
                  pbVar17 = (byte *)0x0;
                  while( true ) {
                    unaff_r7[3] = iVar14;
                    unaff_r7[4] = (int)pbVar13 - (int)pbVar17;
                    iVar5 = gnss_test();
                    iVar14 = unaff_r7[3];
                    if ((iVar5 == 0) && (iVar10 < unaff_r7[6])) {
                      unaff_r7[4] = iVar14;
                      FUN_0c1ca168();
                      iVar14 = unaff_r7[4];
                      iVar10 = iVar10 + 1;
                    }
                    if (pbVar17 != (byte *)0x0) break;
                    pbVar17 = (byte *)0x1;
                  }
                }
              }
              if (iVar10 == unaff_r7[8] * 8) break;
              uVar9 = 0x252;
            }
            iVar10 = FUN_0c1ca100();
            unaff_r7[8] = iVar10;
            for (iVar12 = 7; iVar12 < iVar10 + -7; iVar12 = iVar12 + 2) {
              FUN_0c1ca168();
              FUN_0c1ca168();
            }
            uVar8 = 0xfffffffc;
            pbVar17 = (byte *)0x14;
            unaff_r7[5] = unaff_r7[8] + -4;
            do {
              iVar10 = 8;
              unaff_r7[6] = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
              do {
                uVar7 = 4 - iVar10;
                if ((int)uVar7 < 0) {
                  uVar7 = -uVar7;
                }
                if ((int)uVar7 < unaff_r7[6]) {
                  uVar7 = unaff_r7[6];
                }
                if ((int)((0x14U >> (uVar7 & 0xff)) << 0x1f) < 0) {
                  unaff_r7[4] = uVar8 + 3;
                  nuttx_audio_close();
                  nuttx_audio_close();
                  nuttx_audio_close();
                }
                bVar18 = iVar10 != 0;
                iVar10 = iVar10 + -1;
              } while (bVar18);
              uVar8 = uVar8 + 1;
            } while (uVar8 != 5);
            iVar10 = FUN_0c1c7352(unaff_r10,unaff_r7 + 0x10);
            unaff_r7[6] = iVar10;
            unaff_r7[5] = iVar10 + -1;
            unaff_r6 = 0;
          }
          unaff_r4 = 0;
        }
        if (unaff_r6 != 0) {
          if ((unaff_r6 != unaff_r7[5]) || (unaff_r4 != 0)) break;
          goto LAB_0c1cab26;
        }
      } while ((unaff_r4 == 0) || (unaff_r7[5] == unaff_r4));
      unaff_r5 = -1;
    }
    unaff_r9 = -1;
  } while( true );
}


