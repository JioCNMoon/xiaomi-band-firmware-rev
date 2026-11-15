//  @ 0xc4153c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4153c4(void)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  short sVar14;
  ushort uVar15;
  undefined2 uVar16;
  uint uVar17;
  uint uVar18;
  int unaff_r4;
  int iVar19;
  int unaff_r5;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  byte bVar23;
  int iVar24;
  int iVar25;
  undefined1 unaff_r9;
  char cVar26;
  byte bVar27;
  uint unaff_r10;
  char unaff_r11;
  int iVar28;
  byte *in_r12;
  float *pfVar29;
  int in_lr;
  bool bVar30;
  bool bVar31;
  undefined8 uVar32;
  float fVar33;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float extraout_s15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar38;
  char in_stack_0000007c;
  char *in_stack_00000080;
  float in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  
  piVar20 = (int *)(unaff_r5 + -0xcc);
  uVar7 = 0;
  pcVar3 = *(char **)(unaff_r4 + -0x70);
  pbVar10 = *(byte **)(unaff_r4 + -0x6c);
  uVar21 = *(uint *)(unaff_r4 + -100);
  iVar19 = unaff_r4 + -0x128;
  *(uint *)(unaff_r4 + -0xc4) = uVar21;
  uVar22 = *(int *)(unaff_r4 + -0x60) - 0x26;
LAB_0c4153ec:
  *(float *)((int)&stack0x00000090 + uVar7 * 4) = (float)in_r12[1];
  uVar17 = (uint)(char)(unaff_r11 + '\x01');
  in_r12 = in_r12 + 1;
  while( true ) {
    bVar27 = (byte)unaff_r10;
    unaff_r11 = (char)uVar17;
    uVar7 = unaff_r10 + (uVar17 & 0xff) & 0xff;
    if ((int)uVar17 < in_lr) goto LAB_0c4153ec;
    if (-1 < in_lr) {
      bVar27 = bVar27 + (char)in_lr;
    }
    unaff_r10 = (uint)bVar27;
    pbVar10 = pbVar10 + 4;
    if (in_stack_00000080 == pcVar3) break;
    uVar17 = 0;
    pcVar3 = pcVar3 + 1;
    in_lr = (int)*pcVar3;
    in_r12 = pbVar10;
  }
  func_0x0c3f11b8(&stack0x00000090);
  uVar7 = (uint)(bVar27 >> 1);
  if ((bVar27 & 1) == 0) {
    fVar37 = (*(float *)(&stack0x00000094 + uVar7 * 4) +
             *(float *)((int)&stack0x00000090 + uVar7 * 4)) * 0.5;
  }
  else {
    fVar37 = *(float *)((int)&stack0x00000090 + uVar7 * 4);
  }
  uVar7 = (uint)*(ushort *)(unaff_r4 + 0x4b4);
  *(float *)(unaff_r4 + 0x1a0) = fVar37;
  if (((int)(uVar7 << 0x1f) < 0) || (uVar7 < 2)) {
    uVar17 = uVar7;
    if (0x32 < uVar7) {
      uVar17 = 0;
    }
    if (0x32 < uVar7) {
      *(uint *)(unaff_r4 + 0x4b4) = uVar17;
    }
  }
  else {
    fVar35 = fVar37 - *(float *)(unaff_r4 + 0x4b0);
    if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
      fVar35 = -fVar35;
    }
    fVar35 = fVar35 / 1.2;
    if ((fVar35 == 6.6 || fVar35 < 6.6 != NAN(fVar35)) || (*(uint *)(*piVar20 + 0xc) < 8)) {
      if (*(ushort *)(unaff_r4 + 0x4b6) < 0xb) goto LAB_0c4154ba;
      sVar14 = 0;
    }
    else {
      sVar14 = *(ushort *)(unaff_r4 + 0x4b6) + 1;
    }
    *(short *)(unaff_r4 + 0x4b6) = sVar14;
  }
