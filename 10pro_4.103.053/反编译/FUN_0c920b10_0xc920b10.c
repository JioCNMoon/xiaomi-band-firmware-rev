// FUN_0c920b10 @ 0xc920b10  (thumb)

undefined4
FUN_0c920b10(char *param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte *pbVar5;
  byte bVar6;
  undefined1 uVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  int iStack_6c;
  char *pcStack_5c;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  
  uVar10 = 0;
  *param_6 = 0;
  if (param_2 < 1) {
    fVar21 = -2.1474836e+09;
    fVar20 = 2.1474836e+09;
    uVar17 = 0;
    bVar16 = 0;
    param_3 = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    fVar22 = fVar21;
    fVar23 = fVar20;
  }
  else {
    if (param_3 != 0) {
      if (param_1 == (char *)0x0) {
        return 0xffffffff;
      }
      fVar20 = 2.1474836e+09;
      fVar21 = -2.1474836e+09;
      uVar17 = 0;
      uVar12 = 0;
      bVar16 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      bVar8 = false;
      iStack_6c = 0x1a;
      uStack_48 = 0;
      bVar9 = false;
      uStack_44 = 0;
      fVar22 = fVar21;
      fVar23 = fVar20;
      pcStack_5c = param_1;
      do {
        FUN_0c923074(*(undefined4 *)(pcStack_5c + 1),0,0,1);
        if (*pcStack_5c == '\x01') {
          uVar14 = (uint)*param_6;
          if (uVar14 < 100) {
            pbVar5 = param_6 + uVar14 * 4 + 4;
            pbVar5[0] = 1;
            pbVar5[1] = 0;
            pbVar5[2] = 0;
            pbVar5[3] = 0;
            *(int *)(param_6 + uVar14 * 4 + 0x194) =
                 *(int *)(param_6 + uVar14 * 4 + 0x194) + *(int *)(pcStack_5c + 5);
            *(int *)(param_6 + uVar14 * 4 + 0x324) =
                 *(int *)(param_6 + uVar14 * 4 + 0x324) + *(int *)(pcStack_5c + 0x11);
            fVar19 = *(float *)(param_6 + uVar14 * 4 + 0x964);
            fVar18 = (float)(byte)pcStack_5c[0x19];
            if (fVar18 != fVar19 && fVar18 < fVar19 == (NAN(fVar18) || NAN(fVar19))) {
              *(float *)(param_6 + uVar14 * 4 + 0x964) = (float)(byte)pcStack_5c[0x19];
            }
            uVar24 = FUN_0ca9d338(*(undefined2 *)(pcStack_5c + 0x17));
            FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x9999999a,0x3fb99999);
            fVar18 = (float)FUN_0ca9d9fc();
            if ((int)((uint)(*(float *)(param_6 + uVar14 * 4 + 0x7d4) < fVar18) << 0x1f) < 0) {
              *(float *)(param_6 + uVar14 * 4 + 0x7d4) = fVar18;
            }
LAB_0c920e8e:
            bVar8 = true;
          }
        }
        else {
          if (bVar8) {
            if (99 < *param_6) goto LAB_0c920e8e;
            *param_6 = *param_6 + 1;
          }
          bVar8 = false;
        }
        if ((*(int *)(pcStack_5c + 5) != 0) && (uVar12 < param_3)) {
          uVar14 = 0;
          pcVar13 = param_1 + iStack_6c;
          do {
            uVar11 = uVar10;
            uVar15 = uVar14;
            while( true ) {
              fVar18 = (float)FUN_0c923074(0,pcVar13[2] & 0x7f,(byte)pcVar13[2] >> 7,0);
              bVar1 = fVar18 < fVar22;
              bVar2 = fVar18 != fVar22;
              bVar3 = NAN(fVar22);
              bVar4 = bVar1 == (NAN(fVar18) || bVar3);
              fVar22 = (float)((uint)(bVar2 && bVar4) * (int)fVar18 +
                              (uint)(!bVar2 || !bVar4) * (int)fVar22);
              *(float *)(param_5 + (short)uVar12 * 4 + 4) = fVar18;
              if (bVar2 && bVar1 == (NAN(fVar18) || bVar3)) {
                uStack_48 = uVar11;
              }
              if ((int)((uint)(fVar18 < fVar23) << 0x1f) < 0) {
                fVar23 = fVar18;
                uStack_4c = uVar11;
              }
              uVar24 = FUN_0ca9d338(*(undefined2 *)(pcVar13 + 4));
              norflash_calib_magic_word_valid_4
                        ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40240000);
              fVar18 = (float)FUN_0ca9d9fc();
              bVar1 = fVar18 < fVar21;
              bVar2 = fVar18 != fVar21;
              bVar3 = NAN(fVar21);
              *(float *)(param_5 + (short)uVar12 * 4 + 0xf8) = fVar18;
              bVar6 = pcVar13[1];
              bVar4 = bVar1 == (NAN(fVar18) || bVar3);
              fVar21 = (float)((uint)(bVar2 && bVar4) * (int)fVar18 +
                              (uint)(!bVar2 || !bVar4) * (int)fVar21);
              param_5[uVar12 + 0x1e9] = bVar6;
              if (bVar2 && bVar1 == (NAN(fVar18) || bVar3)) {
                uStack_50 = uVar11;
              }
              if ((int)((uint)(fVar18 < fVar20) << 0x1f) < 0) {
                fVar20 = fVar18;
                uVar17 = uVar11;
              }
              if (bVar16 < bVar6) {
                uStack_44 = uVar11;
                bVar16 = bVar6;
              }
              if ((bVar9) || (uVar11 == param_4 * (uVar11 / param_4))) break;
              pcVar13 = pcVar13 + 6;
              if (*(uint *)(pcStack_5c + 5) <= uVar15 + 1) goto LAB_0c920db2;
              uVar11 = uVar11 + 1;
              uVar15 = uVar15 + 1;
              if (param_3 <= uVar12) goto joined_r0x0c920ca2;
            }
            uVar12 = uVar12 + 1 & 0xff;
            if (param_3 <= uVar12) {
              uVar12 = param_3 - 1 & 0xff;
              bVar9 = true;
            }
            uVar14 = uVar15 + 1;
            uVar10 = uVar11 + 1;
            pcVar13 = pcVar13 + 6;
          } while (uVar14 < *(uint *)(pcStack_5c + 5));
LAB_0c920db2:
          uVar10 = uVar11 + 1;
          iStack_6c = iStack_6c + (uVar15 + 1) * 6;
        }
        if ((param_2 <= iStack_6c) || (param_3 <= uVar12)) goto joined_r0x0c920ca2;
        pcStack_5c = param_1 + iStack_6c;
        iStack_6c = iStack_6c + 0x1a;
      } while( true );
    }
    fVar21 = -2.1474836e+09;
    fVar20 = 2.1474836e+09;
    uVar17 = 0;
    bVar16 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    fVar22 = fVar21;
    fVar23 = fVar20;
  }
