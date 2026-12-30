// FUN_0c1caa92 @ 0xc1caa92  (thumb)

undefined4 FUN_0c1caa92(void)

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
  int iVar10;
  byte *pbVar11;
  int iVar12;
  int unaff_r4;
  byte *pbVar13;
  byte *pbVar14;
  int unaff_r5;
  byte *unaff_r6;
  int *unaff_r7;
  byte *unaff_r9;
  byte *unaff_r10;
  byte *unaff_r11;
  bool bVar15;
  int unaff_s16;
  
code_r0x0c1caa92:
  iVar9 = (int)unaff_r10 * (int)unaff_r10;
  iVar12 = unaff_r5 * 0x14 + iVar9 * -10;
  if (iVar12 < 0) {
    iVar12 = -iVar12;
  }
  pbVar13 = (byte *)(((iVar12 + iVar9 + -1) / iVar9 + -1) * 10 + unaff_r4);
  iVar9 = unaff_r7[5];
  iVar12 = iVar9;
  if ((int)pbVar13 < iVar9) {
    iVar12 = unaff_r7[8];
  }
  if ((int)pbVar13 < iVar9) {
    unaff_r7[6] = iVar12;
  }
  if ((int)pbVar13 < iVar9) {
    unaff_r7[5] = (int)pbVar13;
  }
  FUN_0c1ca3ec(unaff_s16);
  iVar12 = unaff_r7[8];
  unaff_r7[8] = iVar12 + 1;
  if (iVar12 + 1 == 8) {
    if ((uint)unaff_r7[6] < 8) {
      iVar12 = unaff_r7[6];
      FUN_0c1ca3ec(unaff_s16);
      FUN_0c1ca1b4(unaff_r7[9],(int)(char)iVar12);
      iVar12 = FUN_0c1ca100();
      uVar7 = (uint)(*(int *)(unaff_r7[7] + 0x3c) << 0xb) >> 0x15;
      unaff_r10 = (byte *)((int)uVar7 / iVar12);
      unaff_r6 = (byte *)((int)(uVar7 - (int)unaff_r10 * iVar12) >> 1);
      unaff_r7[3] = (int)unaff_r10 * iVar12;
      iVar12 = *(int *)(unaff_r7[7] + 0x44);
      unaff_r7[5] = iVar12;
      unaff_r7[6] = iVar12 + 8;
      unaff_r7[8] = (int)(uVar7 + 7) >> 3;
      pbVar14 = unaff_r6;
      do {
        unaff_r7[4] = (int)(unaff_r6 + unaff_r7[3]);
        if ((int)(unaff_r6 + unaff_r7[3]) <= (int)pbVar14) {
          FUN_0c1d8498();
          FUN_0c1d8498(unaff_s16);
          return 1;
        }
        unaff_r7[9] = unaff_r7[8] * (int)pbVar14;
        iVar12 = 0;
        pbVar13 = (byte *)0x0;
        unaff_r9 = (byte *)0x0;
        for (pbVar11 = unaff_r6; (int)pbVar11 < unaff_r7[4]; pbVar11 = pbVar11 + 1) {
          if (unaff_r11 == (byte *)0x0) {
            uVar8 = 0x2ee;
            goto LAB_0c1ca644;
          }
          if (((uint)(((int)pbVar11 - (int)unaff_r6) / (int)unaff_r10) < (uint)*unaff_r11) &&
             ((uint)(((int)pbVar14 - (int)unaff_r6) / (int)unaff_r10) < (uint)*unaff_r11)) {
            unaff_r7[2] = iVar12;
            uVar7 = gnss_test();
            if (unaff_r7[2] != 0) {
LAB_0c1cadf4:
              if (uVar7 == 0) goto LAB_0c1cadf6;
              goto LAB_0c1cae08;
            }
LAB_0c1cad92:
            if (((uint)pbVar11 & 7) == 0) goto LAB_0c1cadf4;
            FUN_0c1c6ca4(unaff_r7[7] + 0x3c,(int)(short)pbVar11,(int)(short)pbVar14,uVar7 & 1 ^ 1);
            FUN_0c1bb38a(unaff_r7[7]);
            iVar12 = 0;
          }
          else {
            if (iVar12 == 0) {
              uVar7 = 0;
              goto LAB_0c1cad92;
            }
LAB_0c1cadf6:
            unaff_r9 = (byte *)((uint)unaff_r9 | 1 << (7U - (int)pbVar13 & 0xff) & 0xffU);
LAB_0c1cae08:
            pbVar13 = (byte *)((uint)(pbVar13 + 1) & 0xff);
            if (pbVar13 == (byte *)0x8) {
              *(char *)(unaff_r7[6] + ((int)pbVar11 >> 3) + unaff_r7[9]) = (char)unaff_r9;
              unaff_r9 = (byte *)0x0;
              pbVar13 = unaff_r9;
            }
            iVar12 = 1;
          }
        }
        if (pbVar13 != (byte *)0x0) {
          *(byte *)(unaff_r7[6] + ((int)pbVar11 >> 3) + unaff_r7[9]) =
               (byte)unaff_r9 | (char)(1 << (8U - (int)pbVar13 & 0xff)) - 1U;
        }
        iVar12 = unaff_r7[9];
        iVar9 = unaff_r7[6];
        iVar10 = iVar12 + unaff_r7[8] + 8 + unaff_r7[5];
        for (iVar5 = 1; iVar5 < (int)unaff_r10; iVar5 = iVar5 + 1) {
          watch_breath(iVar10,iVar9 + iVar12,unaff_r7[8]);
          iVar10 = iVar10 + unaff_r7[8];
        }
        pbVar14 = pbVar14 + (int)unaff_r10;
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
                  FUN_0c064b8a(0x2c68194c,uVar8);
                  do {
                    accel_test((int)(uint)*(byte *)(unaff_s16 + ((int)unaff_r6 >> 3)) >>
                               (~(uint)unaff_r6 & 7) & 1);
                    unaff_r6 = unaff_r6 + 1;
                  } while (unaff_r9 != unaff_r6);
                  if (pbVar13 == (byte *)unaff_r7[0xb]) break;
                  uVar8 = 0xef;
                }
                iVar12 = FUN_0c1ca0b8(unaff_r10,unaff_r7[9]);
                if (pbVar13 == (byte *)(iVar12 * 8) ||
                    (int)(pbVar13 + iVar12 * -8) < 0 != SBORROW4((int)pbVar13,iVar12 * 8)) break;
                uVar8 = 0xf3;
              }
              iVar9 = iVar12 * 8 - (int)pbVar13;
              if (3 < iVar9) {
                iVar9 = 4;
              }
              accel_test(0,iVar9);
              uVar6 = unaff_r7[0xb];
              uVar7 = uVar6 & 7;
              if ((int)uVar6 < 1) {
                uVar7 = -(-uVar6 & 7);
              }
              accel_test(0,-uVar7 & 7);
              if ((unaff_r7[0xb] & 7U) == 0) break;
              uVar8 = 0xf9;
            }
            pbVar13 = (byte *)0xec;
            while (unaff_r7[0xb] < iVar12 * 8) {
              accel_test(pbVar13,8);
              pbVar13 = (byte *)((uint)pbVar13 ^ 0xfd);
            }
            if ((uint)unaff_r7[9] < 4) break;
            uVar8 = 0x125;
          }
          unaff_r7[8] = (int)(char)unaff_r10[unaff_r7[9] * 0x29 + 0x2c681fca];
          pbVar13 = (byte *)(int)(char)unaff_r10[unaff_r7[9] * 0x29 + 0x2c681f24];
          iVar12 = FUN_0c1ca06c(unaff_r10);
          if (iVar12 < 0) {
            iVar12 = iVar12 + 7;
          }
          iVar9 = FUN_0c1ca0b8(unaff_r10,unaff_r7[9]);
          iVar10 = (iVar12 >> 3) / unaff_r7[8];
          unaff_r7[3] = iVar9;
          unaff_r7[1] = iVar10 - (int)pbVar13;
          unaff_r7[2] = unaff_r7[8] - ((iVar12 >> 3) - unaff_r7[8] * iVar10);
          unaff_r7[6] = (int)(pbVar13 + -1);
          if (pbVar13 + -1 < (byte *)0x1e) break;
          uVar8 = 0x163;
        }
        uVar8 = 1;
        func_0x0c4349c0(unaff_r7 + 0x10,0,pbVar13);
        *(undefined1 *)((int)unaff_r7 + unaff_r7[6] + 0x40) = 1;
        for (iVar12 = 0; iVar12 < (int)pbVar13; iVar12 = iVar12 + 1) {
          iVar9 = 0;
          pbVar14 = (byte *)(unaff_r7 + 0x10);
          while( true ) {
            bVar3 = FUN_0c1c7320(*pbVar14,uVar8);
            iVar9 = iVar9 + 1;
            *pbVar14 = bVar3;
            if ((int)pbVar13 <= iVar9) break;
            *pbVar14 = bVar3 ^ pbVar14[1];
            pbVar14 = pbVar14 + 1;
          }
          uVar8 = FUN_0c1c7320(uVar8,2);
        }
        pbVar14 = unaff_r11 + unaff_r7[3];
        unaff_r9 = unaff_r11;
        for (iVar12 = 0; iVar12 < unaff_r7[8]; iVar12 = iVar12 + 1) {
          iVar9 = unaff_r7[1];
          if (unaff_r7[2] <= iVar12) {
            iVar9 = iVar9 + 1;
          }
          unaff_r7[4] = iVar9;
          func_0x0c4349c0(pbVar14,0,pbVar13);
          iVar9 = 0;
          while (unaff_r7[5] = iVar9, unaff_r7[5] < unaff_r7[4]) {
            bVar2 = unaff_r9[unaff_r7[5]];
            bVar3 = *pbVar14;
            func_0x0c434b28(pbVar14,pbVar14 + 1,unaff_r7[6]);
            pbVar11 = pbVar14 + -1;
            pbVar14[unaff_r7[6]] = 0;
            for (iVar9 = 0; iVar9 < (int)pbVar13; iVar9 = iVar9 + 1) {
              uVar1 = *(undefined1 *)((int)unaff_r7 + iVar9 + 0x40);
              *unaff_r7 = (int)pbVar11;
              bVar4 = FUN_0c1c7320(uVar1,bVar3 ^ bVar2);
              pbVar11 = (byte *)(*unaff_r7 + 1);
              *pbVar11 = bVar4 ^ *pbVar11;
            }
            iVar9 = unaff_r7[5] + 1;
          }
          iVar9 = iVar12;
          for (iVar10 = 0; iVar10 < unaff_r7[4]; iVar10 = iVar10 + 1) {
            if (unaff_r7[1] == iVar10) {
              iVar9 = iVar9 - unaff_r7[2];
            }
            *(byte *)(unaff_s16 + iVar9) = unaff_r9[iVar10];
            iVar9 = iVar9 + unaff_r7[8];
          }
          iVar9 = iVar12 + unaff_r7[3];
          for (pbVar11 = pbVar14; pbVar14 + (int)pbVar13 != pbVar11; pbVar11 = pbVar11 + 1) {
            *(byte *)(unaff_s16 + iVar9) = *pbVar11;
            iVar9 = iVar9 + unaff_r7[8];
          }
          unaff_r9 = unaff_r9 + unaff_r7[4];
        }
        version_info(unaff_r10);
        iVar12 = FUN_0c1ca06c(unaff_r10);
        if (iVar12 < 0) {
          iVar12 = iVar12 + 7;
        }
        unaff_r7[8] = iVar12 >> 3;
        unaff_r6 = (byte *)FUN_0c1ca100();
        iVar12 = 0;
        unaff_r7[6] = unaff_r7[8] << 3;
        for (pbVar13 = unaff_r6 + -1; 0 < (int)pbVar13; pbVar13 = pbVar13 + -2) {
          if (pbVar13 == (byte *)0x6) {
            pbVar13 = (byte *)0x5;
          }
          unaff_r7[5] = (uint)(pbVar13 + 1) & 2;
          for (iVar9 = 1; iVar9 + -1 < (int)unaff_r6; iVar9 = iVar9 + 1) {
            iVar10 = (int)unaff_r6 - iVar9;
            if (unaff_r7[5] != 0) {
              iVar10 = iVar9 + -1;
            }
            unaff_r9 = (byte *)0x0;
            while( true ) {
              unaff_r7[3] = iVar10;
              unaff_r7[4] = (int)pbVar13 - (int)unaff_r9;
              iVar5 = gnss_test();
              iVar10 = unaff_r7[3];
              if ((iVar5 == 0) && (iVar12 < unaff_r7[6])) {
                unaff_r7[4] = iVar10;
                FUN_0c1ca168();
                iVar10 = unaff_r7[4];
                iVar12 = iVar12 + 1;
              }
              if (unaff_r9 != (byte *)0x0) break;
              unaff_r9 = (byte *)0x1;
            }
          }
        }
        if (iVar12 == unaff_r7[8] * 8) break;
        uVar8 = 0x252;
      }
      iVar12 = FUN_0c1ca100();
      unaff_r7[8] = iVar12;
      for (iVar9 = 7; iVar9 < iVar12 + -7; iVar9 = iVar9 + 2) {
        FUN_0c1ca168();
        FUN_0c1ca168();
      }
      uVar7 = 0xfffffffc;
      unaff_r9 = (byte *)0x14;
      unaff_r7[5] = unaff_r7[8] + -4;
      do {
        iVar12 = 8;
        unaff_r7[6] = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
        do {
          uVar6 = 4 - iVar12;
          if ((int)uVar6 < 0) {
            uVar6 = -uVar6;
          }
          if ((int)uVar6 < unaff_r7[6]) {
            uVar6 = unaff_r7[6];
          }
          if ((int)((0x14U >> (uVar6 & 0xff)) << 0x1f) < 0) {
            unaff_r7[4] = uVar7 + 3;
            nuttx_audio_close();
            nuttx_audio_close();
            nuttx_audio_close();
          }
          bVar15 = iVar12 != 0;
          iVar12 = iVar12 + -1;
        } while (bVar15);
        uVar7 = uVar7 + 1;
      } while (uVar7 != 5);
      iVar12 = FUN_0c1c7352(unaff_r10,unaff_r7 + 0x10);
      unaff_r7[6] = iVar12;
      unaff_r7[5] = iVar12 + -1;
      for (iVar12 = 0; iVar12 < unaff_r7[6]; iVar12 = iVar12 + 1) {
        iVar9 = 0;
        do {
          if (iVar12 == 0) {
            if ((iVar9 != 0) && (unaff_r7[5] != iVar9)) {
LAB_0c1cab16:
              iVar10 = -1;
              do {
                iVar5 = -1;
                do {
                  iVar5 = iVar5 + 1;
                  FUN_0c1ca168();
                } while (iVar5 != 2);
                iVar10 = iVar10 + 1;
                unaff_r9 = (byte *)0x2;
              } while (iVar10 != 2);
            }
          }
          else if ((iVar12 != unaff_r7[5]) || (iVar9 != 0)) goto LAB_0c1cab16;
          iVar9 = iVar9 + 1;
        } while (unaff_r7[6] != iVar9);
      }
      if ((int)unaff_r10 < 7) goto LAB_0c1caa26;
      iVar12 = 0xc;
      pbVar13 = unaff_r10;
      do {
        iVar12 = iVar12 + -1;
        pbVar13 = (byte *)(((int)pbVar13 >> 0xb) * 0x1f25 ^ (int)pbVar13 << 1);
      } while (iVar12 != 0);
      pbVar13 = (byte *)((uint)pbVar13 | (int)unaff_r10 << 0xc);
      unaff_r6 = (byte *)((int)pbVar13 >> 0x12);
      if (unaff_r6 == (byte *)0x0) goto code_r0x0c1ca9ee;
      uVar8 = 0x1ed;
    } while( true );
  }
  goto LAB_0c1caa40;