LAB_0c4154ba:
  if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0x4b4) << 0x1f)) {
    *(float *)(unaff_r4 + 0x4b0) = fVar37;
  }
  *(ushort *)(unaff_r4 + 0x4b4) = *(ushort *)(unaff_r4 + 0x4b4) + 1;
  if ((*(int *)(unaff_r4 + -0x114) == *(int *)(*piVar20 + 0xc)) || (*(int *)(*piVar20 + 0xc) == 0))
  {
    *(undefined2 *)(unaff_r4 + 0x4b6) = 0;
  }
  fVar35 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
    unaff_d8 = CONCAT44(-fVar35,(int)unaff_d8);
  }
  *(undefined4 *)(unaff_r4 + -0x114) = *(undefined4 *)(*piVar20 + 0xc);
  *(float *)(iVar19 + (uint)*(byte *)(unaff_r4 + -0x117) * 4 + 0x18) = fVar37;
  uVar4 = func_0x0c486028((int)((ulonglong)unaff_d8 >> 0x20));
  uVar32 = func_0x0c48f1e8(uVar4);
  uVar4 = func_0x0c4866c8((int)uVar32,(int)((ulonglong)uVar32 >> 0x20));
  fVar37 = _FUN_0c4153c4;
  uVar7 = (uint)*(byte *)(unaff_r4 + -0x117);
  *(undefined4 *)(iVar19 + (uVar7 + 0xc) * 4) = uVar4;
  fVar37 = *(float *)(unaff_r4 + 0x1a0) - fVar37;
  if ((int)((uint)(fVar37 < -2.5) << 0x1f) < 0) {
    fVar37 = 1.0;
  }
  else if ((2.5 < fVar37) || (fVar37 < -2.5 != NAN(fVar37))) {
    fVar37 = 0.0;
  }
  else {
    fVar37 = 1.0 - (fVar37 * fRam0c4153c8 + 0.5);
  }
  fVar35 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (fVar35 != 12.0 && fVar35 < 12.0 == NAN(fVar35)) {
    uVar18 = (uint)*(byte *)(unaff_r4 + 0x4be);
    uVar17 = uVar18 - 1 & 0xff;
    if (uVar17 == 3) {
      uVar18 = 0;
      uVar11 = 1;
LAB_0c4155a0:
      bVar27 = (char)uVar18 + 2;
    }
    else {
      if (uVar18 < 3) {
        uVar11 = uVar18 + 1 & 0xff;
        if (uVar18 != 2) goto LAB_0c4155a0;
      }
      else {
        uVar11 = uVar18 - 3 & 0xff;
      }
      bVar27 = *(byte *)(unaff_r4 + 0x4be) - 2;
    }
    if ((((*(byte *)(uVar18 + iVar19 + 0x2c4) < 0x2b) &&
         (uVar18 = (uint)*(byte *)((uint)bVar27 + iVar19 + 0x2c4),
         (*(byte *)(uVar11 + iVar19 + 0x2c4) - uVar18) + 7 < 0xf)) &&
        ((uVar18 - *(byte *)(uVar17 + iVar19 + 0x2c4)) + 7 < 0xf)) &&
       (0x3b < *(byte *)(unaff_r4 + 0x19d))) {
      unaff_d9 = CONCAT44(fVar35 * 0.1,(int)unaff_d9);
    }
  }
  if (uVar7 < 5) {
    uVar7 = uVar7 + 1;
    unaff_r9 = (undefined1)uVar7;
  }
  *(undefined1 *)(unaff_r4 + -0x117) = unaff_r9;
  if ((((*(char *)(*(int *)(unaff_r5 + -200) + 0xf) == '\x01') ||
       (((short)(*(short *)(unaff_r4 + 0x49e) +
                *(short *)(unaff_r4 + 0x49a) + *(short *)(unaff_r4 + 0x49c)) == 0 &&
        (4 < *(ushort *)(unaff_r4 + 0x4a0))))) && (*(char *)(unaff_r5 + -0xb1) != '\0')) &&
     (4 < *(ushort *)(unaff_r5 + -0xbc))) {
    fVar34 = 0.5;
    fVar35 = 0.8;
    fVar33 = 0.85;
  }
  else {
    fVar34 = 1.0;
    fVar35 = fVar34;
    fVar33 = fVar34;
  }
  fVar36 = (float)unaff_d8;
  fVar38 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar35 = fVar35 * 0.025 * fVar38 + fVar34 * 0.021 * fVar36 + fVar33 * 0.65 * fVar37;
  iVar25 = (uint)(fVar35 < 0.85) << 0x1f;
  if (iVar25 < 0) {
    uVar7 = 1;
  }
  if (-1 < iVar25) {
    uVar7 = 0;
  }
  FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x4dc),uVar7);
  bVar30 = fVar35 < extraout_s12 == (NAN(fVar35) || NAN(extraout_s12));
  FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x4e0),bVar30);
  fVar33 = (float)unaff_d9;
  if (((fVar36 < extraout_s15 == (NAN(fVar36) || NAN(extraout_s15))) &&
      (fVar38 < 18.0 == NAN(fVar38))) &&
     (fVar35 < extraout_s12_00 == (NAN(fVar35) || NAN(extraout_s12_00)))) {
    uVar4 = *(undefined4 *)(unaff_r4 + 0x4e4);
    if ((fVar36 < 35.0 == NAN(fVar36)) && (fVar38 < 20.0 == NAN(fVar38))) {
      FUN_0c40a9fe(uVar4,1);
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x4dc),0);
      bVar30 = true;
      uVar4 = *(undefined4 *)(unaff_r4 + 0x4e0);
    }
    else {
      bVar30 = fVar33 <= 600.0;
    }
    FUN_0c40a9fe(uVar4,bVar30);
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x4dc),0);
    bVar30 = true;
  }
  else {
    if (((((*(char *)(unaff_r5 + -0xb1) == '\0') && (*(char *)(unaff_r5 + -0xb8) == '\x01')) &&
         (fVar36 != 30.0 && fVar36 < 30.0 == NAN(fVar36))) &&
        ((fVar34 = *(float *)(unaff_r4 + 0x1a0), (int)((uint)(fVar34 < 41.0) << 0x1f) < 0 &&
         (fVar34 != 1.0 && fVar34 < 1.0 == NAN(fVar34))))) && (fVar38 < 15.0 == NAN(fVar38))) {
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x4e4));
    }
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x4e4),fVar33 <= 600.0);
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x4dc),uVar7);
  }
  FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x4e0),bVar30);
  if ((*(char *)(unaff_r4 + -0x119) == '\0') && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x4dc) + 2))) {
    uVar13 = 1;
LAB_0c41571e:
    *(undefined1 *)(unaff_r4 + -0x119) = uVar13;
  }
  else if ((*(char *)(unaff_r4 + -0x118) == '\x01') &&
          ((*(ushort *)(*(int *)(unaff_r4 + 0x4dc) + 2) < 6 && (*(char *)(*piVar20 + 3) == '\0'))))
  {
    if (*(char *)(unaff_r5 + -0xb1) == '\0') {
      if (4 < *(ushort *)(unaff_r4 + 0x4c0)) {
        uVar13 = 0;
        goto LAB_0c41571e;
      }
    }
    else if (7 < *(ushort *)(unaff_r4 + 0x4c0)) {
      *(undefined1 *)(unaff_r4 + -0x119) = 0;
    }
  }
  uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x4e0) + 2);
  uVar15 = (ushort)(8 < uVar2);
  if (8 < uVar2) {
    *(bool *)(unaff_r4 + -0x118) = 8 < uVar2;
    uVar15 = *(ushort *)(unaff_r4 + 0x4c0);
  }
  if (uVar2 < 9) {
    *(char *)(unaff_r4 + -0x118) = (char)uVar15;
  }
  else {
    uVar15 = uVar15 + 1;
  }
  *(ushort *)(unaff_r4 + 0x4c0) = uVar15;
  func_0x0c486028(*(undefined4 *)(*piVar20 + 0x5c));
  func_0x0c486028(fVar35);
  func_0x0c486028(fVar37);
  func_0x0c486028(fVar36);
  func_0x0c486028(fVar38);
  func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x1a0));
  sVar14 = 0x45;
  func_0x0c18b3e0(4,0x2c76456c,0x2c764cee);
  iVar25 = (uint)(fVar33 < 50.0) << 0x1f;
  if (iVar25 < 0) {
    sVar14 = *(short *)(unaff_r4 + 0x4ba) + 1;
  }
  if (iVar25 < 0) {
    *(short *)(unaff_r4 + 0x4ba) = sVar14;
  }
  if ((int)((uint)(fVar33 < 200.0) << 0x1f) < 0) {
    *(short *)(unaff_r4 + 0x4bc) = *(short *)(unaff_r4 + 0x4bc) + 1;
  }
  *(float *)(unaff_r4 + 0x490) = fVar36;
  if ((2 < *(byte *)(*piVar20 + 3)) && (*(char *)(unaff_r5 + -0xb7) != '\x01')) {
    *(undefined1 *)(unaff_r4 + 0x496) = 3;
    func_0x0c18b3e0(2,0x2c76456c,0x2c764d5a,0x49);
    goto LAB_0c415c4a;
  }
  uVar7 = (uint)*(byte *)(unaff_r4 + 0x495);
  if ((uVar7 < 0x5a) || (*(uint *)(unaff_r4 + 0x50c) < 0x69)) goto LAB_0c415c4a;
  uVar17 = 0;
  uVar2 = 0;
  do {
    pfVar29 = (float *)(unaff_r4 + 0x1ac + uVar17 * 4);
    if ((int)((uint)(pfVar29[1] * *pfVar29 < 0.0) << 0x1f) < 0) {
      uVar2 = uVar2 + 1;
    }
    uVar17 = uVar17 + 1 & 0xff;
  } while ((int)uVar17 < (int)(uVar7 - 1));
  pfVar29 = (float *)(unaff_r4 + 0x314);
  func_0x0c45d008(*(undefined4 *)(unaff_r4 + 0x500),unaff_r4 + 0x1ac,uVar7,pfVar29);
  fVar37 = 0.0;
  uVar17 = 0;
  uVar7 = (uint)*(byte *)(unaff_r4 + 0x4d7);
  do {
    uVar18 = (uint)*(byte *)(unaff_r4 + 0x4d9);
    if (((uVar17 & 0xff) < uVar7) || (uVar18 <= (uVar17 & 0xff))) {
      *pfVar29 = 0.0;
    }
    else {
      fVar35 = *pfVar29;
      bVar30 = fVar35 < fVar37 == (NAN(fVar35) || NAN(fVar37));
      fVar37 = (float)((uint)(fVar35 != fVar37 && bVar30) * (int)fVar35 +
                      (uint)(fVar35 == fVar37 || !bVar30) * (int)fVar37);
    }
    uVar17 = uVar17 + 1;
    pfVar29 = pfVar29 + 1;
  } while (uVar17 != 0x41);
  if (0x40 < uVar18) {
    uVar18 = 0x41;
  }
  pfVar29 = (float *)(iVar19 + (uVar7 + 0x10f) * 4);
  for (; uVar7 < uVar18; uVar7 = uVar7 + 1 & 0xff) {
    fVar35 = *pfVar29;
    if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
      fVar35 = -fVar35;
    }
    *pfVar29 = fVar35 / fVar37;
    pfVar29 = pfVar29 + 1;
  }
  cVar26 = '\x03';
  _cStack00000090 = 0;
  iVar25 = 0;
  pfVar29 = (float *)(unaff_r4 + 0x31c);
  do {
    fVar37 = pfVar29[1];
    iVar24 = iVar25;
    if (((int)((uint)(*pfVar29 < fVar37) << 0x1f) < 0) &&
       (fVar37 < pfVar29[2] == (NAN(fVar37) || NAN(pfVar29[2])))) {
      pcVar3 = &stack0x00000090;
      cVar1 = '\0';
      do {
        cVar6 = cVar1;
        iVar28 = (int)cVar6;
        if (iVar25 <= iVar28) {
          iVar28 = iVar25;
          if (3 < iVar25) goto LAB_0c415af6;
          goto LAB_0c415adc;
        }
        fVar35 = *(float *)(iVar19 + (*pcVar3 + 0x10e) * 4 + 4);
        pcVar3 = pcVar3 + 1;
        cVar1 = cVar6 + '\x01';
      } while (fVar37 == fVar35 || fVar37 < fVar35 != (NAN(fVar37) || NAN(fVar35)));
      uVar7 = (uint)(byte)(3 - cVar6);
      iVar8 = 3 - uVar7;
      iVar5 = 4 - uVar7;
      if (3 < iVar28) {
        iVar8 = 3;
        iVar5 = 4;
        uVar7 = 0;
      }
      func_0x0c434b28((int)&stack0x00000090 + iVar5,(int)&stack0x00000090 + iVar8,uVar7);
LAB_0c415adc:
      if (iVar25 < 4) {
        iVar24 = iVar25 + 1;
      }
      *(char *)((int)&stack0x00000090 + iVar28) = cVar26;
      if (iVar25 < 4) {
        iVar24 = (int)(char)iVar24;
      }
    }
LAB_0c415af6:
    cVar26 = cVar26 + '\x01';
    iVar25 = iVar24;
    pfVar29 = pfVar29 + 1;
    if (cVar26 == '@') {
      fVar37 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x508) * (int)cStack00000090) *
               60.0 * 0.00390625;
      fVar35 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x508) * (int)cStack00000091) *
               60.0 * 0.00390625;
      if ((int)((uint)(fVar37 < fVar35) << 0x1f) < 0) {
        fVar37 = fVar35;
      }
      *(float *)(unaff_r4 + 0x1a4) = fVar37;
      *(float *)(unaff_r4 + 0x1a8) = fVar35;
      if ((fVar37 == 0.0) || (fVar35 == 0.0)) {
        bVar30 = true;
      }
      else {
        fVar37 = fVar37 / fVar35 - 2.0;
        if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
          bVar30 = fVar37 < -0.3 == NAN(fVar37);
        }
        else {
          bVar30 = fVar37 <= 0.3;
        }
      }
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x4e8),bVar30);
      fVar37 = ((float)uVar2 / 3.6) * 0.5 * extraout_s12_01;
      *(float *)(iVar19 + (*(byte *)(unaff_r4 + 0x494) + 0x150) * 4) =
           (float)((uint)(0.0 < fVar37) * (int)fVar37 & 0xffff);
      fVar37 = (float)func_0x0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x4f0));
      uVar7 = *(uint *)(unaff_r4 + 0x4ac);
      bVar30 = 8 < *(uint *)(unaff_r4 + 0x4a8);
      if (uVar7 == 0 && bVar30 <= uVar7) {
        cVar26 = *(char *)(unaff_r4 + 0x494);
        func_0x0c4349c0(&stack0x00000090,0,0x24,uVar7 - !bVar30);
        bVar23 = cVar26 + 1;
        puVar9 = (undefined4 *)(unaff_r4 + 0x418);
        puVar12 = (undefined4 *)&stack0x00000090;
        for (bVar27 = 0; bVar27 < bVar23; bVar27 = bVar27 + 1) {
          *puVar12 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        }
        func_0x0c3f11b8(&stack0x00000090,bVar23);
        bVar27 = bVar23 >> 1;
        if ((bVar23 & 1) == 0) {
          fVar37 = ((&stack0x0000008c)[bVar27] +
                   *(float *)((int)&stack0x00000090 + (uint)bVar27 * 4)) * 0.5;
        }
        else {
          fVar37 = *(float *)((int)&stack0x00000090 + (uint)bVar27 * 4);
        }
        uVar7 = (uint)(0.0 < fVar37) * (int)fVar37;
      }
      else {
        uVar7 = (uint)(0.0 < fVar37) * (int)fVar37;
      }
      uVar7 = uVar7 & 0xffff;
      if (7 < *(byte *)(unaff_r4 + 0x494)) {
        _cStack00000090 = 0;
        fVar37 = (float)func_0x0c43ea78(unaff_r4 + 0x418,*(byte *)(unaff_r4 + 0x494),
                                        &stack0x00000090);
        *(ushort *)(unaff_r4 + 0x4a2) = (ushort)(fVar37 != 70.0 && fVar37 < 70.0 == NAN(fVar37));
      }
      uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x4e8) + 2);
      if (uVar7 < 0x15e) {
        if (uVar7 - 0xb4 < 0xaa) {
          if ((uVar2 < 5) && (*(char *)(unaff_r5 + -0xb1) == '\0')) goto LAB_0c415c1a;
          *(short *)(unaff_r4 + 0x49c) = *(short *)(unaff_r4 + 0x49c) + 1;
        }
        else if ((uVar7 - 0x79 < 0x3b) && ((uVar2 < 5 || (*(char *)(unaff_r5 + -0xb1) != '\0')))) {
          *(short *)(unaff_r4 + 0x49e) = *(short *)(unaff_r4 + 0x49e) + 1;
        }
        else {
          *(short *)(unaff_r4 + 0x4a0) = *(short *)(unaff_r4 + 0x4a0) + 1;
        }
      }
      else {
LAB_0c415c1a:
        *(short *)(unaff_r4 + 0x49a) = *(short *)(unaff_r4 + 0x49a) + 1;
      }
      uVar7 = *(uint *)(unaff_r4 + 0x4a8);
      *(uint *)(unaff_r4 + 0x4a8) = uVar7 + 1;
      *(uint *)(unaff_r4 + 0x4ac) = *(int *)(unaff_r4 + 0x4ac) + (uint)(0xfffffffe < uVar7);
      if (*(byte *)(unaff_r4 + 0x494) < 8) {
        in_stack_0000007c = *(byte *)(unaff_r4 + 0x494) + 1;
      }
      *(char *)(unaff_r4 + 0x494) = in_stack_0000007c;