LAB_0c920cb6:
  uVar7 = (undefined1)param_3;
  param_5[0x1e8] = uVar7;
  *param_5 = uVar7;
  param_5[0xf4] = uVar7;
  FUN_0c923278(param_5 + 0x1e8,param_4,uStack_44,bVar16);
  if (param_4 == 0) {
    *(float *)(param_5 + 4) = fVar22;
    uVar10 = param_4;
    uVar24 = FUN_0ca9d35c(fVar22);
    FUN_0ca4ef40(6,0,0x2ccdc364,0x2cbe45d0,0x2ce091fc,uStack_48,uVar24,uVar10);
    *(float *)(param_5 + 4) = fVar23;
    uVar10 = param_4;
    uVar24 = FUN_0ca9d35c(fVar23);
    FUN_0ca4ef40(6,0,0x2ccdc398,0x2cbe45d0,0x2ce091fc,uStack_4c,uVar24,uVar10);
    *(float *)(param_5 + 0xf8) = fVar21;
    uVar24 = FUN_0ca9d35c(fVar21);
    FUN_0ca4ef40(6,0,0x2ccdc3cc,0x2cbe45d0,0x2ce091fc,uStack_50,uVar24,param_4);
    uVar10 = 0;
  }
  else {
    uVar10 = uStack_48 / param_4 & ~((int)(uStack_48 / param_4) >> 0x1f);
    if (0x3a < (int)uVar10) {
      uVar10 = 0x3b;
    }
    *(float *)(param_5 + uVar10 * 4 + 4) = fVar22;
    uVar24 = FUN_0ca9d35c(fVar22);
    FUN_0ca4ef40(6,0,0x2ccdc364,0x2cbe45d0,0x2ce091fc,uStack_48,uVar24,uVar10);
    uVar10 = uStack_4c / param_4 & ~((int)(uStack_4c / param_4) >> 0x1f);
    if (0x3a < (int)uVar10) {
      uVar10 = 0x3b;
    }
    *(float *)(param_5 + uVar10 * 4 + 4) = fVar23;
    uVar24 = FUN_0ca9d35c(fVar23);
    FUN_0ca4ef40(6,0,0x2ccdc398,0x2cbe45d0,0x2ce091fc,uStack_4c,uVar24,uVar10);
    uVar10 = uStack_50 / param_4 & ~((int)(uStack_50 / param_4) >> 0x1f);
    if (0x3a < (int)uVar10) {
      uVar10 = 0x3b;
    }
    *(float *)(param_5 + uVar10 * 4 + 0xf8) = fVar21;
    uVar24 = FUN_0ca9d35c(fVar21);
    FUN_0ca4ef40(6,0,0x2ccdc3cc,0x2cbe45d0,0x2ce091fc,uStack_50,uVar24,uVar10);
    uVar10 = uVar17 / param_4 & ~((int)(uVar17 / param_4) >> 0x1f);
    if (0x3a < (int)uVar10) {
      uVar10 = 0x3b;
    }
  }
  *(float *)(param_5 + uVar10 * 4 + 0xf8) = fVar20;
  uVar24 = FUN_0ca9d35c(fVar20);
  FUN_0ca4ef40(6,0,0x2ccdc3fc,0x2cbe45d0,0x2ce091fc,uVar17,uVar24,uVar10);
  return 0;
joined_r0x0c920ca2:
  if ((bVar8) && (*param_6 < 100)) {
    *param_6 = *param_6 + 1;
  }
  if (!bVar9) {
    param_3 = uVar12;
  }
  goto LAB_0c920cb6;
}


