// FUN_0cae66f8 @ 0xcae66f8  (thumb)

undefined4 FUN_0cae66f8(undefined4 *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  ushort uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined1 uVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float in_s13;
  float extraout_s13;
  float fVar20;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uStack_90;
  undefined8 uStack_88;
  
  iVar13 = iRam2013ea58;
  if (iRam2013ea58 == 0) {
    uVar9 = 0xd25;
LAB_0cae6714:
    FUN_0caed17c(2,0xffffffff,uVar9);
    return 0xffffffff;
  }
  if (param_1 == (undefined4 *)0x0) {
    uVar9 = 0xd26;
    goto LAB_0cae6714;
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar9 = 0xd27;
    goto LAB_0cae6714;
  }
  if (*(int *)(iRam2013ea58 + 0x294) == 0) {
    if ((*(char *)(iRam2013ea58 + 0x252) == '\0') &&
       (iVar6 = FUN_0ca9d92c(*(undefined4 *)(iRam2013ea58 + 0x278),
                             *(undefined4 *)(iRam2013ea58 + 0x27c),0,0xc058c000),
       in_s13 = extraout_s13, iVar6 != 0)) {
      *(undefined1 *)(param_1 + 7) = 1;
      uVar9 = *(undefined4 *)(iVar13 + 0x274);
      puVar11 = (undefined4 *)**(undefined4 **)(iVar13 + 0x2a4);
      *puVar11 = *(undefined4 *)(iVar13 + 0x270);
      puVar11[1] = uVar9;
      uVar9 = *(undefined4 *)(iVar13 + 0x27c);
      iVar6 = **(int **)(iVar13 + 0x2a4);
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar13 + 0x278);
      *(undefined4 *)(iVar6 + 0xc) = uVar9;
      uVar9 = *(undefined4 *)(iVar13 + 0x284);
      iVar6 = **(int **)(iVar13 + 0x2a4);
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar13 + 0x280);
      *(undefined4 *)(iVar6 + 0x14) = uVar9;
      uVar9 = *(undefined4 *)(iVar13 + 0x28c);
      iVar6 = **(int **)(iVar13 + 0x2a4);
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar13 + 0x288);
      *(undefined4 *)(iVar6 + 0x1c) = uVar9;
      uVar16 = *(undefined1 *)(iVar13 + 0x290);
    }
    else {
      *(undefined1 *)(param_1 + 7) = 0;
      uVar16 = 0x9c;
      puVar11 = (undefined4 *)**(undefined4 **)(iVar13 + 0x2a4);
      *puVar11 = 0;
      puVar11[1] = 0xc0590000;
      iVar6 = **(int **)(iVar13 + 0x2a4);
      *(undefined4 *)(iVar6 + 8) = 0;
      *(undefined4 *)(iVar6 + 0xc) = 0xc0590000;
      iVar6 = **(int **)(iVar13 + 0x2a4);
      *(undefined4 *)(iVar6 + 0x10) = 0;
      *(undefined4 *)(iVar6 + 0x14) = 0xc0590000;
      iVar6 = **(int **)(iVar13 + 0x2a4);
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(undefined4 *)(iVar6 + 0x1c) = 0xc0590000;
    }
    param_1[6] = *(undefined4 *)(iVar13 + 0x2a4);
  }
  else {
    param_1[6] = *(undefined4 *)(iRam2013ea58 + 0x2a4);
    *(undefined1 *)(param_1 + 7) = 1;
    uVar16 = *(undefined1 *)(iVar13 + 0x2ac);
  }
  uVar9 = *(undefined4 *)(iVar13 + 0x664);
  param_1[8] = *(undefined4 *)(iVar13 + 0x660);
  param_1[9] = uVar9;
  if (*(char *)(iVar13 + 0x59) == '\0') {
    uVar21 = *(undefined8 *)(iVar13 + 0x198);
    cVar2 = *(char *)(iVar13 + 0x2cc);
    uVar15 = (uint)*(ushort *)(iVar13 + 0x72);
    uStack_90._0_4_ = (undefined4)uVar21;
    uStack_88._0_4_ = (undefined4)*(undefined8 *)(iVar13 + 0x1a0);
    uStack_88._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(iVar13 + 0x1a0) >> 0x20);
    if ((*(char *)(iVar13 + 0x94) == '\x01') &&
       (fVar23 = *(float *)(iVar13 + 0x2c8), fVar23 != 50.0 && fVar23 < 50.0 == NAN(fVar23))) {
      uVar25 = FUN_0ca9d35c(fVar23 * 0.2);
      iVar6 = FUN_0ca9d92c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(undefined4)uStack_90);
      if (iVar6 == 0) goto LAB_0cae67d4;
      if (cVar2 == '\x02') goto LAB_0cae67de;
      if (uVar15 < 0x10) {
        if ((uVar15 == 0) || (-1 < (int)((0x8036U >> (uVar15 & 0xff)) << 0x1f))) goto LAB_0cae67d4;
      }
      else if (uVar15 != 0xd0) goto LAB_0cae67d4;
      uVar25 = FUN_0ca9d35c(fVar23);
      iVar6 = FUN_0ca9d8f0((undefined4)uStack_88,uStack_88._4_4_,(int)uVar25,
                           (int)((ulonglong)uVar25 >> 0x20));
      if (iVar6 != 0) {
        *(undefined8 *)(iVar13 + 0x1a0) = uVar25;
      }
      *(undefined1 *)(iVar13 + 0x2cc) = 1;
    }
    else {
LAB_0cae67d4:
      if (cVar2 == '\x01') {
        *(undefined1 *)(iVar13 + 0x2cc) = 2;
      }
LAB_0cae67de:
      uStack_90._4_4_ = (undefined4)((ulonglong)uVar21 >> 0x20);
      uVar25 = FUN_0ca9d09c((undefined4)uStack_90,uStack_90._4_4_,*(undefined4 *)(iVar13 + 0x1b0),
                            *(undefined4 *)(iVar13 + 0x1b4));
      uVar25 = FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(undefined4)uStack_88,
                            uStack_88._4_4_);
      *(undefined8 *)(iVar13 + 0x1a0) = uVar25;
    }
    uVar9 = *(undefined4 *)(iVar13 + 0x1a0);
    uVar14 = *(undefined4 *)(iVar13 + 0x1a4);
    FUN_0ca9d09c(uVar9,uVar14,*(undefined4 *)(iVar13 + 0x1a8),*(undefined4 *)(iVar13 + 0x1ac));
    fVar23 = (float)FUN_0ca9d9fc();
    if (uVar15 < 0x10) {
      if (uVar15 == 0) {
        fVar20 = 1000.0;
        goto LAB_0cae691c;
      }
      uVar12 = 0x8036U >> (uVar15 & 0xff) & 1;
      fVar20 = (float)((uint)(uVar12 == 0) * 0x447a0000 + (uint)(uVar12 != 0) * 0x41cc0000);
      if (fVar23 != fVar20 && fVar23 < fVar20 == (NAN(fVar23) || NAN(fVar20))) {
        fVar20 = (float)((uint)(uVar12 == 0) * 0x447a0000 + (uint)(uVar12 != 0) * 0x41cc0000);
        goto LAB_0cae6930;
      }
LAB_0cae696e:
      if (uVar15 == 0) {
        fVar20 = 1000.0;
      }
      else {
        bVar17 = (0x8036U >> (uVar15 & 0xff) & 1) == 0;
        fVar20 = (float)((uint)bVar17 * 0x447a0000 + (uint)!bVar17 * 0x41cc0000);
      }
    }
    else {
      fVar20 = (float)((uint)(uVar15 == 0xd0) * 0x41cc0000 + (uint)(uVar15 != 0xd0) * 0x447a0000);
LAB_0cae691c:
      if (fVar23 != fVar20 && fVar23 < fVar20 == (NAN(fVar23) || NAN(fVar20))) {
        if (uVar15 < 0x10) {
          fVar20 = 1000.0;
        }
        else {
          fVar20 = (float)((uint)(uVar15 == 0xd0) * 0x41cc0000 + (uint)(uVar15 != 0xd0) * 0x447a0000
                          );
        }
LAB_0cae6930:
        if (uVar15 < 0x10) {
          if (uVar15 == 0) {
            fVar22 = 1000.0;
          }
          else {
            bVar17 = (0x8036U >> (uVar15 & 0xff) & 1) == 0;
            fVar22 = (float)((uint)bVar17 * 0x447a0000 + (uint)!bVar17 * 0x41cc0000);
          }
        }
        else {
          fVar22 = (float)((uint)(uVar15 == 0xd0) * 0x41cc0000 + (uint)(uVar15 != 0xd0) * 0x447a0000
                          );
        }
        *(float *)(iVar13 + 0x1f8) = (fVar23 - fVar22) + *(float *)(iVar13 + 0x1f8);
        fVar23 = fVar20;
      }
      if (uVar15 < 0x10) goto LAB_0cae696e;
      fVar20 = (float)((uint)(uVar15 == 0xd0) * 0x41cc0000 + (uint)(uVar15 != 0xd0) * 0x447a0000);
    }
    fVar22 = fVar23;
    if ((fVar20 != fVar23 && fVar20 < fVar23 == (NAN(fVar20) || NAN(fVar23))) &&
       (fVar20 = *(float *)(iVar13 + 0x1f8), fVar20 != 1e-05 && fVar20 < 1e-05 == NAN(fVar20))) {
      fVar22 = fVar20 + fVar23;
      if (uVar15 < 0x10) {
        if (uVar15 == 0) {
          fVar18 = 1000.0;
          goto LAB_0cae6a68;
        }
        uVar12 = 0x8036U >> (uVar15 & 0xff) & 1;
        fVar18 = (float)((uint)(uVar12 == 0) * 0x447a0000 + (uint)(uVar12 != 0) * 0x41cc0000);
        if (fVar22 == fVar18 || fVar22 < fVar18 != (NAN(fVar22) || NAN(fVar18))) goto LAB_0cae6c46;
        fVar22 = (float)((uint)(uVar12 == 0) * 0x447a0000 + (uint)(uVar12 != 0) * 0x41cc0000);
      }
      else {
        fVar18 = (float)((uint)(uVar15 == 0xd0) * 0x41cc0000 + (uint)(uVar15 != 0xd0) * 0x447a0000);
LAB_0cae6a68:
        if (fVar22 == fVar18 || fVar22 < fVar18 != (NAN(fVar22) || NAN(fVar18))) {
LAB_0cae6c46:
          *(undefined4 *)(iVar13 + 0x1f8) = 0;
          goto LAB_0cae6ab4;
        }
        if (uVar15 < 0x10) {
          fVar22 = 1000.0;
        }
        else {
          fVar22 = (float)((uint)(uVar15 == 0xd0) * 0x41cc0000 + (uint)(uVar15 != 0xd0) * 0x447a0000
                          );
        }
      }
      *(float *)(iVar13 + 0x1f8) = fVar20 - (fVar22 - fVar23);
      if (uVar15 < 0x10) {
        if (uVar15 == 0) {
          fVar22 = 1000.0;
        }
        else {
          bVar17 = (0x8036U >> (uVar15 & 0xff) & 1) == 0;
          fVar22 = (float)((uint)bVar17 * 0x447a0000 + (uint)!bVar17 * 0x41cc0000);
        }
      }
      else {
        fVar22 = (float)((uint)(uVar15 == 0xd0) * 0x41cc0000 + (uint)(uVar15 != 0xd0) * 0x447a0000);
      }
    }