LAB_0c415c4a:
      uVar11 = (uint)*(ushort *)(unaff_r4 + 0x49a);
      uVar7 = (uint)*(ushort *)(unaff_r4 + 0x49e);
      uVar18 = (uint)*(ushort *)(unaff_r4 + 0x4a0);
      iVar25 = uVar11 + *(ushort *)(unaff_r4 + 0x49c);
      uVar17 = uVar7 + iVar25 + uVar18 & 0xffff;
      fVar37 = 0.0;
      if (uVar17 - 0xf < 0x24) {
        fVar35 = (float)(longlong)(int)uVar17;
        if (*(int *)(unaff_r4 + 0x49c) != 0) {
          fVar37 = (float)uVar7 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x49c) + uVar7);
        }
        fVar33 = (float)uVar18 / fVar35;
        if (uVar11 == 0) {
          if (uVar18 != 0) {
            fVar35 = (float)(longlong)(int)(uVar7 + uVar18) / fVar35;
            if ((fVar35 == 0.6 || fVar35 < 0.6 != NAN(fVar35)) ||
               ((fVar37 == 0.5 || fVar37 < 0.5 != NAN(fVar37) &&
                (fVar33 == 0.3 || fVar33 < 0.3 != NAN(fVar33))))) {
              uVar16 = 0x402;
            }
            else {
              uVar16 = 0x301;
            }
            goto LAB_0c415cda;
          }
          if ((((int)((uint)(fVar37 < 0.3) << 0x1f) < 0) && (0x14 < uVar17)) &&
             (*(char *)(unaff_r5 + -0xb1) == '\0')) {
            uVar16 = 0x100;
            goto LAB_0c415cda;
          }
          if (fVar37 < 0.2 == NAN(fVar37)) {
            uVar16 = 0x202;
            goto LAB_0c415cda;
          }
        }
        else {
          fVar34 = (float)uVar11 / fVar35;
          if (uVar18 == 0) {
            fVar35 = (float)(longlong)iVar25 / fVar35;
            if ((fVar35 == 0.6 || fVar35 < 0.6 != NAN(fVar35)) ||
               (((-1 < (int)((uint)(fVar37 < 0.5) << 0x1f) || (*(char *)(unaff_r5 + -0xb1) != '\0'))
                && (fVar34 == 0.3 || fVar34 < 0.3 != NAN(fVar34))))) {
              uVar16 = 0x602;
            }
            else {
              uVar16 = 0x500;
            }
          }
          else if ((fVar33 == 0.6 || fVar33 < 0.6 != NAN(fVar33)) ||
                  (-1 < (int)((uint)(fVar34 < 0.3) << 0x1f))) {
            if (((int)((uint)(fVar33 < 0.3) << 0x1f) < 0) &&
               (fVar34 != 0.6 && fVar34 < 0.6 == NAN(fVar34))) {
              uVar16 = 0x900;
            }
            else {
              uVar16 = 0x802;
            }
          }
          else {
            uVar16 = 0x701;
          }
LAB_0c415cda:
          *(undefined2 *)(unaff_r4 + 0x496) = uVar16;
        }
        if (*(short *)(unaff_r4 + 0x4a2) == 1) {
          *(undefined2 *)(unaff_r4 + 0x4a2) = 0;
          uVar16 = 0xa02;
LAB_0c415cf0:
          *(undefined2 *)(unaff_r4 + 0x496) = uVar16;
        }
      }
      else if (0x32 < uVar17) {
        func_0x0c4349c0(unaff_r4 + 0x49a,0,10);
        uVar16 = 3;
        goto LAB_0c415cf0;
      }
      if (0x59 < *(byte *)(unaff_r4 + 0x495)) {
        uVar7 = (uint)*(byte *)(unaff_r4 + 0x495) - (uint)*(byte *)(unaff_r4 + -0x11c);
        *(char *)(unaff_r4 + 0x495) = (char)uVar7;
        func_0x0c474dc0(unaff_r4 + -0xe0,unaff_r4 + -0xe0 + (uint)*(byte *)(unaff_r4 + -0x11c) * 4,
                        (uVar7 & 0xff) << 2);
        func_0x0c474dc0(unaff_r4 + 0x1ac,unaff_r4 + 0x1ac + (uint)*(byte *)(unaff_r4 + -0x11c) * 4,
                        (uint)*(byte *)(unaff_r4 + 0x495) << 2);
      }
      fVar37 = (float)FUN_0c409e64(iVar19,*(undefined1 *)(unaff_r4 + 0x495));
      _cStack00000090 = 0;
      in_stack_0000008c = 0.0;
      if ((*(float *)(unaff_r4 + -0xfc) == 0.0) || (*(float *)(unaff_r4 + -0xe4) == 0.0)) {
        fVar33 = 0.0;
        fVar35 = fVar33;
      }
      else {
        fVar33 = (float)func_0x0c43ea78(unaff_r4 + -0x110,6,&stack0x0000008c);
        fVar35 = (float)func_0x0c43ea78(unaff_r4 + -0xf8,6,&stack0x00000090);
        *(ushort *)(unaff_r4 + 0x4b8) = (ushort)(0.0 < fVar33) * (short)(int)fVar33;
      }
      uVar7 = (uint)*(ushort *)(unaff_r4 + 0x49e);
      uVar17 = (uint)*(ushort *)(unaff_r4 + 0x49a) + (uint)*(ushort *)(unaff_r4 + 0x49c) + uVar7 +
               (uint)*(ushort *)(unaff_r4 + 0x4a0) & 0xffff;
      if (*(int *)(unaff_r4 + 0x49c) == 0) {
        fVar34 = 0.0;
      }
      else {
        fVar34 = (float)uVar7 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x49c) + uVar7);
      }
      if (*(char *)(unaff_r5 + -0xb8) == '\x01') {
        if (*(char *)(unaff_r5 + -0xb7) == '\x01') {
LAB_0c415dd4:
          uVar7 = *(int *)(unaff_r5 + -0x88) + (uint)(0xffffd8ef < *(uint *)(unaff_r5 + -0x8c));
          if (uVar22 < uVar7 ||
              uVar7 - uVar22 < (uint)(uVar21 <= *(uint *)(unaff_r5 + -0x8c) + 10000)) {
            if ((*(char *)(unaff_r4 + 0x496) == '\x01') &&
               (*(char *)(*(int *)(unaff_r5 + -200) + 0x638) != '\x02')) {
              *(undefined2 *)(*(int *)(unaff_r5 + -200) + 0x638) = 0x202;
              func_0x0c486a24(uVar21,uVar22,1000,0);
              func_0x0c18b3e0(4,0x2c76456c,0x2c764f20,0x45);
              FUN_0c40aaa0(*(undefined4 *)(*(int *)(unaff_r5 + -0xc4) + 0x228));
              FUN_0c40aaa0(*(undefined4 *)(*(int *)(unaff_r5 + -0xc4) + 0x224));
              *(undefined1 *)(unaff_r5 + -0xb3) = 1;
LAB_0c41680a:
              *(undefined2 *)(unaff_r5 + -0xb8) = 0;
            }
            else {
              if ((*(char *)(unaff_r4 + -0x119) != '\x01') ||
                 (((*(char *)(unaff_r4 + -0x118) != '\0' || (*(char *)(unaff_r4 + 0x496) != '\x01'))
                  || (*(char *)(*(int *)(unaff_r5 + -200) + 0x638) == '\x02')))) {
                if ((*(ushort *)(*(int *)(unaff_r4 + 0x4dc) + 2) < 5) ||
                   (*(char *)(*(int *)(unaff_r5 + -200) + 0x638) == '\x02')) goto LAB_0c416180;
                *(undefined2 *)(*(int *)(unaff_r5 + -200) + 0x638) = 0x202;
                func_0x0c486a24(uVar21,uVar22,1000,0);
                func_0x0c18b3e0(4,0x2c76456c,0x2c764f6b,0x45);
                FUN_0c40aaa0(*(undefined4 *)(*(int *)(unaff_r5 + -0xc4) + 0x228));
                FUN_0c40aaa0(*(undefined4 *)(*(int *)(unaff_r5 + -0xc4) + 0x224));
                *(undefined1 *)(unaff_r5 + -0xb3) = 1;
                goto LAB_0c41680a;
              }
              *(undefined2 *)(*(int *)(unaff_r5 + -200) + 0x638) = 0x202;
              func_0x0c486a24(uVar21,uVar22,1000,0);
              func_0x0c18b3e0(4,0x2c76456c,0x2c764f4a,0x45);
              FUN_0c40aaa0(*(undefined4 *)(*(int *)(unaff_r5 + -0xc4) + 0x228));
              FUN_0c40aaa0(*(undefined4 *)(*(int *)(unaff_r5 + -0xc4) + 0x224));
              *(undefined1 *)(unaff_r5 + -0xb3) = 1;
              *(undefined2 *)(unaff_r5 + -0xb8) = 0;
            }
            (**(code **)(unaff_r5 + -0x7c))(2);
            FUN_0c40f538(iVar19);
            FUN_0c40aaca(*(undefined4 *)(unaff_r5 + -0xc4));
          }
          else if (*(char *)(*(int *)(unaff_r5 + -200) + 0x638) != '\x02') {
            *(undefined2 *)(*(int *)(unaff_r5 + -200) + 0x638) = 0x202;
            *(undefined2 *)(unaff_r5 + -0xb8) = 0x200;
            (**(code **)(unaff_r5 + -0x7c))(2);
            func_0x0c486a24(uVar21,uVar22,1000,0);
            func_0x0c18b3e0(2,0x2c76456c,0x2c764f8f,0x49);
            FUN_0c40f538(iVar19);
          }
        }
        else {
          if ((((*(char *)(unaff_r4 + 0x496) == '\x01') || (*(char *)(unaff_r4 + -0x119) != '\x01'))
              || (-1 < (int)((uint)(fVar33 < 7.0) << 0x1f))) ||
             ((-1 < (int)((uint)(fVar35 < 0.5) << 0x1f) ||
              (in_stack_0000008c == 55.0 || in_stack_0000008c < 55.0 != NAN(in_stack_0000008c))))) {
            if ((*(char *)(unaff_r4 + 0x497) == '\v') && (uVar17 != 0)) {
              uVar13 = 0;
LAB_0c416278:
              *(undefined1 *)(unaff_r4 + 0x497) = uVar13;
            }
          }
          else {
            if (*(ushort *)(unaff_r4 + 0x4bc) < 0xb) {
              if (((2000 < *(uint *)(*piVar20 + 0xc)) &&
                  (in_stack_0000008c != 160.0 && in_stack_0000008c < 160.0 == NAN(in_stack_0000008c)
                  )) && ((int)((uint)(fVar33 < 5.0) << 0x1f) < 0)) {
LAB_0c416276:
                uVar13 = 0xc;
                goto LAB_0c416278;
              }
            }
            else if (0x96 < *(uint *)(*piVar20 + 0xc)) goto LAB_0c416276;
            func_0x0c4349c0(unaff_r4 + 0x49a,0,10);
            *(undefined2 *)(unaff_r4 + 0x496) = 0xb03;
          }
          if (*(char *)(unaff_r4 + -0x119) == '\0') {
            if (*(char *)(unaff_r4 + -0x118) != '\x01') goto LAB_0c41632a;
            if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x4e4) + 2)) &&
                (*(char *)(unaff_r4 + 0x496) == '\0')) &&
               (*(char *)(*(int *)(unaff_r5 + -200) + 0x638) != '\x02')) {
              *(undefined2 *)(*(int *)(unaff_r5 + -200) + 0x638) = 0x202;
              func_0x0c486a24(uVar21,uVar22,1000,0);
              func_0x0c18b3e0(4,0x2c76456c,0x2c764d6e,0x45);
              *(undefined1 *)(unaff_r5 + -0xb3) = 0;
LAB_0c416160:
              *(undefined1 *)(unaff_r5 + -0x84) = 1;
              goto LAB_0c416164;
            }
            if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x4e4) + 2)) &&
                (*(char *)(unaff_r4 + 0x497) == '\v')) &&
               ((9 < *(ushort *)(unaff_r4 + 0x49a) &&
                ((*(ushort *)(unaff_r4 + 0x49a) == uVar17 &&
                 (*(char *)(*(int *)(unaff_r5 + -200) + 0x638) != '\x02')))))) {
              *(undefined2 *)(*(int *)(unaff_r5 + -200) + 0x638) = 0x202;
              func_0x0c486a24(uVar21,uVar22,1000,0);
              func_0x0c18b3e0(4,0x2c76456c,0x2c764d8a,0x45);
              *(undefined1 *)(unaff_r5 + -0xb3) = 0;
              goto LAB_0c416160;
            }
            if ((1000.0 < fVar37) || (*(ushort *)(unaff_r4 + 0x49a) < 4)) {
LAB_0c41632a:
              if (fVar33 != 16.0 && fVar33 < 16.0 == NAN(fVar33)) goto LAB_0c416486;
              goto LAB_0c41633a;
            }
            fVar36 = *(float *)(unaff_r4 + 0x1a0) - *(float *)(unaff_r4 + 0x1a4);
            if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
              if ((int)((uint)(fVar36 < -20.0) << 0x1f) < 0) goto LAB_0c4163b8;
              goto LAB_0c41632a;
            }
            if (fVar36 == 20.0 || fVar36 < 20.0 != NAN(fVar36)) goto LAB_0c41632a;