code_r0x0c1ca9ee:
  iVar9 = unaff_r7[8];
  iVar12 = 0;
  do {
    iVar10 = unaff_r7[8] + -0xb;
    do {
      unaff_r7[6] = (uint)pbVar13 & 1;
      FUN_0c1ca168();
      iVar10 = iVar10 + 1;
      FUN_0c1ca168();
      pbVar13 = (byte *)((int)pbVar13 >> 1);
    } while (iVar9 + -8 != iVar10);
    iVar12 = iVar12 + 1;
  } while (iVar12 != 6);
LAB_0c1caa26:
  version_info(unaff_r10,unaff_s16);
  unaff_r7[5] = 0x7fffffff;
  unaff_r7[6] = -1;
  unaff_r7[8] = 0;
LAB_0c1caa40:
  iVar12 = unaff_r7[8];
  FUN_0c1ca3ec(unaff_s16);
  FUN_0c1ca1b4(unaff_r7[9],(int)(char)iVar12);
  unaff_r10 = (byte *)FUN_0c1ca100();
  unaff_r4 = 0;
  for (iVar12 = 0; iVar12 < (int)unaff_r10; iVar12 = iVar12 + 1) {
    unaff_r9 = (byte *)0x0;
    iVar9 = 0;
    pbVar13 = (byte *)0x0;
    unaff_r7[0x10] = 0;
    *(undefined2 *)(unaff_r7 + 0x11) = 0;
    *(undefined1 *)((int)unaff_r7 + 0x46) = 0;
    do {
      iVar10 = gnss_test();
      if (iVar10 == iVar9) {
        unaff_r9 = (byte *)((uint)(unaff_r9 + 1) & 0xff);
        if (unaff_r9 == (byte *)0x5) {
          unaff_r4 = unaff_r4 + 3;
        }
        else if ((byte *)0x5 < unaff_r9) {
          unaff_r4 = unaff_r4 + 1;
        }
      }
      else {
        FUN_0c1c827c(unaff_r9,unaff_r7 + 0x10);
        if ((iVar9 == 0) && (iVar9 = nfc_test(unaff_r7 + 0x10), iVar9 != 0)) {
          unaff_r4 = unaff_r4 + 0x28;
        }
        iVar9 = gnss_test();
        unaff_r9 = (byte *)0x1;
      }
      pbVar13 = pbVar13 + 1;
    } while (unaff_r10 != pbVar13);
    FUN_0c1c827c(unaff_r9,unaff_r7 + 0x10);
    if (iVar9 != 0) {
      FUN_0c1c827c(0,unaff_r7 + 0x10);
    }
    iVar9 = nfc_test(unaff_r7 + 0x10);
    if (iVar9 != 0) {
      unaff_r4 = unaff_r4 + 0x28;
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
      iVar10 = gnss_test();
      if (iVar9 == iVar10) {
        bVar3 = bVar3 + 1;
        if (bVar3 == 5) {
          unaff_r4 = unaff_r4 + 3;
        }
        else if (5 < bVar3) {
          unaff_r4 = unaff_r4 + 1;
        }
      }
      else {
        FUN_0c1c827c(bVar3,unaff_r7 + 0x10);
        if ((iVar9 == 0) && (iVar9 = nfc_test(unaff_r7 + 0x10), iVar9 != 0)) {
          unaff_r4 = unaff_r4 + 0x28;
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
      unaff_r4 = unaff_r4 + 0x28;
    }
  }
  unaff_r7[4] = (int)(unaff_r10 + -1);
  for (iVar12 = 0; iVar12 < unaff_r7[4]; iVar12 = iVar12 + 1) {
    iVar9 = 0;
    unaff_r9 = (byte *)(iVar12 + 1);
    do {
      iVar10 = gnss_test();
      unaff_r7[3] = iVar9;
      iVar9 = iVar9 + 1;
      iVar5 = gnss_test();
      if (((iVar10 == iVar5) && (iVar5 = gnss_test(), iVar10 == iVar5)) &&
         (iVar5 = gnss_test(), iVar10 == iVar5)) {
        unaff_r4 = unaff_r4 + 3;
      }
    } while (iVar9 < unaff_r7[4]);
  }
  unaff_r5 = 0;
  for (unaff_r6 = (byte *)0x0; (int)unaff_r6 < (int)unaff_r10; unaff_r6 = unaff_r6 + 1) {
    pbVar13 = (byte *)0x0;
    do {
      iVar12 = gnss_test();
      if (iVar12 != 0) {
        unaff_r5 = unaff_r5 + 1;
      }
      pbVar13 = pbVar13 + 1;
    } while (unaff_r10 != pbVar13);
  }
  goto code_r0x0c1caa92;
}


