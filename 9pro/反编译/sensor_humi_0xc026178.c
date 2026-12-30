// sensor_humi @ 0xc026178  (thumb)

undefined4 sensor_humi(int param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  int6 iVar2;
  short sVar3;
  ushort uVar4;
  uint *puVar5;
  undefined4 uVar6;
  short *psVar7;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  short *psVar16;
  uint *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  uint auStack_58 [4];
  uint auStack_48 [4];
  uint auStack_38 [5];
  short *psVar8;
  
  auStack_38[0] = 0;
  iVar11 = *(int *)(param_1 + 0x11e4);
  uVar19 = param_3 & 1;
  iVar14 = iVar11 >> 3;
  iVar10 = iVar11 >> 2;
  iVar21 = iVar14 + iVar10;
  iVar23 = iVar21 + iVar14;
  psVar16 = (short *)(param_3 + uVar19);
  auStack_38[3] = iVar23 + iVar10;
  auStack_38[1] = iVar21;
  auStack_38[2] = iVar23;
  sha224WithRSAEncryption(param_2,param_1 + 0x20,psVar16,psVar16 + auStack_38[3],iVar11);
  sha224WithRSAEncryption(psVar16,param_1 + 0x28,psVar16,psVar16 + iVar23,iVar11 >> 1);
  sha224WithRSAEncryption(psVar16,param_1 + 0x30,psVar16,psVar16 + iVar21,iVar10);
  iVar10 = iVar14 + 0x7fffffff;
  sVar3 = psVar16[iVar10];
  psVar16[iVar10] = sVar3 >> 1;
  psVar7 = psVar16 + iVar10;
  if (1 < iVar14) {
    do {
      psVar8 = psVar7 + -1;
      sVar1 = *psVar8;
      *psVar8 = sVar1 >> 1;
      *psVar7 = *psVar7 - (sVar1 >> 1);
      psVar7 = psVar8;
    } while (psVar8 != psVar16);
  }
  *(short *)(param_3 + uVar19) = *(short *)(param_3 + uVar19) - *(short *)(param_1 + 0x58);
  *(short *)(param_1 + 0x58) = sVar3 >> 1;
  iVar10 = *(int *)(param_1 + 0x11e4);
  uVar19 = 4;
  puVar20 = auStack_38;
  puVar5 = auStack_58;
  puVar17 = (uint *)(param_1 + 0x38);
  do {
    uVar15 = uVar19;
    if (2 < (int)uVar19) {
      uVar15 = 3;
    }
    iVar21 = 4;
    iVar14 = 0;
    uVar13 = *puVar17;
    *puVar5 = uVar13;
    iVar11 = (iVar10 >> (uVar15 & 0xff)) >> 2;
    while( true ) {
      uVar15 = 0;
      if (0 < iVar11) {
        psVar7 = psVar16 + *puVar20 + iVar14;
        do {
          psVar8 = psVar7 + 1;
          uVar15 = (int)(*psVar7 >> 3) * (int)(*psVar7 >> 3) + uVar15;
          psVar7 = psVar8;
        } while (psVar8 != psVar16 + *puVar20 + iVar11 + iVar14);
      }
      if (iVar21 == 1) break;
      uVar13 = uVar13 + uVar15;
      if ((int)uVar13 < 0) {
        uVar13 = 0x7fffffff;
        iVar14 = iVar14 + iVar11;
        *puVar5 = 0x7fffffff;
        iVar21 = iVar21 + -1;
      }
      else {
        iVar14 = iVar14 + iVar11;
        iVar21 = iVar21 + -1;
        *puVar5 = uVar13;
      }
    }
    uVar13 = uVar13 + ((int)uVar15 >> 1);
    if ((int)uVar13 < 0) {
      uVar13 = 0x7fffffff;
    }
    uVar19 = uVar19 - 1;
    *puVar17 = uVar15;
    puVar20 = puVar20 + 1;
    *puVar5 = uVar13;
    puVar5 = puVar5 + 1;
    puVar17 = puVar17 + 1;
  } while (uVar19 != 0);
  iVar11 = *(int *)(param_1 + 0x8c);
  iVar10 = 0;
  if (iVar11 < 1000) {
    iVar10 = 0x7fff / ((iVar11 >> 4) + 1);
  }
  iVar21 = *(int *)(param_1 + 0x5c);
  iVar14 = *(int *)(param_1 + 0x7c) + auStack_58[0];
  if (iVar14 < 0) {
    iVar23 = 1;
    iVar14 = 0x80;
  }
  else {
    iVar23 = 0x7fffffff / iVar14;
    if (iVar14 == iVar21 * 8 || iVar14 + iVar21 * -8 < 0 != SBORROW4(iVar14,iVar21 * 8)) {
      if (iVar14 < iVar21) {
        iVar14 = 0x400;
      }
      else {
        iVar14 = (int)((ulonglong)
                       ((longlong)
                        (int)((int)((ulonglong)((longlong)iVar23 * (longlong)iVar21) >> 0x20) *
                              0x10000 + ((uint)((longlong)iVar23 * (longlong)iVar21) >> 0x10)) *
                       0x800) >> 0x10);
      }
    }
    else {
      iVar14 = 0x80;
    }
  }
  if (iVar14 < iVar10) {
    iVar14 = iVar10;
  }
  iVar14 = (int)((uint6)((int6)(iVar23 - *(int *)(param_1 + 0x6c)) * (int6)(short)iVar14 +
                        (int6)*(int *)(param_1 + 0x6c) * 0x10000) >> 0x10);
  *(int *)(param_1 + 0x6c) = iVar14;
  iVar14 = 0x7fffffff / iVar14;
  if (0xfffffe < iVar14) {
    iVar14 = 0xffffff;
  }
  iVar23 = *(int *)(param_1 + 0x60);
  iVar21 = *(int *)(param_1 + 0x80) + auStack_58[1];
  *(int *)(param_1 + 0x5c) = iVar14;
  if (iVar21 < 0) {
    iVar9 = 1;
    iVar14 = 0x80;
  }
  else {
    iVar9 = 0x7fffffff / iVar21;
    if (iVar21 == iVar23 * 8 || iVar21 + iVar23 * -8 < 0 != SBORROW4(iVar21,iVar23 * 8)) {
      if (iVar21 < iVar23) {
        iVar14 = 0x400;
      }
      else {
        iVar14 = (int)((ulonglong)
                       ((longlong)
                        (int)((int)((ulonglong)((longlong)iVar9 * (longlong)iVar23) >> 0x20) *
                              0x10000 + ((uint)((longlong)iVar9 * (longlong)iVar23) >> 0x10)) *
                       0x800) >> 0x10);
      }
    }
    else {
      iVar14 = 0x80;
    }
  }
  if (iVar14 < iVar10) {
    iVar14 = iVar10;
  }
  iVar14 = (int)((uint6)((int6)(iVar9 - *(int *)(param_1 + 0x70)) * (int6)(short)iVar14 +
                        (int6)*(int *)(param_1 + 0x70) * 0x10000) >> 0x10);
  *(int *)(param_1 + 0x70) = iVar14;
  iVar14 = 0x7fffffff / iVar14;
  if (0xfffffe < iVar14) {
    iVar14 = 0xffffff;
  }
  iVar23 = *(int *)(param_1 + 100);
  iVar21 = auStack_58[2] + *(int *)(param_1 + 0x84);
  *(int *)(param_1 + 0x60) = iVar14;
  if (iVar21 < 0) {
    iVar9 = 1;
    iVar14 = 0x80;
  }
  else {
    iVar9 = 0x7fffffff / iVar21;
    if (iVar21 == iVar23 * 8 || iVar21 + iVar23 * -8 < 0 != SBORROW4(iVar21,iVar23 * 8)) {
      if (iVar21 < iVar23) {
        iVar14 = 0x400;
      }
      else {
        iVar14 = (int)((ulonglong)
                       ((longlong)
                        (int)(((uint)((longlong)iVar9 * (longlong)iVar23) >> 0x10) +
                             (int)((ulonglong)((longlong)iVar9 * (longlong)iVar23) >> 0x20) *
                             0x10000) * 0x800) >> 0x10);
      }
    }
    else {
      iVar14 = 0x80;
    }
  }
  if (iVar14 < iVar10) {
    iVar14 = iVar10;
  }
  iVar14 = (int)((uint6)((int6)(iVar9 - *(int *)(param_1 + 0x74)) * (int6)(short)iVar14 +
                        (int6)*(int *)(param_1 + 0x74) * 0x10000) >> 0x10);
  *(int *)(param_1 + 0x74) = iVar14;
  iVar14 = 0x7fffffff / iVar14;
  if (0xfffffe < iVar14) {
    iVar14 = 0xffffff;
  }
  iVar23 = *(int *)(param_1 + 0x68);
  iVar21 = auStack_58[3] + *(int *)(param_1 + 0x88);
  *(int *)(param_1 + 100) = iVar14;
  if (iVar21 < 0) {
    iVar9 = 1;
    iVar14 = 0x80;
  }
  else {
    iVar9 = 0x7fffffff / iVar21;
    if (iVar21 == iVar23 * 8 || iVar21 + iVar23 * -8 < 0 != SBORROW4(iVar21,iVar23 * 8)) {
      if (iVar21 < iVar23) {
        iVar14 = 0x400;
      }
      else {
        iVar14 = (int)((ulonglong)
                       ((longlong)
                        (int)(((uint)((longlong)iVar9 * (longlong)iVar23) >> 0x10) +
                             (int)((ulonglong)((longlong)iVar9 * (longlong)iVar23) >> 0x20) *
                             0x10000) * 0x800) >> 0x10);
      }
    }
    else {
      iVar14 = 0x80;
    }
  }
  if (iVar10 < iVar14) {
    iVar10 = iVar14;
  }
  iVar14 = 0;
  iVar10 = (int)((uint6)((int6)(iVar9 - *(int *)(param_1 + 0x78)) * (int6)(short)iVar10 +
                        (int6)*(int *)(param_1 + 0x78) * 0x10000) >> 0x10);
  *(int *)(param_1 + 0x78) = iVar10;
  iVar10 = 0x7fffffff / iVar10;
  if (0xfffffe < iVar10) {
    iVar10 = 0xffffff;
  }
  *(int *)(param_1 + 0x68) = iVar10;
  *(int *)(param_1 + 0x8c) = iVar11 + 1;
  iVar10 = 0;
  piVar22 = (int *)0x3c02ac0c;
  piVar12 = (int *)(param_1 + 0x5c);
  puVar5 = auStack_48;
  puVar17 = auStack_58;
  do {
    puVar20 = puVar17 + 1;
    uVar19 = *puVar17;
    iVar11 = *piVar12;
    uVar15 = uVar19 - iVar11;
    if ((int)uVar15 < 1) {
      *puVar5 = 0x100;
    }
    else {
      if ((uVar19 & 0xff800000) == 0) {
        uVar19 = uVar19 << 8;
      }
      else {
        iVar11 = iVar11 >> 8;
      }
      *puVar5 = (int)uVar19 / (iVar11 + 1);
      sVar3 = FUN_0c02c55c();
      sVar3 = sVar3 + -0x400;
      iVar14 = (int)sVar3 * (int)sVar3 + iVar14;
      if ((int)uVar15 < 0x100000) {
        uVar13 = LZCOUNT(uVar15);
        uVar19 = 0x18 - uVar13;
        if (uVar19 == 0) {
          iVar11 = 0xb486;
          uVar4 = (ushort)uVar15;
        }
        else {
          if ((int)uVar19 < 0) {
            uVar19 = 0x38 - uVar13;
          }
          uVar4 = (ushort)(uVar15 >> (uVar19 & 0x1f)) | (ushort)(uVar15 << 0x20 - (uVar19 & 0x1f));
          if ((uVar13 & 1) == 0) {
            iVar11 = 0xb486;
          }
          else {
            iVar11 = 0x8000;
          }
        }
        iVar11 = iVar11 >> ((int)uVar13 >> 1);
        sVar3 = (short)((ulonglong)
                        ((longlong)
                         ((int)((uint6)((int6)iVar11 * (int6)(short)((uVar4 & 0x7f) * 0xd5) +
                                       (int6)iVar11 * 0x10000) >> 0x10) << 6) * (longlong)sVar3) >>
                       0x10);
      }
      iVar10 = (int)((uint6)((int6)*piVar22 * (int6)sVar3 + (int6)iVar10 * 0x10000) >> 0x10);
    }
    piVar22 = piVar22 + 1;
    puVar5 = puVar5 + 1;
    piVar12 = piVar12 + 1;
    puVar17 = puVar20;
  } while (puVar20 != auStack_48);
  if (iVar14 < 4) {
    sVar3 = 0;
  }
  else {
    uVar13 = iVar14 >> 2;
    uVar19 = LZCOUNT(uVar13);
    uVar15 = 0x18 - uVar19;
    if (uVar15 == 0) {
      iVar11 = 0xb486;
      uVar4 = (ushort)uVar13;
    }
    else {
      if ((int)uVar15 < 0) {
        uVar15 = 0x38 - uVar19;
      }
      uVar4 = (ushort)(uVar13 >> (uVar15 & 0x1f)) | (ushort)(uVar13 << 0x20 - (uVar15 & 0x1f));
      iVar11 = 0xb486;
      if ((uVar19 & 1) != 0) {
        iVar11 = 0x8000;
      }
    }
    iVar11 = iVar11 >> ((int)uVar19 >> 1);
    iVar2 = (int6)iVar11 * (int6)(short)((uVar4 & 0x7f) * 0xd5) + (int6)iVar11 * 0x10000;
    sVar3 = (short)((uint6)iVar2 >> 0x10) + (short)((int)((uint6)iVar2 >> 0x10) << 1);
  }
  iVar11 = FUN_0c026f78((int)((ulonglong)((longlong)sVar3 * 45000) >> 0x10) + -0x80);
  iVar10 = FUN_0c026f78(iVar10);
  *(int *)(param_1 + 0x1264) = (iVar10 + -0x4000) * 2;
  iVar10 = ((int)(auStack_58[2] - *(int *)(param_1 + 100)) >> 4) * 3 +
           ((int)(auStack_58[0] - *(int *)(param_1 + 0x5c)) >> 4) +
           ((int)(auStack_58[1] - *(int *)(param_1 + 0x60)) >> 4) * 2 +
           ((int)(auStack_58[3] - *(int *)(param_1 + 0x68)) >> 4) * 4;
  if (iVar10 < 1) {
    iVar14 = *(int *)(param_1 + 0x11e4);
    iVar11 = iVar11 >> 1;
    iVar10 = *(int *)(param_1 + 0x11dc) * 10;
  }
  else if (iVar10 < 0x8000) {
    iVar14 = *(int *)(param_1 + 0x11e4);
    if (iVar14 == *(int *)(param_1 + 0x11dc) * 10) {
      uVar19 = iVar10 * 0x10000;
    }
    else {
      uVar19 = iVar10 * 0x8000;
    }
    iVar10 = *(int *)(param_1 + 0x11dc) * 10;
    uVar13 = LZCOUNT(uVar19);
    uVar15 = 0x18 - uVar13;
    if (uVar15 == 0) {
      iVar21 = 0xb486;
      uVar4 = 0;
    }
    else {
      if ((int)uVar15 < 0) {
        uVar15 = 0x38 - uVar13;
      }
      uVar4 = ((ushort)(uVar19 >> (uVar15 & 0x1f)) | (ushort)(uVar19 << 0x20 - (uVar15 & 0x1f))) &
              0x7f;
      iVar21 = 0xb486;
      if ((uVar13 & 1) != 0) {
        iVar21 = 0x8000;
      }
    }
    iVar21 = iVar21 >> ((int)uVar13 >> 1);
    iVar11 = (int)((ulonglong)
                   ((longlong)
                    ((int)((uint6)((int6)iVar21 * (int6)(short)(uVar4 * 0xd5) +
                                  (int6)iVar21 * 0x10000) >> 0x10) + 0x8000) *
                   (longlong)(short)iVar11) >> 0x10);
  }
  else {
    iVar14 = *(int *)(param_1 + 0x11e4);
    iVar10 = *(int *)(param_1 + 0x11dc) * 10;
  }
  iVar21 = iVar11 >> 7;
  if (0xfe < iVar21) {
    iVar21 = 0xff;
  }
  *(int *)(param_1 + 0x11b0) = iVar21;
  iVar11 = (int)((ulonglong)
                 ((longlong)(short)((ulonglong)((longlong)iVar11 * (longlong)(short)iVar11) >> 0x10)
                 * 0x1000) >> 0x10);
  if (iVar14 == iVar10) {
    iVar11 = iVar11 >> 1;
  }
  puVar5 = auStack_48;
  piVar12 = (int *)(param_1 + 0x48);
  puVar18 = (undefined4 *)(param_1 + 0x1254);
  do {
    puVar17 = puVar5 + 1;
    *piVar12 = (int)((uint6)((int6)(int)(*puVar5 - *piVar12) * (int6)(short)iVar11 +
                            (int6)*piVar12 * 0x10000) >> 0x10);
    iVar10 = FUN_0c02c55c();
    uVar6 = FUN_0c026f78(iVar10 * 3 + -0x1400 >> 4);
    *puVar18 = uVar6;
    puVar5 = puVar17;
    piVar12 = piVar12 + 1;
    puVar18 = puVar18 + 1;
  } while (auStack_38 != puVar17);
  return 0;
}