LAB_0c4163b8:
            fVar36 = *(float *)(unaff_r4 + 0x1a0) - *(float *)(unaff_r4 + 0x1a8);
            if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
              if (fVar36 <= -15.0) goto LAB_0c4163d8;
              goto LAB_0c41632a;
            }
            if (fVar36 < 15.0 != NAN(fVar36)) goto LAB_0c41632a;
LAB_0c4163d8:
            if ((((*(ushort *)(*(int *)(unaff_r4 + 0x4e8) + 2) < 4) ||
                 (*(ushort *)(unaff_r4 + 0x4c0) < 0xb)) || (*(uint *)(*piVar20 + 0xc) < 0x51)) ||
               (*(char *)(*(int *)(unaff_r5 + -200) + 0x638) == '\x02')) goto LAB_0c41632a;
            *(undefined2 *)(*(int *)(unaff_r5 + -200) + 0x638) = 0x202;
            func_0x0c486a24(uVar21,uVar22,1000,0);
            func_0x0c18b3e0(4,0x2c76456c,0x2c764da8,0x45);
            *(undefined1 *)(unaff_r5 + -0xb3) = 0;
LAB_0c416434:
            *(undefined1 *)(unaff_r5 + -0x84) = 1;
LAB_0c416164:
            *(undefined1 *)(unaff_r5 + -0xb8) = 2;
