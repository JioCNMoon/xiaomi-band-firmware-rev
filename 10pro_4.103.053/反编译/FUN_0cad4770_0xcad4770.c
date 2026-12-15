// FUN_0cad4770 @ 0xcad4770  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0cad49ca */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0cad4770(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  uint in_fpscr;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  byte bVar16;
  undefined4 in_s5;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int iVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iVar9 = *(int *)(param_2 + 0x2930);
  uVar7 = *(uint *)(param_2 + 0x29f8);
  iVar10 = *(int *)(param_2 + 0x29fc);
  uVar19 = *(undefined8 *)(param_2 + 0x29a8);
  uVar20 = *(undefined8 *)(param_2 + 0x29b0);
  uVar21 = *(undefined4 *)(param_2 + 0x29c0);
  uStack_78 = (undefined4)uVar19;
  uStack_74 = (undefined4)((ulonglong)uVar19 >> 0x20);
  iVar25 = *(int *)(param_2 + 0x29c8);
  iVar2 = FUN_0ca9d92c(uStack_78,uStack_74,0x40000000,0x3f847ae1);
  if (iVar2 != 0) {
    uVar26 = FUN_0ca9d09c(uStack_78,uStack_74,*(undefined4 *)(param_2 + 0x29d0),
                          *(undefined4 *)(param_2 + 0x29d4));
    uVar8 = (undefined4)((ulonglong)uVar26 >> 0x20);
    uVar4 = (undefined4)uVar26;
    iVar2 = FUN_0ca9d92c(uVar4,uVar8,0,0);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca9d8f0(uVar4,uVar8,0xa0000000,0xbeb0c6f7);
    }
    else {
      iVar2 = FUN_0ca9d92c(uVar4,uVar8,0xa0000000,0x3eb0c6f7);
    }
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  iVar3 = FUN_0c56161c();
  if (iVar3 != 0) {
    iVar2 = 0;
  }
  fVar18 = (float)((uint)(iVar3 == 0) * iVar25);
  uVar4 = FUN_0ca9d9fc(uStack_78,uStack_74);
  iVar25 = FUN_0c56161c(uVar4);
  uStack_70 = (undefined4)uVar20;
  uStack_6c = (undefined4)((ulonglong)uVar20 >> 0x20);
  if (iVar25 == 0) {
    uVar4 = FUN_0ca9d9fc(uStack_70,uStack_6c);
    iVar25 = FUN_0c56161c(uVar4);
  }
  else {
    iVar25 = 1;
  }
  iVar3 = FUN_0ca9d92c(uStack_78,uStack_74,0,0x40568000);
  if ((((iVar3 != 0) || (iVar3 = FUN_0ca9d8f0(uStack_78,uStack_74,0,0xc0568000), iVar3 != 0)) ||
      (iVar3 = FUN_0ca9d92c(uStack_70,uStack_6c,0,0x40668000), iVar3 != 0)) ||
     ((iVar25 != 0 || (iVar25 = FUN_0ca9d8f0(uStack_70,uStack_6c,0,0xc0668000), iVar25 != 0)))) {
    FUN_0c561638(2,0x2ce1953a,0x2ce19689,(int)cRam2ce47c6a,0x2ce1953a);
    iVar2 = 0;
  }
  fVar5 = (float)FUN_0ca9dc2c(uVar7 - *(uint *)(param_2 + 0x29e0),
                              (iVar10 - *(int *)(param_2 + 0x29e4)) -
                              (uint)(uVar7 < *(uint *)(param_2 + 0x29e0)));
  fVar5 = fVar5 * 1e-09;
  fVar24 = (float)(longlong)((*(int *)(param_2 + 0x2930) - *(int *)(param_2 + 0x29e8)) * 5);
  uVar11 = in_fpscr & 0xfffffff | (uint)(fVar24 < fVar5) << 0x1f | (uint)(fVar24 == fVar5) << 0x1e |
           (uint)(fVar5 <= fVar24) << 0x1d;
  if (((int)uVar11 < 0) &&
     (uVar11 = in_fpscr & 0xfffffff | (uint)(fVar24 < 0.0) << 0x1f | (uint)(fVar24 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar24) << 0x1d, fVar5 = fVar24, (int)uVar11 < 0)) {
    FUN_0c561638(4,0x2ce1953a,0x2ce196a0,(int)cRam2ce47c6c,0x2ce1953a);
    fVar5 = 2.0;
  }
  else {
    uVar13 = uVar11 & 0xfffffff | (uint)(fVar5 < 10.0) << 0x1f | (uint)(fVar5 == 10.0) << 0x1e;
    uVar11 = uVar13 | (uint)NAN(fVar5) << 0x1c;
    bVar15 = (byte)(uVar13 >> 0x18);
    bVar12 = !(bool)(bVar15 >> 6 & 1);
    bVar1 = bVar15 >> 7 == ((byte)(uVar11 >> 0x1c) & 1);
    fVar5 = (float)((uint)(bVar12 && bVar1) * 0x41200000 + (uint)(!bVar12 || !bVar1) * (int)fVar5);
  }
  if ((iVar9 == 0) || (*(int *)(param_2 + 0x29e8) == iVar9)) {
    if (iVar2 == 0) {
      return;
    }
    if (*(char *)(*(int *)(param_2 + 0x2a24) + 0x10) != '\0') {
      return;
    }
    fVar5 = (float)FUN_0ca9dc2c(uVar7 - *(uint *)(param_2 + 0x29e0),
                                (iVar10 - *(int *)(param_2 + 0x29e4)) -
                                (uint)(uVar7 < *(uint *)(param_2 + 0x29e0)));
    fVar5 = fVar5 * 1e-09;
  }
  else {
    FUN_0cad4428(fVar5,param_2);
  }
  iVar25 = *(int *)(param_2 + 0x2a10) + 1;
  *(int *)(param_2 + 0x2a10) = iVar25;
  if (iVar2 != 0) {
    *(int *)(param_2 + 0x2a0c) = *(int *)(param_2 + 0x2a0c) + 1;
  }
  FUN_0cad474c(iVar25,*(undefined4 *)(param_2 + 0x2a0c));
  *(undefined4 *)(param_2 + 0x2a08) = param_1;
  fVar24 = *(float *)(param_2 + 0x2a00);
  uVar11 = uVar11 & 0xfffffff | (uint)(fVar24 < 0.0) << 0x1f | (uint)(fVar24 == 0.0) << 0x1e;
  uVar13 = uVar11 | (uint)NAN(fVar24) << 0x1c;
  bVar15 = (byte)(uVar11 >> 0x18);
  bVar16 = (byte)(uVar13 >> 0x18);
  iVar25 = (int)cRam2ce47c6a;
  if ((bool)(bVar15 >> 6 & 1) || bVar15 >> 7 != (bVar16 >> 4 & 1)) {
    fVar24 = 1.7;
  }
  if (*(int *)(param_2 + 0x29e0) == 0 && *(int *)(param_2 + 0x29e4) == 0) {
    fVar22 = 0.0;
    goto LAB_0cad4cd8;
  }
  uVar11 = *(int *)(param_2 + 0x2930) - *(int *)(param_2 + 0x29e8) & 0xffff;
  if (iVar2 == 0) {
    fVar18 = *(float *)(param_2 + 0x29f0);
    FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x29ec));
    fVar22 = fVar18 * fVar24 * fVar5;
    FUN_0ca9d35c(fVar22);
    FUN_0ca9d35c(fVar5);
    FUN_0ca9d35c(fVar24);
    FUN_0ca9d35c(fVar18);
    FUN_0c561638(2,0x2ce1953a,0x2ce196fd,iVar25,0x2ce1953a);
    if (fVar5 != 5.0 && fVar5 < 5.0 == NAN(fVar5)) {
      fVar22 = fVar24;
      if (1 < uVar11) {
        fVar22 = (float)(longlong)(int)(uVar11 << 2);
        if (-1 < (char)(bVar16 & 0xf | (byte)(((uint)(fVar22 < fVar5) << 0x1f) >> 0x18) |
                        (byte)(((uint)(fVar22 == fVar5) << 0x1e) >> 0x18) |
                       (byte)(((uint)(fVar5 <= fVar22) << 0x1d) >> 0x18))) {
          fVar22 = fVar5;
        }
        fVar22 = fVar24 * *(float *)(param_2 + 0x29f0) * fVar22;
      }
      FUN_0ca9d35c(fVar22);
      FUN_0c561638(2,0x2ce1953a,0x2ce1971e,iVar25,0x2ce1953a);
    }
    if (fVar22 != 15.0 && fVar22 < 15.0 == NAN(fVar22)) {
      fVar22 = (float)((uint)(uVar11 == 1) * 0x41700000 + (uint)(uVar11 != 1) * (int)fVar22);
    }
    *(float *)(param_2 + 0x29ec) = *(float *)(param_2 + 0x29ec) + fVar22;
    goto LAB_0cad4cd8;
  }
  uVar26 = FUN_0cad44f0((int)*(undefined8 *)(param_2 + 0x29d0),
                        (int)((ulonglong)*(undefined8 *)(param_2 + 0x29d0) >> 0x20),
                        (int)*(undefined8 *)(param_2 + 0x29d8),
                        (int)((ulonglong)*(undefined8 *)(param_2 + 0x29d8) >> 0x20),uStack_78,in_s5,
                        uStack_70);
  uVar27 = FUN_0ca9d35c(fVar5);
  uStack_68 = (undefined4)uVar26;
  uStack_64 = (undefined4)((ulonglong)uVar26 >> 0x20);
  norflash_calib_magic_word_valid_4
            (uStack_68,uStack_64,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  fVar6 = (float)FUN_0ca9d9fc();
  fVar22 = *(float *)(param_2 + 0x2a04);
  if (fVar22 != 0.0 && fVar22 < 0.0 == NAN(fVar22)) {
    fVar6 = fVar22 * 0.9 + fVar6 * 0.1;
  }
  fVar22 = fVar6 - fVar18;
  uVar13 = uVar13 & 0xfffffff | (uint)(fVar22 < 1.0) << 0x1f | (uint)(fVar22 == 1.0) << 0x1e |
           (uint)(1.0 <= fVar22) << 0x1d;
  if ((int)uVar13 < 0) {
    fVar18 = fVar6;
  }
  fVar22 = fVar18 * fVar5;
  *(float *)(param_2 + 0x2a04) = fVar6;
  uVar26 = FUN_0ca9d35c(fVar22);
  FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x2a08));
  FUN_0ca9d35c(fVar6);
  FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x2a00));
  FUN_0ca9d35c(uVar21);
  FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x29ec));
  FUN_0ca9d35c(fVar18);
  FUN_0c561638(2,0x2ce1953a,0x2ce196ad,iVar25,0x2ce1953a);
  uVar13 = uVar13 & 0xfffffff | (uint)(fVar5 < 10.0) << 0x1f | (uint)(fVar5 == 10.0) << 0x1e;
  uVar14 = uVar13 | (uint)NAN(fVar5) << 0x1c;
  bVar15 = (byte)(uVar13 >> 0x18);
  if ((bool)(bVar15 >> 6 & 1) || bVar15 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) {
LAB_0cad4d6c:
    iVar2 = 0;
  }
  else {
    uVar27 = FUN_0ca9d0a0(uStack_68,uStack_64,0x80000000,0x3ee4f8b5);
    norflash_calib_magic_word_valid_4
              ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
               (int)((ulonglong)uVar27 >> 0x20));
    fVar6 = (float)FUN_0ca9d9fc();
    uVar13 = uVar14 & 0xfffffff | (uint)(fVar6 < 5.0) << 0x1f | (uint)(fVar6 == 5.0) << 0x1e;
    uVar14 = uVar13 | (uint)NAN(fVar6) << 0x1c;
    bVar15 = (byte)(uVar13 >> 0x18);
    if ((bool)(bVar15 >> 6 & 1) || bVar15 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) goto LAB_0cad4d6c;
    fVar22 = (float)FUN_0ca9d9fc(uStack_68,uStack_64);
    FUN_0ca9d35c();
    FUN_0c561638(2,0x2ce1953a,0x2ce196d8,iVar25,0x2ce1953a);
  }
  fVar6 = *(float *)(param_2 + 0x29f0);
  fVar23 = (fVar6 * fVar22) / fVar5;
  uVar13 = uVar14 & 0xfffffff | (uint)(fVar23 < 2.5) << 0x1f | (uint)(fVar23 == 2.5) << 0x1e |
           (uint)(2.5 <= fVar23) << 0x1d;
  if ((int)uVar13 < 0) {
    uVar14 = uVar14 & 0xfffffff | (uint)(fVar23 < 1.7) << 0x1f | (uint)(fVar23 == 1.7) << 0x1e;
    uVar13 = uVar14 | (uint)NAN(fVar23) << 0x1c;
    bVar15 = (byte)(uVar14 >> 0x18);
    bVar12 = !(bool)(bVar15 >> 6 & 1);
    bVar1 = bVar15 >> 7 == ((byte)(uVar13 >> 0x1c) & 1);
    fVar23 = (float)((uint)(bVar12 && bVar1) * (int)fVar23 + (uint)(!bVar12 || !bVar1) * 0x3fd9999a)
    ;
  }
  else {
    fVar23 = 2.5;
  }
  if (*(char *)(*(int *)(param_2 + 0x2a24) + 0x10) != '\0') {
    fVar17 = *(float *)(param_2 + 0x2a00);
    uVar13 = uVar13 & 0xfffffff | (uint)(fVar17 == 0.0) << 0x1e;
    if ((byte)(uVar13 >> 0x1e) == 0) {
      fVar23 = fVar23 * 0.1 + fVar17 * 0.9;
    }
    *(float *)(param_2 + 0x2a00) = fVar23;
  }
  if ((fVar22 < 1.0) && (fVar18 < 1.0)) {
    bVar12 = *(char *)(*(int *)(param_2 + 0x2a24) + 0x10) == '\0';
    fVar22 = (float)((uint)bVar12 * (int)fVar22 + (uint)!bVar12 * 0x40000000);
  }
  fVar18 = *(float *)(param_2 + 0x2a08);
  iVar3 = *(int *)(param_2 + 0x2930);
  uVar14 = uVar13 & 0xfffffff | (uint)(fVar18 < 0.8) << 0x1f | (uint)(fVar18 == 0.8) << 0x1e |
           (uint)(0.8 <= fVar18) << 0x1d;
  bVar15 = (byte)(uVar14 >> 0x18);
  bVar16 = (byte)((uVar13 & 0xfffffff) >> 0x18);
  if (iVar3 < 0x259) {
    if ((int)uVar14 < 0) {
      bVar15 = bVar16 | (byte)(((uint)(fVar22 < 5.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar22 == 5.0) << 0x1e) >> 0x18) |
               (byte)(((uint)NAN(fVar22) << 0x1c) >> 0x18);
      goto LAB_0cad4c4a;
    }
  }
  else if ((int)uVar14 < 0) {
    fVar23 = (float)(longlong)iVar3 * fVar24;
    fVar18 = *(float *)(param_2 + 0x29ec);
    bVar15 = bVar16 | (byte)(((uint)(fVar23 < fVar18) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar23 == fVar18) << 0x1e) >> 0x18) |
             (byte)(((uint)(NAN(fVar23) || NAN(fVar18)) << 0x1c) >> 0x18);
