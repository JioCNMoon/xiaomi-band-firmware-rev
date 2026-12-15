// FUN_0c921070 @ 0xc921070  (thumb)

undefined4
FUN_0c921070(char *param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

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
  float fVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  int iStack_64;
  char *pcStack_54;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  
  uVar11 = 0;
  *param_6 = 0;
  if (param_2 < 1) {
    fVar20 = 2.1474836e+09;
    fVar21 = -2.1474836e+09;
    uVar18 = 0;
    bVar17 = 0;
    param_3 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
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
      bVar17 = 0;
      uVar16 = 0;
      uVar18 = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      bVar8 = false;
      iStack_64 = 0x1a;
      uStack_3c = 0;
      bVar9 = false;
      uStack_40 = 0;
      fVar22 = fVar21;
      fVar23 = fVar20;
      pcStack_54 = param_1;
      do {
        FUN_0c923074(*(undefined4 *)(pcStack_54 + 1),0,0,1);
        if (*pcStack_54 == '\x01') {
          uVar14 = (uint)*param_6;
          if (uVar14 < 100) {
            pbVar5 = param_6 + uVar14 * 4 + 4;
            pbVar5[0] = 1;
            pbVar5[1] = 0;
            pbVar5[2] = 0;
            pbVar5[3] = 0;
            *(int *)(param_6 + uVar14 * 4 + 0x194) =
                 *(int *)(param_6 + uVar14 * 4 + 0x194) + *(int *)(pcStack_54 + 5);
            *(int *)(param_6 + uVar14 * 4 + 0x324) =
                 *(int *)(param_6 + uVar14 * 4 + 0x324) + *(int *)(pcStack_54 + 0x11);
            fVar19 = *(float *)(param_6 + uVar14 * 4 + 0x964);
            fVar10 = (float)(byte)pcStack_54[0x19];
            if (fVar10 != fVar19 && fVar10 < fVar19 == (NAN(fVar10) || NAN(fVar19))) {
              *(float *)(param_6 + uVar14 * 4 + 0x964) = (float)(byte)pcStack_54[0x19];
            }
            uVar24 = FUN_0ca9d338(*(undefined2 *)(pcStack_54 + 0x17));
            FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x9999999a,0x3fb99999);
            fVar10 = (float)FUN_0ca9d9fc();
            if ((int)((uint)(*(float *)(param_6 + uVar14 * 4 + 0x7d4) < fVar10) << 0x1f) < 0) {
              *(float *)(param_6 + uVar14 * 4 + 0x7d4) = fVar10;
            }
LAB_0c9213fa:
            bVar8 = true;
          }
        }
        else {
          if (bVar8) {
            if (99 < *param_6) goto LAB_0c9213fa;
            *param_6 = *param_6 + 1;
          }
          bVar8 = false;
        }
        if ((*(int *)(pcStack_54 + 5) != 0) && (uVar16 < param_3)) {
          uVar14 = 0;
          pcVar13 = param_1 + iStack_64;
          do {
            uVar12 = uVar11;
            uVar15 = uVar14;
            while( true ) {
              uVar24 = FUN_0ca9d338(*(undefined4 *)(pcVar13 + 2));
              FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x9999999a,0x3fb99999);
              fVar10 = (float)FUN_0ca9d9fc();
              bVar1 = fVar10 < fVar22;
              bVar2 = fVar10 != fVar22;
              bVar3 = NAN(fVar22);
              bVar4 = bVar1 == (NAN(fVar10) || bVar3);
              fVar22 = (float)((uint)(bVar2 && bVar4) * (int)fVar10 +
                              (uint)(!bVar2 || !bVar4) * (int)fVar22);
              if (bVar2 && bVar1 == (NAN(fVar10) || bVar3)) {
                uVar18 = uVar12;
              }
              if ((int)((uint)(fVar10 < fVar23) << 0x1f) < 0) {
                uStack_44 = uVar12;
                fVar23 = fVar10;
              }
              *(float *)(param_5 + (short)uVar16 * 4 + 4) = fVar10;
              uVar24 = FUN_0ca9d338(*(undefined2 *)(pcVar13 + 8));
              norflash_calib_magic_word_valid_4
                        ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40240000);
              fVar10 = (float)FUN_0ca9d9fc();
              bVar1 = fVar10 < fVar21;
              bVar2 = fVar10 != fVar21;
              bVar3 = NAN(fVar21);
              *(float *)(param_5 + (short)uVar16 * 4 + 0xf8) = fVar10;
              bVar6 = pcVar13[1];
              bVar4 = bVar1 == (NAN(fVar10) || bVar3);
              fVar21 = (float)((uint)(bVar2 && bVar4) * (int)fVar10 +
                              (uint)(!bVar2 || !bVar4) * (int)fVar21);
              param_5[uVar16 + 0x1e9] = bVar6;
              if (bVar2 && bVar1 == (NAN(fVar10) || bVar3)) {
                uStack_48 = uVar12;
              }
              if ((int)((uint)(fVar10 < fVar20) << 0x1f) < 0) {
                uStack_3c = uVar12;
                fVar20 = fVar10;
              }
              if (bVar17 < bVar6) {
                uStack_40 = uVar12;
                bVar17 = bVar6;
              }
              if ((bVar9) || (uVar12 == param_4 * (uVar12 / param_4))) break;
              pcVar13 = pcVar13 + 10;
              if (*(uint *)(pcStack_54 + 5) <= uVar15 + 1) goto LAB_0c921318;
              uVar12 = uVar12 + 1;
              uVar15 = uVar15 + 1;
              if (param_3 <= uVar16) goto joined_r0x0c921208;
            }
            uVar16 = uVar16 + 1 & 0xff;
            if (param_3 <= uVar16) {
              bVar9 = true;
              uVar16 = param_3 - 1 & 0xff;
            }
            uVar14 = uVar15 + 1;
            uVar11 = uVar12 + 1;
            pcVar13 = pcVar13 + 10;
          } while (uVar14 < *(uint *)(pcStack_54 + 5));
LAB_0c921318:
          uVar11 = uVar12 + 1;
          iStack_64 = iStack_64 + (uVar15 + 1) * 10;
        }
        if ((param_2 <= iStack_64) || (param_3 <= uVar16)) goto joined_r0x0c921208;
        pcStack_54 = param_1 + iStack_64;
        iStack_64 = iStack_64 + 0x1a;
      } while( true );
    }
    fVar20 = 2.1474836e+09;
    fVar21 = -2.1474836e+09;
    uVar18 = 0;
    bVar17 = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    fVar22 = fVar21;
    fVar23 = fVar20;
  }
