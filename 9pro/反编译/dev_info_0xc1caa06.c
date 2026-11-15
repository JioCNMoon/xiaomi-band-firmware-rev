// dev_info @ 0xc1caa06  (thumb)

undefined4 dev_info(void)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  byte *pbVar10;
  byte *unaff_r4;
  int iVar11;
  int unaff_r5;
  int iVar12;
  byte *pbVar13;
  int unaff_r6;
  byte *pbVar14;
  int *unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  int iVar15;
  byte *unaff_r10;
  byte *unaff_r11;
  bool bVar16;
  int unaff_s16;
  
  do {
    FUN_0c1ca168();
    unaff_r5 = unaff_r5 + 1;
    FUN_0c1ca168();
    unaff_r4 = (byte *)((int)unaff_r4 >> 1);
    if (unaff_r8 == unaff_r5) {
      unaff_r6 = unaff_r6 + 1;
      if (unaff_r6 == 6) {
LAB_0c1caa26:
        version_info(unaff_r10,unaff_s16);
        unaff_r7[5] = 0x7fffffff;
        unaff_r7[6] = -1;
        unaff_r7[8] = 0;
        do {
          iVar11 = unaff_r7[8];
          FUN_0c1ca3ec(unaff_s16);
          FUN_0c1ca1b4(unaff_r7[9],(int)(char)iVar11);
          unaff_r10 = (byte *)FUN_0c1ca100();
          iVar11 = 0;
          for (iVar12 = 0; iVar12 < (int)unaff_r10; iVar12 = iVar12 + 1) {
            unaff_r9 = (byte *)0x0;
            iVar9 = 0;
            pbVar14 = (byte *)0x0;
            unaff_r7[0x10] = 0;
            *(undefined2 *)(unaff_r7 + 0x11) = 0;
            *(undefined1 *)((int)unaff_r7 + 0x46) = 0;
            do {
              iVar15 = gnss_test();
              if (iVar15 == iVar9) {
                unaff_r9 = (byte *)((uint)(unaff_r9 + 1) & 0xff);
                if (unaff_r9 == (byte *)0x5) {
                  iVar11 = iVar11 + 3;
                }
                else if ((byte *)0x5 < unaff_r9) {
                  iVar11 = iVar11 + 1;
                }
              }
              else {
                FUN_0c1c827c(unaff_r9,unaff_r7 + 0x10);
                if ((iVar9 == 0) && (iVar9 = nfc_test(unaff_r7 + 0x10), iVar9 != 0)) {
                  iVar11 = iVar11 + 0x28;
                }
                iVar9 = gnss_test();
                unaff_r9 = (byte *)0x1;
              }
              pbVar14 = pbVar14 + 1;
            } while (unaff_r10 != pbVar14);
            FUN_0c1c827c(unaff_r9,unaff_r7 + 0x10);
            if (iVar9 != 0) {
              FUN_0c1c827c(0,unaff_r7 + 0x10);
            }
            iVar9 = nfc_test(unaff_r7 + 0x10);
            if (iVar9 != 0) {
              iVar11 = iVar11 + 0x28;
            }
          }
          for (iVar12 = 0; iVar12 < (int)unaff_r10; iVar12 = iVar12 + 1) {
            bVar3 = 0;
            iVar9 = 0;
            unaff_r9 = (byte *)0x0;
            unaff_r7[0x10] = 0;
            *(undefined2 *)(unaff_r7 + 0x11) = 0;
            *(undefined1 *)((int)unaff_r7 + 0x46) = 0;
            do {
              iVar15 = gnss_test();
              if (iVar9 == iVar15) {
                bVar3 = bVar3 + 1;
                if (bVar3 == 5) {
                  iVar11 = iVar11 + 3;
                }
                else if (5 < bVar3) {
                  iVar11 = iVar11 + 1;
                }
              }
              else {
                FUN_0c1c827c(bVar3,unaff_r7 + 0x10);
                if ((iVar9 == 0) && (iVar9 = nfc_test(unaff_r7 + 0x10), iVar9 != 0)) {
                  iVar11 = iVar11 + 0x28;
                }
                iVar9 = gnss_test();
                bVar3 = 1;
              }
              unaff_r9 = unaff_r9 + 1;
            } while (unaff_r10 != unaff_r9);
            FUN_0c1c827c(bVar3,unaff_r7 + 0x10);
            if (iVar9 != 0) {
              FUN_0c1c827c(0,unaff_r7 + 0x10);
            }
            iVar9 = nfc_test(unaff_r7 + 0x10);
            if (iVar9 != 0) {
              iVar11 = iVar11 + 0x28;
            }
          }
          unaff_r7[4] = (int)(unaff_r10 + -1);
          for (iVar12 = 0; iVar12 < unaff_r7[4]; iVar12 = iVar12 + 1) {
            iVar9 = 0;
            unaff_r9 = (byte *)(iVar12 + 1);
            do {
              iVar15 = gnss_test();
              unaff_r7[3] = iVar9;
              iVar9 = iVar9 + 1;
              iVar5 = gnss_test();
              if (((iVar15 == iVar5) && (iVar5 = gnss_test(), iVar15 == iVar5)) &&
                 (iVar5 = gnss_test(), iVar15 == iVar5)) {
                iVar11 = iVar11 + 3;
              }
            } while (iVar9 < unaff_r7[4]);
          }
          iVar12 = 0;
          for (pbVar14 = (byte *)0x0; (int)pbVar14 < (int)unaff_r10; pbVar14 = pbVar14 + 1) {
            pbVar10 = (byte *)0x0;
            do {
              iVar9 = gnss_test();
              if (iVar9 != 0) {
                iVar12 = iVar12 + 1;
              }
              pbVar10 = pbVar10 + 1;
            } while (unaff_r10 != pbVar10);
          }
          iVar9 = (int)unaff_r10 * (int)unaff_r10;
          iVar12 = iVar12 * 0x14 + iVar9 * -10;
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          unaff_r4 = (byte *)(((iVar12 + iVar9 + -1) / iVar9 + -1) * 10 + iVar11);
          iVar12 = unaff_r7[5];
          iVar11 = iVar12;
          if ((int)unaff_r4 < iVar12) {
            iVar11 = unaff_r7[8];
          }
          if ((int)unaff_r4 < iVar12) {
            unaff_r7[6] = iVar11;
          }
          if ((int)unaff_r4 < iVar12) {
            unaff_r7[5] = (int)unaff_r4;
          }
          FUN_0c1ca3ec(unaff_s16);
          iVar11 = unaff_r7[8];
          unaff_r7[8] = iVar11 + 1;
        } while (iVar11 + 1 != 8);
        if ((uint)unaff_r7[6] < 8) {
          iVar11 = unaff_r7[6];
          FUN_0c1ca3ec(unaff_s16);
          FUN_0c1ca1b4(unaff_r7[9],(int)(char)iVar11);
          iVar11 = FUN_0c1ca100();
          uVar7 = (uint)(*(int *)(unaff_r7[7] + 0x3c) << 0xb) >> 0x15;
          unaff_r10 = (byte *)((int)uVar7 / iVar11);
          pbVar14 = (byte *)((int)(uVar7 - (int)unaff_r10 * iVar11) >> 1);
          unaff_r7[3] = (int)unaff_r10 * iVar11;
          iVar11 = *(int *)(unaff_r7[7] + 0x44);
          unaff_r7[5] = iVar11;
          unaff_r7[6] = iVar11 + 8;
          unaff_r7[8] = (int)(uVar7 + 7) >> 3;
          pbVar10 = pbVar14;
          do {
            unaff_r7[4] = (int)(pbVar14 + unaff_r7[3]);
            if ((int)(pbVar14 + unaff_r7[3]) <= (int)pbVar10) {
              func_0x0c1d8498();
              func_0x0c1d8498(unaff_s16);
              return 1;
            }
            unaff_r7[9] = unaff_r7[8] * (int)pbVar10;
            iVar11 = 0;
            unaff_r4 = (byte *)0x0;
            unaff_r9 = (byte *)0x0;
            for (pbVar13 = pbVar14; (int)pbVar13 < unaff_r7[4]; pbVar13 = pbVar13 + 1) {
              if (unaff_r11 == (byte *)0x0) {
                uVar8 = 0x2ee;
                goto LAB_0c1ca644;
              }
              if (((uint)(((int)pbVar13 - (int)pbVar14) / (int)unaff_r10) < (uint)*unaff_r11) &&
                 ((uint)(((int)pbVar10 - (int)pbVar14) / (int)unaff_r10) < (uint)*unaff_r11)) {
                unaff_r7[2] = iVar11;
                uVar7 = gnss_test();
                if (unaff_r7[2] != 0) {
LAB_0c1cadf4:
                  if (uVar7 == 0) goto LAB_0c1cadf6;
                  goto LAB_0c1cae08;
                }
LAB_0c1cad92:
                if (((uint)pbVar13 & 7) == 0) goto LAB_0c1cadf4;
                FUN_0c1c6ca4(unaff_r7[7] + 0x3c,(int)(short)pbVar13,(int)(short)pbVar10,
                             uVar7 & 1 ^ 1);
                FUN_0c1bb38a(unaff_r7[7]);
                iVar11 = 0;
              }
              else {
                if (iVar11 == 0) {
                  uVar7 = 0;
                  goto LAB_0c1cad92;
                }
LAB_0c1cadf6:
                unaff_r9 = (byte *)((uint)unaff_r9 | 1 << (7U - (int)unaff_r4 & 0xff) & 0xffU);
LAB_0c1cae08:
                unaff_r4 = (byte *)((uint)(unaff_r4 + 1) & 0xff);
                if (unaff_r4 == (byte *)0x8) {
                  *(char *)(unaff_r7[6] + ((int)pbVar13 >> 3) + unaff_r7[9]) = (char)unaff_r9;
                  unaff_r9 = (byte *)0x0;
                  unaff_r4 = unaff_r9;
                }
                iVar11 = 1;
              }
            }
            if (unaff_r4 != (byte *)0x0) {
              *(byte *)(unaff_r7[6] + ((int)pbVar13 >> 3) + unaff_r7[9]) =
                   (byte)unaff_r9 | (char)(1 << (8U - (int)unaff_r4 & 0xff)) - 1U;
            }
            iVar11 = unaff_r7[9];
            iVar12 = unaff_r7[6];
            iVar9 = iVar11 + unaff_r7[8] + 8 + unaff_r7[5];
            for (iVar15 = 1; iVar15 < (int)unaff_r10; iVar15 = iVar15 + 1) {
              watch_breath(iVar9,iVar12 + iVar11,unaff_r7[8]);
              iVar9 = iVar9 + unaff_r7[8];
            }
            pbVar10 = pbVar10 + (int)unaff_r10;
          } while( true );
        }
        uVar8 = 0x115;
LAB_0c1ca644:
        do {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  while( true ) {
                    while( true ) {
                      func_0x0c064b8a(0x2c68194c,uVar8);
                      do {
                        accel_test((int)(uint)*(byte *)(unaff_s16 + ((int)pbVar14 >> 3)) >>
                                   (~(uint)pbVar14 & 7) & 1);
                        pbVar14 = pbVar14 + 1;
                      } while (unaff_r9 != pbVar14);
                      if (unaff_r4 == (byte *)unaff_r7[0xb]) break;
                      uVar8 = 0xef;
                    }
                    iVar11 = FUN_0c1ca0b8(unaff_r10,unaff_r7[9]);
                    if (unaff_r4 == (byte *)(iVar11 * 8) ||
                        (int)(unaff_r4 + iVar11 * -8) < 0 != SBORROW4((int)unaff_r4,iVar11 * 8))
                    break;
                    uVar8 = 0xf3;
                  }
                  iVar12 = iVar11 * 8 - (int)unaff_r4;
                  if (3 < iVar12) {
                    iVar12 = 4;
                  }
                  accel_test(0,iVar12);
                  uVar6 = unaff_r7[0xb];
                  uVar7 = uVar6 & 7;
                  if ((int)uVar6 < 1) {
                    uVar7 = -(-uVar6 & 7);
                  }
                  accel_test(0,-uVar7 & 7);
                  if ((unaff_r7[0xb] & 7U) == 0) break;
                  uVar8 = 0xf9;
                }
                unaff_r4 = (byte *)0xec;
                while (unaff_r7[0xb] < iVar11 * 8) {
                  accel_test(unaff_r4,8);
                  unaff_r4 = (byte *)((uint)unaff_r4 ^ 0xfd);
                }
                if ((uint)unaff_r7[9] < 4) break;
                uVar8 = 0x125;
              }
              unaff_r7[8] = (int)(char)unaff_r10[unaff_r7[9] * 0x29 + 0x2c681fca];
              unaff_r4 = (byte *)(int)(char)unaff_r10[unaff_r7[9] * 0x29 + 0x2c681f24];
              iVar11 = FUN_0c1ca06c(unaff_r10);
              if (iVar11 < 0) {
                iVar11 = iVar11 + 7;
              }
              iVar12 = FUN_0c1ca0b8(unaff_r10,unaff_r7[9]);
              iVar9 = (iVar11 >> 3) / unaff_r7[8];
              unaff_r7[3] = iVar12;
              unaff_r7[1] = iVar9 - (int)unaff_r4;
              unaff_r7[2] = unaff_r7[8] - ((iVar11 >> 3) - unaff_r7[8] * iVar9);
              unaff_r7[6] = (int)(unaff_r4 + -1);
              if (unaff_r4 + -1 < (byte *)0x1e) break;
              uVar8 = 0x163;
            }
            uVar8 = 1;
            func_0x0c4349c0(unaff_r7 + 0x10,0,unaff_r4);
            *(undefined1 *)((int)unaff_r7 + unaff_r7[6] + 0x40) = 1;
            for (iVar11 = 0; iVar11 < (int)unaff_r4; iVar11 = iVar11 + 1) {
              iVar12 = 0;
              pbVar14 = (byte *)(unaff_r7 + 0x10);
              while( true ) {
                bVar3 = FUN_0c1c7320(*pbVar14,uVar8);
                iVar12 = iVar12 + 1;
                *pbVar14 = bVar3;
                if ((int)unaff_r4 <= iVar12) break;
                *pbVar14 = bVar3 ^ pbVar14[1];
                pbVar14 = pbVar14 + 1;
              }
              uVar8 = FUN_0c1c7320(uVar8,2);
            }
            pbVar14 = unaff_r11 + unaff_r7[3];
            unaff_r9 = unaff_r11;
            for (iVar11 = 0; iVar11 < unaff_r7[8]; iVar11 = iVar11 + 1) {
              iVar12 = unaff_r7[1];
              if (unaff_r7[2] <= iVar11) {
                iVar12 = iVar12 + 1;
              }
              unaff_r7[4] = iVar12;
              func_0x0c4349c0(pbVar14,0,unaff_r4);
              iVar12 = 0;
              while (unaff_r7[5] = iVar12, unaff_r7[5] < unaff_r7[4]) {
                bVar2 = unaff_r9[unaff_r7[5]];
                bVar3 = *pbVar14;
                func_0x0c434b28(pbVar14,pbVar14 + 1,unaff_r7[6]);
                pbVar10 = pbVar14 + -1;
                pbVar14[unaff_r7[6]] = 0;
                for (iVar12 = 0; iVar12 < (int)unaff_r4; iVar12 = iVar12 + 1) {
                  uVar1 = *(undefined1 *)((int)unaff_r7 + iVar12 + 0x40);
                  *unaff_r7 = (int)pbVar10;
                  bVar4 = FUN_0c1c7320(uVar1,bVar3 ^ bVar2);
                  pbVar10 = (byte *)(*unaff_r7 + 1);
                  *pbVar10 = bVar4 ^ *pbVar10;
                }
                iVar12 = unaff_r7[5] + 1;
              }
              iVar12 = iVar11;
              for (iVar9 = 0; iVar9 < unaff_r7[4]; iVar9 = iVar9 + 1) {
                if (unaff_r7[1] == iVar9) {
                  iVar12 = iVar12 - unaff_r7[2];
                }
                *(byte *)(unaff_s16 + iVar12) = unaff_r9[iVar9];
                iVar12 = iVar12 + unaff_r7[8];
              }
              iVar12 = iVar11 + unaff_r7[3];
              for (pbVar10 = pbVar14; pbVar14 + (int)unaff_r4 != pbVar10; pbVar10 = pbVar10 + 1) {
                *(byte *)(unaff_s16 + iVar12) = *pbVar10;
                iVar12 = iVar12 + unaff_r7[8];
              }
              unaff_r9 = unaff_r9 + unaff_r7[4];
            }
            version_info(unaff_r10);
            iVar11 = FUN_0c1ca06c(unaff_r10);
            if (iVar11 < 0) {
              iVar11 = iVar11 + 7;
            }
            unaff_r7[8] = iVar11 >> 3;
            pbVar14 = (byte *)FUN_0c1ca100();
            iVar11 = 0;
            unaff_r7[6] = unaff_r7[8] << 3;
            for (unaff_r4 = pbVar14 + -1; 0 < (int)unaff_r4; unaff_r4 = unaff_r4 + -2) {
              if (unaff_r4 == (byte *)0x6) {
                unaff_r4 = (byte *)0x5;
              }
              unaff_r7[5] = (uint)(unaff_r4 + 1) & 2;
              for (iVar12 = 1; iVar12 + -1 < (int)pbVar14; iVar12 = iVar12 + 1) {
                iVar9 = (int)pbVar14 - iVar12;
                if (unaff_r7[5] != 0) {
                  iVar9 = iVar12 + -1;
                }
                unaff_r9 = (byte *)0x0;
                while( true ) {
                  unaff_r7[3] = iVar9;
                  unaff_r7[4] = (int)unaff_r4 - (int)unaff_r9;
                  iVar15 = gnss_test();
                  iVar9 = unaff_r7[3];
                  if ((iVar15 == 0) && (iVar11 < unaff_r7[6])) {
                    unaff_r7[4] = iVar9;
                    FUN_0c1ca168();
                    iVar9 = unaff_r7[4];
                    iVar11 = iVar11 + 1;
                  }
                  if (unaff_r9 != (byte *)0x0) break;
                  unaff_r9 = (byte *)0x1;
                }
              }
            }
            if (iVar11 == unaff_r7[8] * 8) break;
            uVar8 = 0x252;
          }
          iVar11 = FUN_0c1ca100();
          unaff_r7[8] = iVar11;
          for (iVar12 = 7; iVar12 < iVar11 + -7; iVar12 = iVar12 + 2) {
            FUN_0c1ca168();
            FUN_0c1ca168();
          }
          uVar7 = 0xfffffffc;
          unaff_r9 = (byte *)0x14;
          unaff_r7[5] = unaff_r7[8] + -4;
          do {
            iVar11 = 8;
            unaff_r7[6] = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
            do {
              uVar6 = 4 - iVar11;
              if ((int)uVar6 < 0) {
                uVar6 = -uVar6;
              }
              if ((int)uVar6 < unaff_r7[6]) {
                uVar6 = unaff_r7[6];
              }
              if ((int)((0x14U >> (uVar6 & 0xff)) << 0x1f) < 0) {
                unaff_r7[4] = uVar7 + 3;
                func_0x0c434e92();
                func_0x0c434e92();
                func_0x0c434e92();
              }
              bVar16 = iVar11 != 0;
              iVar11 = iVar11 + -1;
            } while (bVar16);
            uVar7 = uVar7 + 1;
          } while (uVar7 != 5);
          iVar11 = FUN_0c1c7352(unaff_r10,unaff_r7 + 0x10);
          unaff_r7[6] = iVar11;
          unaff_r7[5] = iVar11 + -1;
          for (iVar11 = 0; iVar11 < unaff_r7[6]; iVar11 = iVar11 + 1) {
            iVar12 = 0;
            do {
              if (iVar11 == 0) {
                if ((iVar12 != 0) && (unaff_r7[5] != iVar12)) {
LAB_0c1cab16:
                  iVar9 = -1;
                  do {
                    iVar15 = -1;
                    do {
                      iVar15 = iVar15 + 1;
                      FUN_0c1ca168();
                    } while (iVar15 != 2);
                    iVar9 = iVar9 + 1;
                    unaff_r9 = (byte *)0x2;
                  } while (iVar9 != 2);
                }
              }
              else if ((iVar11 != unaff_r7[5]) || (iVar12 != 0)) goto LAB_0c1cab16;
              iVar12 = iVar12 + 1;
            } while (unaff_r7[6] != iVar12);
          }
          if ((int)unaff_r10 < 7) goto LAB_0c1caa26;
          iVar11 = 0xc;
          pbVar14 = unaff_r10;
          do {
            iVar11 = iVar11 + -1;
            pbVar14 = (byte *)(((int)pbVar14 >> 0xb) * 0x1f25 ^ (int)pbVar14 << 1);
          } while (iVar11 != 0);
          unaff_r4 = (byte *)((uint)pbVar14 | (int)unaff_r10 << 0xc);
          pbVar14 = (byte *)((int)unaff_r4 >> 0x12);
          if (pbVar14 == (byte *)0x0) {
            unaff_r8 = unaff_r7[8] + -8;
            unaff_r6 = 0;
            break;
          }
          uVar8 = 0x1ed;
        } while( true );
      }
      unaff_r5 = unaff_r7[8] + -0xb;
    }
    unaff_r7[6] = (uint)unaff_r4 & 1;
  } while( true );
}