LAB_0cad4c4a:
    if (!(bool)(bVar15 >> 6 & 1) && bVar15 >> 7 == (bVar15 >> 4 & 1)) {
      fVar22 = fVar6 * fVar24 * fVar5;
    }
  }
  if (uVar11 < 2) {
    if (fVar22 != 15.0 && fVar22 < 15.0 == NAN(fVar22)) {
      fVar22 = (float)((uint)(uVar11 == 1) * 0x41700000 + (uint)(uVar11 != 1) * (int)fVar22);
    }
  }
  else if ((fVar22 != 50.0 && fVar22 < 50.0 == NAN(fVar22)) && (iVar3 < 1000)) {
    fVar22 = (float)(longlong)(int)(uVar11 << 2);
    if (-1 < (char)(bVar15 & 0xf | (byte)(((uint)(fVar22 < fVar5) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fVar22 == fVar5) << 0x1e) >> 0x18) |
                   (byte)(((uint)(fVar5 <= fVar22) << 0x1d) >> 0x18))) {
      fVar22 = fVar5;
    }
    fVar22 = fVar6 * fVar24 * fVar22;
  }
  if (iVar2 != 0) {
    fVar22 = (float)FUN_0ca9d9fc(uStack_68,uStack_64);
    FUN_0ca9d35c();
    FUN_0c561638(2,0x2ce1953a,0x2ce196ea,iVar25,0x2ce1953a);
  }
  *(float *)(param_2 + 0x29ec) = *(float *)(param_2 + 0x29ec) + fVar22;
  *(undefined8 *)(param_2 + 0x29d0) = uVar19;
  *(undefined8 *)(param_2 + 0x29d8) = uVar20;
LAB_0cad4cd8:
  FUN_0ca9d35c(fVar22);
  FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x29ec));
  FUN_0c561638(2,0x2ce1953a,0x2ce19734,iVar25,0x2ce1953a);
  *(uint *)(param_2 + 0x29e0) = uVar7;
  *(int *)(param_2 + 0x29e4) = iVar10;
  *(int *)(param_2 + 0x29e8) = iVar9;
  return;
}