LAB_0cae6ab4:
    *(undefined8 *)(iVar13 + 0x1b0) = uVar21;
    *(undefined4 *)(iVar13 + 0x1a8) = uVar9;
    *(undefined4 *)(iVar13 + 0x1ac) = uVar14;
    uVar21 = FUN_0ca9d35c(*(undefined4 *)(*(int *)(iVar13 + 0x468) + 0x20));
    uVar21 = FUN_0ca9d0a0((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),
                          *(undefined4 *)(iVar13 + 0x208),*(undefined4 *)(iVar13 + 0x20c));
    *(undefined8 *)(iVar13 + 0x208) = uVar21;
    iVar6 = FUN_0ca9d8f0((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0x80000000,0x3ee4f8b5);
    in_s13 = extraout_s13_00;
    if ((((iVar6 != 0) && (uVar15 < 0x10)) && (uVar15 != 0)) &&
       ((int)((0x8036U >> (uVar15 & 0xff)) << 0x1f) < 0)) {
      fVar23 = *(float *)(iVar13 + 0x49c);
      if (fVar23 != 0.001 && fVar23 < 0.001 == NAN(fVar23)) {
        uVar21 = FUN_0ca9d35c(fVar23);
        uVar21 = FUN_0ca9d0a0(*(undefined4 *)(iVar13 + 0x218),*(undefined4 *)(iVar13 + 0x21c),
                              (int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
        *(undefined8 *)(iVar13 + 0x218) = uVar21;
        *(int *)(iVar13 + 0x248) = *(int *)(iVar13 + 0x248) + 1;
      }
      iVar6 = *(int *)(iVar13 + 0x248);
      if (iVar6 == 0) {
        iVar6 = FUN_0ca9d92c(uVar9,uVar14,0,0x40200000);
        fVar22 = (float)((uint)(iVar6 == 0) * (int)fVar22);
        in_s13 = extraout_s13_03;
      }
      else {
        uVar21 = *(undefined8 *)(iVar13 + 0x218);
        iVar7 = FUN_0ca9d92c(uVar9,uVar14,0,0x40200000);
        in_s13 = extraout_s13_01;
        if (iVar7 != 0) {
          uVar25 = FUN_0ca9d318(iVar6);
          uStack_90._0_4_ = (undefined4)uVar21;
          uStack_90._4_4_ = (undefined4)((ulonglong)uVar21 >> 0x20);
          norflash_calib_magic_word_valid_4
                    ((undefined4)uStack_90,uStack_90._4_4_,(int)uVar25,
                     (int)((ulonglong)uVar25 >> 0x20));
          fVar23 = (float)FUN_0ca9d9fc();
          in_s13 = extraout_s13_02;
          if ((int)((uint)(fVar23 < 0.5) << 0x1f) < 0) {
            fVar22 = 0.0;
          }
        }
      }
    }
    *(float *)(iVar13 + 0x1fc) = *(float *)(iVar13 + 0x1fc) + fVar22;
  }
  fVar23 = 0.2778;
  *param_1 = *(undefined4 *)(iVar13 + 0x1fc);
  iVar6 = iRam2013ea58;
  sVar4 = *(short *)(*(int *)(iRam2013ea58 + 0x468) + 0x10);
  *(undefined1 *)((int)param_1 + 0x1d) = uVar16;
  param_1[3] = (float)(longlong)(int)sVar4;
  fVar20 = *(float *)(iVar6 + 0x1e8);
  iVar13 = (uint)(fVar20 < 0.2778) << 0x1f;
  if (-1 < iVar13) {
    in_s13 = 1.0;
  }
  if (iVar13 < 0) {
    fVar20 = 0.0;
  }
  if (-1 < iVar13) {
    fVar23 = in_s13 / fVar20;
  }
  if (iVar13 < 0) {
    fVar23 = fVar20;
  }
  param_1[1] = fVar20;
  param_1[4] = fVar23;
  param_1[2] = *(undefined4 *)(iVar6 + 0x1ec);
  iVar13 = *(int *)(iVar6 + 0x468);
  fVar23 = *(float *)(iVar13 + 0x28);
  if (fVar23 == 0.0001 || fVar23 < 0.0001 != NAN(fVar23)) {
LAB_0cae6c16:
    fVar23 = 0.0;
  }
  else {
    uVar15 = (uint)*(ushort *)(iVar6 + 0x72);
    if (0xf < uVar15) {
      if (uVar15 == 0xd0) goto LAB_0cae6c90;
      goto LAB_0cae6c16;
    }
    if ((uVar15 == 0) || (-1 < (int)((0x8036U >> (uVar15 & 0xff)) << 0x1f))) goto LAB_0cae6c16;
LAB_0cae6c90:
    if ((*(short *)(iVar13 + 0x10) < 1) ||
       (fVar23 = (fVar20 * 6000.0) / (float)(longlong)(int)*(short *)(iVar13 + 0x10),
       (int)((uint)(fVar23 < 0.0) << 0x1f) < 0)) goto LAB_0cae6c16;
    fVar23 = (float)((uint)(fVar23 == 60000.0 || fVar23 < 60000.0 != NAN(fVar23)) * (int)fVar23);
  }
  fVar18 = 0.0;
  *(undefined4 *)(iVar13 + 0x128) = *(undefined4 *)(iVar13 + 300);
  fVar20 = 100000.0;
  fVar22 = -100000.0;
  *(undefined4 *)(*(int *)(iVar6 + 0x468) + 300) = *(undefined4 *)(*(int *)(iVar6 + 0x468) + 0x130);
  *(undefined4 *)(*(int *)(iVar6 + 0x468) + 0x130) =
       *(undefined4 *)(*(int *)(iVar6 + 0x468) + 0x134);
  *(undefined4 *)(*(int *)(iVar6 + 0x468) + 0x134) =
       *(undefined4 *)(*(int *)(iVar6 + 0x468) + 0x138);
  *(float *)(*(int *)(iVar6 + 0x468) + 0x138) = fVar23;
  uVar10 = 0;
  pfVar8 = (float *)(*(int *)(iVar6 + 0x468) + 0x128);
  do {
    fVar19 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    if (fVar19 != 0.001 && fVar19 < 0.001 == NAN(fVar19)) {
      bVar17 = fVar19 < fVar22 == (NAN(fVar19) || NAN(fVar22));
      fVar22 = (float)((uint)(fVar19 != fVar22 && bVar17) * (int)fVar19 +
                      (uint)(fVar19 == fVar22 || !bVar17) * (int)fVar22);
      fVar18 = fVar18 + fVar19;
      if ((int)((uint)(fVar19 < fVar20) << 0x1f) < 0) {
        fVar20 = fVar19;
      }
      uVar10 = uVar10 + 1 & 0xff;
    }
  } while ((float *)(*(int *)(iVar6 + 0x468) + 0x13c) != pfVar8);
  if (uVar10 < 3) {
    if (uVar10 == 0) goto LAB_0cae6d8c;
    if (fVar23 != 0.0 && fVar23 < 0.0 == NAN(fVar23)) {
      uVar10 = (ushort)(0.0 < fVar20 + 0.5) * (short)(int)(fVar20 + 0.5);
      goto LAB_0cae6d8c;
    }
  }
  else if (fVar23 != 0.0 && fVar23 < 0.0 == NAN(fVar23)) {
    fVar23 = ((fVar18 - fVar22) - fVar20) / ((float)uVar10 - 2.0) + 0.5;
    uVar10 = (ushort)(0.0 < fVar23) * (short)(int)fVar23;
    goto LAB_0cae6d8c;
  }
  uVar10 = 0;
LAB_0cae6d8c:
  *(ushort *)(param_1 + 5) = uVar10;
  if (*(char *)(iVar6 + 0x77) != '\0') {
    if (*(char *)(iVar6 + 0x59) == '\0') {
      fVar23 = *(float *)(iVar6 + 0x4ac);
      fVar20 = *(float *)(iVar6 + 0x670);
      if ((*(short *)(iVar6 + 0x72) == 0xd0) && (iVar13 = FUN_0caed028(), iVar13 != 0)) {
        fVar23 = 0.0;
      }
      else {
        fVar23 = fVar23 - fVar20;
      }
      iVar6 = FUN_0cae88dc();
      iVar13 = iRam2013ea58;
      if (iVar6 != 0) {
        uVar15 = (uint)*(ushort *)(iRam2013ea58 + 0x72);
        if (uVar15 < 0x10) {
          if (uVar15 != 0) {
            fVar23 = (float)((uint)((0x8036U >> (uVar15 & 0xff) & 1) == 0) * (int)fVar23);
          }
        }
        else {
          fVar23 = (float)((uint)(uVar15 != 0xd0) * (int)fVar23);
        }
      }
      pcVar1 = (char *)(iRam2013ea58 + 0x7a);
      *(undefined4 *)(iRam2013ea58 + 0x670) = *(undefined4 *)(iRam2013ea58 + 0x4ac);
      *(float *)(iVar13 + 0x668) =
           *(float *)(iVar13 + 0x668) + (float)((uint)(*pcVar1 == '\0') * (int)fVar23);
      iVar13 = FUN_0c56156c(*(float *)(iVar13 + 0x4b0) - *(float *)(iVar13 + 0x674));
      if (*(short *)(iRam2013ea58 + 0x72) == 0xd0) {
        iVar6 = FUN_0caed028();
        iVar13 = (uint)(iVar6 == 0) * iVar13;
      }
      iVar7 = FUN_0cae88dc();
      iVar6 = iRam2013ea58;
      if (iVar7 != 0) {
        uVar15 = (uint)*(ushort *)(iRam2013ea58 + 0x72);
        if (uVar15 < 0x10) {
          if (uVar15 != 0) {
            iVar13 = (uint)((0x8036U >> (uVar15 & 0xff) & 1) == 0) * iVar13;
          }
        }
        else {
          iVar13 = (uint)(uVar15 != 0xd0) * iVar13;
        }
      }
      pcVar1 = (char *)(iRam2013ea58 + 0x7a);
      *(undefined4 *)(iRam2013ea58 + 0x674) = *(undefined4 *)(iRam2013ea58 + 0x4b0);
      *(float *)(iVar6 + 0x66c) =
           *(float *)(iVar6 + 0x66c) + (float)((uint)(*pcVar1 == '\0') * iVar13);
    }
    iVar13 = iRam2013ea58;
    param_2[1] = *(undefined4 *)(iRam2013ea58 + 0x668);
    param_2[2] = *(undefined4 *)(iVar13 + 0x66c);
    param_2[4] = (int)(*(float *)(iVar13 + 0x4b4) * 1000.0);
    *(short *)(param_2 + 3) = (short)(int)*(float *)(iVar13 + 0x1f0);
    param_2[7] = (int)(*(float *)(iVar13 + 0x40) * 100.0 + 0.5);
    param_2[5] = (int)(*(float *)(iVar13 + 0x4bc) + 0.5) * 100;
    param_2[6] = (int)(*(float *)(iVar13 + 0x4a8) + 0.5) * 100;
    fVar23 = *(float *)(iVar13 + 0x4a8);
    uVar9 = FUN_0cadfc20(fVar23,*(undefined4 *)(iVar13 + 0x4b8));
    uVar9 = FUN_0cadfbd8(uVar9,fVar23 + *(float *)(iRam2013ea58 + 0x1c));
    *param_2 = uVar9;
    iVar13 = iRam2013ea58;
    *(undefined1 *)(param_2 + 8) = *(undefined1 *)(iRam2013ea58 + 0x4c4);
    *(int *)(iVar13 + 0x48) = *(int *)(iVar13 + 0x48) + 1;
  }
  iVar13 = iRam2013ea58;
  *(undefined4 *)(iRam2013ea58 + 0x294) = 0;
  uVar24 = *(undefined8 *)(iVar13 + 0x660);
  uStack_90 = FUN_0ca9d35c(*param_1);
  uStack_88 = FUN_0ca9d35c(param_1[1]);
  uVar21 = FUN_0ca9d35c(param_1[2]);
  uVar25 = FUN_0ca9d35c(param_1[3]);
  uVar5 = FUN_0ca9d35c(param_1[4]);
  FUN_0ca9d35c(*param_2);
  FUN_0ca9d35c(param_2[1]);
  FUN_0ca9d35c(param_2[2]);
  uVar9 = param_2[4];
  FUN_0ca9d35c(*(undefined4 *)(iVar13 + 0x1c));
  uVar3 = *(undefined2 *)(param_1 + 5);
  FUN_0cae8664();
  FUN_0c561638(2,0x2ce1a379,0x2ce1a3eb,uVar9,uVar24,uStack_90,uStack_88,uVar21,uVar25,uVar5,uVar3);
  return 0;
}