LAB_0c416168:
            (**(code **)(unaff_r5 + -0x7c))();
LAB_0c41616c:
            FUN_0c40f538(iVar19);
            FUN_0c40aaca(*(undefined4 *)(unaff_r5 + -0xc4));
          }
          else {
            if (fVar33 != 16.0 && fVar33 < 16.0 == NAN(fVar33)) {
LAB_0c416486:
              if ((*(ushort *)(unaff_r4 + 0x4b6) < 4) || (*(char *)(unaff_r4 + -0x118) != '\x01'))
              goto LAB_0c41651c;
              if (((*(uint *)(*piVar20 + 0xc) < 100) || (-1 < (int)((uint)(fVar34 < 0.35) << 0x1f)))
                 || ((*(short *)(unaff_r4 + 0x4a0) != 0 ||
                     (uVar7 = *(int *)(unaff_r5 + -0x88) +
                              (uint)(0xffff8acf < *(uint *)(unaff_r5 + -0x8c)),
                     uVar7 <= uVar22 &&
                     (uint)(uVar21 <= *(uint *)(unaff_r5 + -0x8c) + 30000) <= uVar7 - uVar22))))
              goto LAB_0c41633a;
              func_0x0c486a24(uVar21,uVar22,1000,0);
              func_0x0c18b3e0(4,0x2c76456c,0x2c764dcd,0x45);
              *(undefined1 *)(unaff_r5 + -0xb3) = 0;
              *(undefined1 *)(unaff_r5 + -0x84) = 1;
LAB_0c416502:
              *(undefined1 *)(unaff_r5 + -0xb8) = 2;
LAB_0c416506:
              if (*(char *)(*(int *)(unaff_r5 + -200) + 0x638) != '\x02') {
                *(undefined2 *)(*(int *)(unaff_r5 + -200) + 0x638) = 0x202;
                goto LAB_0c416168;
              }
              goto LAB_0c41616c;
            }
LAB_0c41651c:
            if (((*(char *)(unaff_r4 + -0x119) == '\x01') &&
                ((*(char *)(unaff_r4 + -0x118) == '\0' && (*(char *)(unaff_r4 + 0x496) == '\x01'))))
               && (*(char *)(*(int *)(unaff_r5 + -200) + 0x638) != '\x02')) {
              *(undefined2 *)(*(int *)(unaff_r5 + -200) + 0x638) = 0x202;
              func_0x0c486a24(uVar21,uVar22,1000,0);
              if ((((fVar33 == 16.0 || fVar33 < 16.0 != NAN(fVar33)) ||
                   (*(ushort *)(*(int *)(unaff_r4 + 0x4e4) + 2) < 5)) || (300.0 < fVar37)) ||
                 (uVar7 = *(int *)(unaff_r5 + -0x88) +
                          (uint)(0xffff8acf < *(uint *)(unaff_r5 + -0x8c)),
                 uVar7 <= uVar22 &&
                 (uint)(uVar21 <= *(uint *)(unaff_r5 + -0x8c) + 30000) <= uVar7 - uVar22)) {
                func_0x0c18b3e0(4,0x2c76456c,0x2c764e12,0x45);
                *(undefined1 *)(unaff_r5 + -0xb3) = 1;
              }
              else {
                func_0x0c18b3e0(4,0x2c76456c,0x2c764df1,0x45);
                *(undefined1 *)(unaff_r5 + -0xb3) = 0;
                *(undefined1 *)(unaff_r5 + -0x84) = 1;
              }
              goto LAB_0c416164;
            }
LAB_0c41633a:
            uVar18 = *(uint *)(unaff_r5 + -0x8c);
            uVar7 = *(int *)(unaff_r5 + -0x88) + (uint)(0xffff7747 < uVar18);
            if (uVar7 < uVar22 || uVar22 - uVar7 < (uint)(uVar18 + 35000 <= uVar21)) {
              if (((fVar33 < 15.0 == NAN(fVar33)) &&
                  (4 < *(ushort *)(*(int *)(unaff_r4 + 0x4e4) + 2))) ||
                 (*(char *)(unaff_r4 + 0x496) == '\0')) {
                func_0x0c486a24(uVar21,uVar22,1000,0);
                uVar4 = 0x2c764e33;
              }
              else {
                func_0x0c486a24(uVar21,uVar22,1000,0);
                if (((*(ushort *)(unaff_r4 + 0x4ba) < 0x14) || (*(uint *)(*piVar20 + 0xc) < 0x51))
                   || (*(short *)(unaff_r4 + 0x4b6) == 0)) {
LAB_0c416d62:
                  func_0x0c18b3e0(4,0x2c76456c,0x2c764e93,0x45);
                  *(undefined1 *)(unaff_r5 + -0xb3) = 1;
                  goto LAB_0c416502;
                }
                if (fVar33 < 5.0 == NAN(fVar33)) {
                  uVar4 = 0x2c764e53;
                }
                else {
                  if (((*(uint *)(*piVar20 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x49a) < 10))
                     || ((*(ushort *)(*(int *)(unaff_r4 + 0x4e4) + 2) < 4 ||
                         (*(ushort *)(*(int *)(unaff_r4 + 0x4e0) + 2) < 2)))) goto LAB_0c416d62;
                  uVar4 = 0x2c764e73;
                }
              }
              func_0x0c18b3e0(4,0x2c76456c,uVar4,0x45);
              *(undefined1 *)(unaff_r5 + -0xb3) = 0;
              *(undefined1 *)(unaff_r5 + -0x84) = 1;
              goto LAB_0c416502;
            }
            if (*(char *)(unaff_r4 + 0x496) == '\x01') {
              if (*(char *)(*(int *)(unaff_r5 + -200) + 0x638) != '\x02') {
                *(undefined2 *)(*(int *)(unaff_r5 + -200) + 0x638) = 0x202;
                func_0x0c486a24(uVar21,uVar22,1000,0);
                func_0x0c18b3e0(4,0x2c76456c,0x2c764eb1,0x45);
                *(undefined1 *)(unaff_r5 + -0xb3) = 1;
                goto LAB_0c416164;
              }
            }
            else if ((*(char *)(unaff_r4 + 0x496) == '\0') &&
                    (*(char *)(*(int *)(unaff_r5 + -200) + 0x638) != '\x02')) {
              *(undefined2 *)(*(int *)(unaff_r5 + -200) + 0x638) = 0x202;
              func_0x0c486a24(uVar21,uVar22,1000,0);
              func_0x0c18b3e0(4,0x2c76456c,0x2c764eda,0x45);
              *(undefined1 *)(unaff_r5 + -0xb3) = 0;
              goto LAB_0c416434;
            }
            iVar25 = *piVar20;
            if (((0x23 < *(ushort *)(iVar25 + 4)) && (0x23 < *(uint *)(iVar25 + 0xc))) &&
               (uVar7 = *(int *)(unaff_r5 + -0x88) + (uint)(0xffffec77 < uVar18),
               uVar7 < uVar22 || uVar22 - uVar7 < (uint)(uVar18 + 5000 <= uVar21))) {
              uVar2 = *(ushort *)(iVar25 + 0x2c);
              if ((short)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (uVar2 < 300) {
                iVar24 = (int)*(short *)(iVar25 + 0x28);
                if (iVar24 < 0) {
                  iVar24 = -iVar24;
                }
                if ((iVar24 - 0x33fU & 0xffff) < 0x9f) {
                  uVar2 = *(ushort *)(iVar25 + 0x2a);
                  if ((short)uVar2 < 0) {
                    uVar2 = -uVar2;
                  }
                  if (((uVar2 < 500) && (uVar17 != 0)) &&
                     ((*(short *)(unaff_r4 + 0x4a0) == 0 &&
                      ((fVar34 = *(float *)(unaff_r4 + 0x490),
                       fVar34 != 30.0 && fVar34 < 30.0 == NAN(fVar34) &&
                       (*(short *)(unaff_r4 + 0x4b6) != 0)))))) {
                    func_0x0c486a24(uVar21,uVar22,1000,0);
                    func_0x0c18b3e0(4,0x2c76456c,0x2c764f03,0x45);
                    *(undefined1 *)(unaff_r5 + -0xb3) = 0;
                    *(undefined1 *)(unaff_r5 + -0xb8) = 2;
                    *(undefined1 *)(unaff_r5 + -0x84) = 1;
                    *(undefined1 *)(unaff_r5 + -0xb6) = 1;
                    goto LAB_0c416506;
                  }
                }
              }
            }
          }
          if (*(char *)(unaff_r5 + -0xb7) == '\x01') goto LAB_0c415dd4;
        }