LAB_0c92121c:
  uVar7 = (undefined1)param_3;
  param_5[0x1e8] = uVar7;
  *param_5 = uVar7;
  param_5[0xf4] = uVar7;
  FUN_0c923278(param_5 + 0x1e8,param_4,uStack_40,bVar17);
  if (param_4 == 0) {
    *(float *)(param_5 + 4) = fVar22;
    uVar11 = param_4;
    uVar24 = FUN_0ca9d35c(fVar22);
    FUN_0ca4ef40(6,0,0x2ccdc364,0x2cbe45d0,0x2ce09234,uVar18,uVar24,uVar11);
    *(float *)(param_5 + 4) = fVar23;
    uVar11 = param_4;
    uVar24 = FUN_0ca9d35c(fVar23);
    FUN_0ca4ef40(6,0,0x2ccdc398,0x2cbe45d0,0x2ce09234,uStack_44,uVar24,uVar11);
    *(float *)(param_5 + 0xf8) = fVar21;
    uVar24 = FUN_0ca9d35c(fVar21);
    FUN_0ca4ef40(6,0,0x2ccdc3cc,0x2cbe45d0,0x2ce09234,uStack_48,uVar24,param_4);
    uVar11 = 0;
  }
  else {
    uVar11 = uVar18 / param_4 & ~((int)(uVar18 / param_4) >> 0x1f);
    if (0x3a < (int)uVar11) {
      uVar11 = 0x3b;
    }
    *(float *)(param_5 + uVar11 * 4 + 4) = fVar22;
    uVar24 = FUN_0ca9d35c(fVar22);
    FUN_0ca4ef40(6,0,0x2ccdc364,0x2cbe45d0,0x2ce09234,uVar18,uVar24,uVar11);
    uVar11 = uStack_44 / param_4 & ~((int)(uStack_44 / param_4) >> 0x1f);
    if (0x3a < (int)uVar11) {
      uVar11 = 0x3b;
    }
    *(float *)(param_5 + uVar11 * 4 + 4) = fVar23;
    uVar24 = FUN_0ca9d35c(fVar23);
    FUN_0ca4ef40(6,0,0x2ccdc398,0x2cbe45d0,0x2ce09234,uStack_44,uVar24,uVar11);
    uVar11 = uStack_48 / param_4 & ~((int)(uStack_48 / param_4) >> 0x1f);
    if (0x3a < (int)uVar11) {
      uVar11 = 0x3b;
    }
    *(float *)(param_5 + uVar11 * 4 + 0xf8) = fVar21;
    uVar24 = FUN_0ca9d35c(fVar21);
    FUN_0ca4ef40(6,0,0x2ccdc3cc,0x2cbe45d0,0x2ce09234,uStack_48,uVar24,uVar11);
    uVar11 = uStack_3c / param_4 & ~((int)(uStack_3c / param_4) >> 0x1f);
    if (0x3a < (int)uVar11) {
      uVar11 = 0x3b;
    }
  }
  *(float *)(param_5 + uVar11 * 4 + 0xf8) = fVar20;
  uVar24 = FUN_0ca9d35c(fVar20);
  FUN_0ca4ef40(6,0,0x2ccdc3fc,0x2cbe45d0,0x2ce09234,uStack_3c,uVar24,uVar11);
  return 0;
joined_r0x0c921208:
  if ((bVar8) && (*param_6 < 100)) {
    *param_6 = *param_6 + 1;
  }
  if (!bVar9) {
    param_3 = uVar16;
  }
  goto LAB_0c92121c;
}


