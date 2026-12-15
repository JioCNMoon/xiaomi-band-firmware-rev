// FUN_0caf3298 @ 0xcaf3298  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0caf37d6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0caf3298(int param_1,float *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  char *pcVar18;
  byte bVar19;
  bool bVar20;
  byte bVar21;
  uint in_fpscr;
  uint uVar22;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 in_d0;
  float extraout_s12;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  float *pfStack_c0;
  float afStack_b8 [4];
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  
  iVar10 = *(int *)(param_1 + 0xca4);
  if (iVar10 < 100) {
    return 0;
  }
  pcVar12 = (char *)(param_1 + 0xca7);
  iVar5 = 0;
  pfVar9 = (float *)(param_1 + 0x980);
  pcVar18 = pcVar12;
  do {
    fVar26 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    uVar1 = in_fpscr & 0xfffffff;
    uVar22 = uVar1 | (uint)(fVar26 < 100.0) << 0x1f;
    in_fpscr = uVar22 | (uint)NAN(fVar26) << 0x1c;
    if ((byte)(uVar22 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
      in_fpscr = uVar1 | (uint)(fVar26 == 260.0) << 0x1e | (uint)(260.0 <= fVar26) << 0x1d;
      bVar21 = (byte)(in_fpscr >> 0x18);
      if (!(bool)(bVar21 >> 5 & 1) || (bool)(bVar21 >> 6)) {
        bVar20 = true;
      }
      else {
        bVar20 = false;
      }
    }
    else {
      bVar20 = false;
    }
    pcVar18 = pcVar18 + 1;
    *pcVar18 = bVar20;
    if (bVar20) {
      iVar5 = iVar5 + 1;
    }
  } while (pcVar18 != pcVar12 + iVar10);
  if (iVar5 == 0) {
    func_0x0cbbb510(param_1 + 0xca8,1,iVar10);
  }
  iVar5 = param_1 + 0x1090;
  pfVar15 = (float *)(param_1 + 0x20);
  pfStack_c0 = (float *)(param_1 + 0xd70);
  puVar6 = (undefined4 *)(param_1 + 0x660);
  iVar8 = 0;
  iVar14 = param_1 + 0x16d0;
  iVar16 = param_1 + 0x19f0;
  pfVar17 = (float *)(param_1 + 0x1d10);
  pfVar9 = pfVar15;
  pcVar18 = pcVar12;
  do {
    pcVar18 = pcVar18 + 1;
    if (*pcVar18 != '\0') {
      pfStack_c0[iVar8] = *pfVar9;
      *(float *)(iVar5 + iVar8 * 4) = pfVar9[200];
      *(undefined4 *)(param_1 + 0x13b0 + iVar8 * 4) = *puVar6;
      *(undefined4 *)(iVar14 + iVar8 * 4) = puVar6[200];
      iVar8 = iVar8 + 1;
    }
    pfVar9 = pfVar9 + 1;
    puVar6 = puVar6 + 1;
  } while (pcVar18 != pcVar12 + iVar10);
  FUN_0caf2ff8(iVar14,iVar8,iVar16);
  FUN_0caf301c(iVar16,iVar8);
  extraout_s0 = (float)in_d0;
  FUN_0caf2f10(iVar14);
  FUN_0caf2f94(pfStack_c0,iVar8);
  FUN_0caf2ff8(pfStack_c0,iVar8,iVar16);
  FUN_0caf304c(0x42be0000,iVar16,iVar8);
  FUN_0caf304c(0x40a00000,iVar16);
  FUN_0caf2f10(iVar5);
  FUN_0caf2f10(param_1 + 0x13b0,iVar8);
  iVar14 = 0;
  pfVar9 = pfStack_c0;
  fVar26 = 0.0;
  while (iVar14 < iVar8) {
    fVar27 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    fVar27 = ABS(fVar27);
    in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar26 < fVar27) << 0x1f |
               (uint)(fVar26 == fVar27) << 0x1e | (uint)(fVar27 <= fVar26) << 0x1d;
    iVar14 = iVar14 + 1;
    if ((int)in_fpscr < 0) {
      fVar26 = fVar27;
    }
  }
  iVar14 = 0;
  iVar13 = 0;
  do {
    iVar3 = 0;
    pcVar18 = pcVar12 + iVar14;
    fVar27 = -1e+30;
    fVar23 = 1e+30;
    pfVar7 = (float *)0x0;
    pfVar9 = pfVar15;
    do {
      pcVar18 = pcVar18 + 1;
      if (*pcVar18 != '\0') {
        pfVar7 = (float *)((int)pfVar7 + 1);
      }
      fVar24 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      uVar1 = in_fpscr & 0xfffffff;
      uVar22 = uVar1 | (uint)(fVar24 < fVar27) << 0x1f | (uint)(fVar24 == fVar27) << 0x1e;
      in_fpscr = uVar22 | (uint)(NAN(fVar24) || NAN(fVar27)) << 0x1c;
      if ((int)(uVar1 | (uint)(fVar24 < fVar23) << 0x1f | (uint)(fVar24 == fVar23) << 0x1e |
               (uint)(fVar23 <= fVar24) << 0x1d) < 0) {
        fVar23 = fVar24;
      }
      bVar21 = (byte)(uVar22 >> 0x18);
      iVar3 = iVar3 + 1;
      bVar20 = !(bool)(bVar21 >> 6 & 1);
      bVar2 = bVar21 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
      fVar27 = (float)((uint)(bVar20 && bVar2) * (int)fVar24 +
                      (uint)(!bVar20 || !bVar2) * (int)fVar27);
    } while (iVar3 != 0x12);
    fVar24 = (float)(longlong)(int)pfVar7 / 18.0;
    uVar1 = uVar1 | (uint)(fVar24 < 0.5) << 0x1f | (uint)(fVar24 == 0.5) << 0x1e;
    in_fpscr = uVar1 | (uint)NAN(fVar24) << 0x1c;
    bVar21 = (byte)(uVar1 >> 0x18);
    bVar19 = bVar21 >> 7;
    bVar20 = (bool)(bVar21 >> 6 & 1);
    bVar21 = (byte)(in_fpscr >> 0x1c) & 1;
    if (!bVar20 && bVar19 == bVar21) {
      fVar27 = fVar27 - fVar23;
      pfVar7 = pfVar17 + iVar13;
    }
    iVar14 = iVar14 + 0x12;
    if (!bVar20 && bVar19 == bVar21) {
      *pfVar7 = fVar27;
      iVar13 = iVar13 + 1;
    }
    pfVar15 = pfVar15 + 0x12;
  } while (iVar14 != (iVar10 / 0x12) * 0x12);
  if (iVar13 == 0) {
    fVar27 = -1e+30;
    fVar23 = 1e+30;
    pfVar9 = pfStack_c0;
    for (iVar10 = 0; iVar10 < iVar8; iVar10 = iVar10 + 1) {
      fVar24 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      uVar1 = in_fpscr & 0xfffffff;
      uVar22 = uVar1 | (uint)(fVar24 < fVar27) << 0x1f | (uint)(fVar24 == fVar27) << 0x1e;
      in_fpscr = uVar22 | (uint)(NAN(fVar24) || NAN(fVar27)) << 0x1c;
      if ((int)(uVar1 | (uint)(fVar24 < fVar23) << 0x1f | (uint)(fVar24 == fVar23) << 0x1e |
               (uint)(fVar23 <= fVar24) << 0x1d) < 0) {
        fVar23 = fVar24;
      }
      bVar21 = (byte)(uVar22 >> 0x18);
      bVar20 = !(bool)(bVar21 >> 6 & 1);
      bVar2 = bVar21 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
      fVar27 = (float)((uint)(bVar20 && bVar2) * (int)fVar24 +
                      (uint)(!bVar20 || !bVar2) * (int)fVar27);
    }
    fVar27 = fVar27 - fVar23;
  }
  else {
    FUN_0caf2ff8(pfVar17,iVar13,iVar16);
    FUN_0caf301c(iVar16,iVar13);
    fVar27 = extraout_s0;
  }
  fVar23 = (float)(longlong)iVar8;
  iVar10 = FUN_0caa6394(fVar23 * 0.5);
  FUN_0caf2f94(pfStack_c0 + iVar10,iVar8 - iVar10);
  FUN_0caf2f94(pfStack_c0,iVar10);
  iVar10 = 0;
  iVar14 = 0;
  pfVar9 = pfStack_c0;
  while (iVar10 < iVar8) {
    fVar25 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    fVar24 = extraout_s0 * 0.25;
    fVar25 = ABS(fVar25);
    in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar25 < fVar24) << 0x1f |
               (uint)(fVar25 == fVar24) << 0x1e | (uint)(fVar24 <= fVar25) << 0x1d;
    iVar10 = iVar10 + 1;
    if ((int)in_fpscr < 0) {
      iVar14 = iVar14 + 1;
    }
  }
  if (1 < iVar8) {
    FUN_0caf2dbc(pfStack_c0,iVar8);
    uVar28 = FUN_0ca9d35c(extraout_s0);
    uVar29 = 0;
    uVar31 = 0;
    iVar10 = 0;
    pfVar9 = pfStack_c0;
    do {
      uStack_dc = (undefined4)((ulonglong)uVar29 >> 0x20);
      uStack_e0 = (undefined4)uVar29;
      uVar29 = FUN_0ca9d35c(*pfVar9);
      uVar29 = FUN_0ca9d09c((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,
                            (int)((ulonglong)uVar28 >> 0x20));
      uVar30 = FUN_0ca9d40c();
      uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
      uVar31 = FUN_0ca9d0a0((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),(int)uVar30,uVar11);
      uVar29 = FUN_0ca9d40c((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar30,uVar11);
      uVar29 = FUN_0ca9d0a0(uStack_e0,uStack_dc,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
      iVar10 = iVar10 + 1;
      pfVar9 = pfVar9 + 1;
    } while (iVar8 != iVar10);
    uVar28 = FUN_0ca9d338(iVar8);
    uVar4 = (undefined4)((ulonglong)uVar28 >> 0x20);
    uVar11 = norflash_calib_magic_word_valid_4
                       ((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),(int)uVar28,uVar4);
    in_d0 = FUN_0caa67f8(uVar11,(int)((ulonglong)in_d0 >> 0x20),0);
    uVar11 = (undefined4)((ulonglong)in_d0 >> 0x20);
    iVar10 = FUN_0ca9d92c((int)in_d0,uVar11,0,0);
    if (iVar10 != 0) {
      uVar31 = norflash_calib_magic_word_valid_4
                         ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,uVar4);
      norflash_calib_magic_word_valid_4
                ((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),(int)in_d0,uVar11);
      uVar11 = FUN_0ca9d9fc();
      goto LAB_0caf357a;
    }
  }
  uVar11 = 0;
LAB_0caf357a:
  FUN_0caf2e30(pfStack_c0,iVar8);
  extraout_s0_00 = (float)in_d0;
  iVar13 = iVar8 + -1;
  pfVar9 = pfVar17;
  pfVar15 = pfStack_c0;
  for (iVar10 = 0; iVar10 < iVar13; iVar10 = iVar10 + 1) {
    uVar31 = *(undefined8 *)pfVar15;
    pfVar15 = pfVar15 + 1;
    *pfVar9 = (float)((ulonglong)uVar31 >> 0x20) - (float)uVar31;
    pfVar9 = pfVar9 + 1;
  }
  FUN_0caf2f94(pfVar17,iVar13);
  FUN_0caf2e30(pfVar17,iVar13);
  FUN_0caf2dbc(pfStack_c0,iVar8);
  iVar10 = 0;
  uVar31 = 0;
  pfVar9 = pfStack_c0;
  pfVar15 = pfVar17;
  while( true ) {
    uStack_dc = (undefined4)((ulonglong)uVar31 >> 0x20);
    uStack_e0 = (undefined4)uVar31;
    if (iVar8 <= iVar10) break;
    fVar24 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    uVar31 = FUN_0ca9d35c(fVar24 - extraout_s0_00);
    uVar31 = FUN_0ca9d0a0(uStack_e0,uStack_dc,(int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
    norflash_calib_magic_word_valid_4((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,0x40390000);
    fVar24 = (float)FUN_0ca9d9fc();
    iVar10 = iVar10 + 1;
    *pfVar15 = fVar24;
    pfVar15 = pfVar15 + 1;
  }
  FUN_0caf2dbc(pfVar17,iVar8);
  pfVar9 = pfVar17;
  for (iVar10 = 0; iVar10 < iVar8; iVar10 = iVar10 + 1) {
    *pfVar9 = *pfVar9 - extraout_s0_00;
    pfVar9 = pfVar9 + 1;
  }
  FUN_0caf2f94(pfVar17,iVar8);
  FUN_0caf2ff8(iVar5,iVar8,iVar16);
  FUN_0caf304c(0x42be0000,iVar16,iVar8);
  FUN_0caf304c(0x40a00000,iVar16);
  uVar1 = in_fpscr & 0xfffffff | (uint)(extraout_s0 < 80.0) << 0x1f |
          (uint)(extraout_s0 == 80.0) << 0x1e;
  uVar22 = uVar1 | (uint)NAN(extraout_s0) << 0x1c;
  bVar21 = (byte)(uVar1 >> 0x18);
  bVar20 = !(bool)(bVar21 >> 6 & 1);
  bVar2 = bVar21 >> 7 == ((byte)(uVar22 >> 0x1c) & 1);
  fVar24 = (float)((uint)(bVar20 && bVar2) * (int)extraout_s0 +
                  (uint)(!bVar20 || !bVar2) * 0x42a00000) / 60.0;
  pfVar9 = pfVar17;
  for (iVar10 = 0; iVar10 < iVar8; iVar10 = iVar10 + 1) {
    fVar25 = *pfStack_c0;
    pfStack_c0 = pfStack_c0 + 1;
    *pfVar9 = ABS(fVar25);
    pfVar9 = pfVar9 + 1;
  }
  FUN_0caf2ff8(pfVar17,iVar8,iVar16);
  iVar5 = 0;
  FUN_0caf301c(iVar16,iVar8);
  iVar10 = iVar5;
  while (iVar5 < iVar8) {
    fVar25 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    uVar22 = uVar22 & 0xfffffff | (uint)(fVar25 < extraout_s0_00) << 0x1f |
             (uint)(fVar25 == extraout_s0_00) << 0x1e | (uint)(extraout_s0_00 <= fVar25) << 0x1d;
    iVar5 = iVar5 + 1;
    if ((int)uVar22 < 0) {
      iVar10 = iVar10 + 1;
    }
  }
  fStack_7c = extraout_s12 - extraout_s0_00;
  afStack_b8[0] = extraout_s0;
  fStack_74 = (float)(longlong)iVar10 / fVar23;
  afStack_b8[1] = fVar27;
  afStack_b8[2] = extraout_s0;
  afStack_b8[3] = extraout_s0 - extraout_s0;
  fStack_a8 = extraout_s0;
  fStack_a4 = extraout_s0;
  fStack_a0 = extraout_s0 / (extraout_s0 + 2.220446e-16);
  fStack_9c = fVar26 / (extraout_s0 + 2.220446e-16);
  fStack_98 = extraout_s0;
  fStack_94 = (extraout_s0 - extraout_s0) / (extraout_s0 + 2.220446e-16);
  fStack_90 = (float)(longlong)iVar14 / fVar23;
  fStack_88 = (extraout_s0_00 * 25.0) / 100.0;
  fStack_84 = extraout_s0_00;
  fStack_80 = extraout_s0_00;
  fStack_78 = extraout_s0 / fVar24;
  fStack_70 = extraout_s0 / fVar24;
  fStack_6c = extraout_s0_00;
  uStack_8c = uVar11;
  pfVar9 = afStack_b8;
  pfVar17 = param_2 + 0x14;
  do {
    fVar26 = *pfVar9;
    if (3.4028235e+38 < ABS(*pfVar9)) {
      fVar26 = 0.0;
    }
    *param_2 = fVar26;
    param_2 = param_2 + 1;
    *pfVar9 = fVar26;
    pfVar9 = pfVar9 + 1;
  } while (param_2 != pfVar17);
  return 1;
}