LAB_0c416180:
        uVar2 = *(byte *)(unaff_r5 + -0xb8) & 0xfd;
        bVar30 = (*(byte *)(unaff_r5 + -0xb8) & 0xfd) == 0;
        if (bVar30) {
          *(ushort *)(unaff_r4 + 0x4ba) = uVar2;
        }
        if (bVar30) {
          *(ushort *)(unaff_r4 + 0x4bc) = uVar2;
        }
      }
      if (*(char *)(unaff_r5 + -0xb1) == '\0') {
        return 0;
      }
      if (*(char *)(unaff_r5 + -0xb3) == '\0') {
        return 0;
      }
      if (((*(char *)(unaff_r4 + 0x496) == '\x01') || (-1 < (int)((uint)(fVar33 < 10.0) << 0x1f)))
         || ((-1 < (int)((uint)(fVar35 < 0.5) << 0x1f) ||
             (in_stack_0000008c == 50.0 || in_stack_0000008c < 50.0 != NAN(in_stack_0000008c))))) {
        if ((*(char *)(unaff_r4 + 0x497) == '\v') && (uVar17 != 0)) {
          *(undefined1 *)(unaff_r4 + 0x497) = 0;
        }
      }
      else {
        func_0x0c4349c0(unaff_r4 + 0x49a,0,10);
        *(undefined2 *)(unaff_r4 + 0x496) = 0xb03;
      }
      if (*(char *)(unaff_r4 + 0x496) == '\x01') {
        uVar7 = *(int *)(unaff_r5 + -0x90) + (uint)(0xffff7747 < *(uint *)(unaff_r5 + -0x94));
        if (uVar22 < uVar7 || uVar7 - uVar22 < (uint)(uVar21 <= *(uint *)(unaff_r5 + -0x94) + 35000)
           ) {
          if (*(char *)(unaff_r4 + -0x11a) == '\0') {
            *(undefined1 *)(unaff_r4 + -0x11a) = 1;
            func_0x0c486a24(uVar21,uVar22,1000,0);
            func_0x0c18b3e0(4,0x2c76456c,0x2c764fb1,0x45);
          }
LAB_0c416248:
          uVar13 = 1;
LAB_0c41624a:
          *(undefined1 *)(unaff_r5 + -0xb3) = uVar13;
          goto LAB_0c4169fa;
        }
LAB_0c416992:
        cVar26 = *(char *)(unaff_r4 + -0x119);
        if (cVar26 == '\0') {
          if ((*(char *)(unaff_r4 + -0x118) == '\x01') &&
             (4 < *(ushort *)(*(int *)(unaff_r4 + 0x4e4) + 2))) {
            if (((ushort)(*(short *)(unaff_r4 + 0x4a0) - 2U) < 0xc) &&
               ((short)(*(short *)(unaff_r4 + 0x49e) +
                       *(short *)(unaff_r4 + 0x49a) + *(short *)(unaff_r4 + 0x49c)) == 0)) {
              func_0x0c486a24(uVar21,uVar22,1000,0);
              func_0x0c18b3e0(4,0x2c76456c,0x2c764ff9,0x45);
            }
            else if ((*(char *)(unaff_r5 + -0xb1) != '\x03') &&
                    (*(ushort *)(unaff_r5 + -0xbc) < 0x15)) {
              func_0x0c486a24(uVar21,uVar22,1000,0);
              func_0x0c18b3e0(4,0x2c76456c,0x2c765018,0x45);
              goto LAB_0c416982;
            }
            goto LAB_0c4169fa;
          }
        }
        else if (((cVar26 == '\x01') && (*(char *)(unaff_r4 + -0x118) == '\0')) &&
                (*(ushort *)(*(int *)(unaff_r4 + 0x4e4) + 2) < 2)) {
          if (*(char *)(unaff_r4 + -0x11a) == '\0') {
            *(undefined1 *)(unaff_r4 + -0x11a) = 1;
            func_0x0c486a24(uVar21,uVar22,1000,0);
            func_0x0c18b3e0(4,0x2c76456c,0x2c765037,0x45);
          }
          goto LAB_0c416248;
        }
        uVar7 = *(uint *)(unaff_r5 + -0x94);
        uVar17 = *(int *)(unaff_r5 + -0x90) + (uint)(0xffff7747 < uVar7);
        if (uVar17 <= uVar22 && (uint)(uVar21 <= uVar7 + 35000) <= uVar17 - uVar22)
        goto LAB_0c4169fa;
        uVar17 = *(int *)(unaff_r5 + -0x90) + (uint)(0xffffb1df < uVar7);
        if ((uVar22 <= uVar17 && (uint)(uVar7 + 20000 <= uVar21) <= uVar22 - uVar17) ||
           (*(char *)(unaff_r5 + -0xb3) != '\x01')) {
          if (fVar33 < 20.0 != NAN(fVar33)) goto LAB_0c416c10;
          goto LAB_0c416a06;
        }
        if (((((*(char *)(unaff_r4 + -0x118) == '\x01') && (cVar26 == '\x01')) &&
             (4 < *(ushort *)(*(int *)(unaff_r4 + 0x4e4) + 2))) &&
            ((fVar33 < 19.0 == NAN(fVar33) && (3 < *(ushort *)(unaff_r4 + 0x4c0))))) &&
           (*(char *)(unaff_r5 + -0xb1) != '\x03')) {
          *(undefined1 *)(unaff_r5 + -0x84) = 1;
          func_0x0c486a24(uVar21,uVar22,1000,0);
          func_0x0c18b3e0(4,0x2c76456c,0x2c765056,0x45);
          uVar13 = 0;
          goto LAB_0c41624a;
        }
        if (fVar33 < 20.0 == NAN(fVar33)) goto LAB_0c416a06;
      }
      else {
        if ((*(char *)(unaff_r4 + 0x496) != '\0') ||
           (uVar7 = *(int *)(unaff_r5 + -0x90) + (uint)(0xffff7747 < *(uint *)(unaff_r5 + -0x94)),
           uVar7 <= uVar22 &&
           (uint)(uVar21 <= *(uint *)(unaff_r5 + -0x94) + 35000) <= uVar7 - uVar22))
        goto LAB_0c416992;
        uVar2 = *(ushort *)(unaff_r5 + -0xbc);
        if (*(char *)(unaff_r5 + -0xb1) == '\x03') {
          bVar31 = 4 < uVar2;
          bVar30 = uVar2 == 5;
        }
        else {
          bVar31 = 0x13 < uVar2;
          bVar30 = uVar2 == 0x14;
        }
        if (!bVar31 || bVar30) {
          func_0x0c486a24(uVar21,uVar22,1000,0);
          func_0x0c18b3e0(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
          *(undefined1 *)(unaff_r5 + -0xb3) = 0;
          *(undefined1 *)(unaff_r5 + -0x84) = 1;
        }
LAB_0c4169fa:
        if (fVar33 < 20.0 == NAN(fVar33)) {
LAB_0c416a06:
          if ((*(ushort *)(unaff_r4 + 0x4b6) < 5) || (*(uint *)(*piVar20 + 0xc) < 0xf))
          goto LAB_0c416bf8;
          uVar7 = *(int *)(unaff_r5 + -0x90) + (uint)(0xffffb1df < *(uint *)(unaff_r5 + -0x94));
          if (uVar22 <= uVar7 &&
              (uint)(*(uint *)(unaff_r5 + -0x94) + 20000 <= uVar21) <= uVar22 - uVar7)
          goto LAB_0c416c10;
          if (*(char *)(unaff_r5 + -0xb1) != '\x03') {
            func_0x0c486a24(uVar21,uVar22,1000,0);
            func_0x0c18b3e0(4,0x2c76456c,0x2c765075,0x45);
            *(undefined1 *)(unaff_r5 + -0x84) = 1;
            *(undefined1 *)(unaff_r5 + -0xb3) = 0;
            goto LAB_0c416bf8;
          }
        }
        else {
LAB_0c416bf8:
          uVar7 = *(int *)(unaff_r5 + -0x90) + (uint)(0xffffb1df < *(uint *)(unaff_r5 + -0x94));
          if (uVar22 <= uVar7 &&
              (uint)(*(uint *)(unaff_r5 + -0x94) + 20000 <= uVar21) <= uVar22 - uVar7)
          goto LAB_0c416c10;
        }
        if (*(char *)(unaff_r5 + -0xb3) != '\x01') goto LAB_0c416c10;
      }
      if (*(char *)(unaff_r4 + -0x11b) != '\0') {
        return 0;
      }
      if (*(char *)(unaff_r4 + -0x118) != '\0') {
        return 0;
      }
      if (*(char *)(unaff_r4 + -0x119) != '\0') {
        return 0;
      }
      *(undefined1 *)(unaff_r5 + -0xb3) = 2;
      *(undefined1 *)(unaff_r4 + -0x11b) = 2;
      func_0x0c486a24(uVar21,uVar22,1000,0);
      func_0x0c18b3e0(4,0x2c76456c,0x2c765098,0x45);
LAB_0c416c10:
      if ((*(char *)(unaff_r5 + -0xb3) == '\x02') &&
         (uVar7 = *(int *)(unaff_r5 + -0x90) + (uint)(0xffff9e57 < *(uint *)(unaff_r5 + -0x94)),
         uVar7 < uVar22 || uVar22 - uVar7 < (uint)(*(uint *)(unaff_r5 + -0x94) + 25000 <= uVar21)))
      {
        if ((fVar37 == 600.0 || fVar37 < 600.0 != NAN(fVar37)) &&
           ((*(ushort *)(*(int *)(unaff_r4 + 0x4dc) + 2) < 6 ||
            (*(char *)(unaff_r4 + -0x118) != '\0')))) {
          if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x4e4) + 2)) &&
               (*(char *)(unaff_r4 + -0x119) == '\0')) &&
              (6 < *(ushort *)(*(int *)(unaff_r4 + 0x4e0) + 2))) &&
             (*(char *)(unaff_r5 + -0xb1) != '\x03')) {
            func_0x0c486a24(uVar21,uVar22,1000,0);
            func_0x0c18b3e0(4,0x2c76456c,0x2c7650cb,0x45);
            *(undefined1 *)(unaff_r5 + -0xb3) = 0;
            *(undefined1 *)(unaff_r5 + -0x84) = 1;
          }
        }
        else {
          *(undefined1 *)(unaff_r5 + -0xb3) = 1;
          func_0x0c486a24(uVar21,uVar22,1000,0);
          func_0x0c18b3e0(4,0x2c76456c,0x2c7650af,0x45);
        }
        uVar7 = *(int *)(unaff_r5 + -0x90) + (uint)(0xffff7747 < *(uint *)(unaff_r5 + -0x94));
        if (((uVar22 < uVar7 ||
              uVar7 - uVar22 < (uint)(uVar21 <= *(uint *)(unaff_r5 + -0x94) + 35000)) &&
            (*(char *)(unaff_r4 + -0x118) == '\x01')) &&
           ((*(char *)(unaff_r4 + -0x119) == '\x01' &&
            (4 < *(ushort *)(*(int *)(unaff_r4 + 0x4e4) + 2))))) {
          *(undefined1 *)(unaff_r5 + -0x84) = 1;
          func_0x0c486a24(uVar21,uVar22,1000,0);
          func_0x0c18b3e0(4,0x2c76456c,0x2c7650e9,0x45);
          *(undefined1 *)(unaff_r5 + -0xb3) = 0;
        }
      }
                    /* WARNING: Read-only address (ram,0x0c4153c4) is written */
                    /* WARNING: Read-only address (ram,0x0c4153c8) is written */
      return 0;
    }
  } while( true );
}


