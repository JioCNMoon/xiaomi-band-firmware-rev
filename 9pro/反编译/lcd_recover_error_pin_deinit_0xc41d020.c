// lcd_recover_error_pin_deinit @ 0xc41d020  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lcd_recover_error_pin_deinit(void)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar8;
  byte bVar9;
  byte *pbVar10;
  byte bVar11;
  int unaff_r4;
  int iVar12;
  float *pfVar13;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  uint uVar14;
  undefined4 *puVar15;
  uint *puVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  float *pfVar20;
  uint uVar21;
  int *piVar22;
  float *pfVar23;
  float *pfVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float unaff_s16;
  float fVar37;
  ulonglong unaff_d9;
  undefined8 unaff_d10;
  int iStack00000000;
  uint uStack00000004;
  int in_stack_00000030;
  undefined1 uStack00000034;
  int in_stack_00000038;
  byte bStack0000003c;
  float *pfStack00000044;
  int in_stack_0000004c;
  float in_stack_00000108;
  float in_stack_0000010c;
  float in_stack_00000110;
  float in_stack_00000114;
  float in_stack_00000118;
  float in_stack_0000011c;
  float in_stack_00000120;
  float in_stack_00000124;
  
  _bStack0000003c = (uint)(0.0 < unaff_s16) * (int)unaff_s16;
  uStack00000004 = _bStack0000003c & 0xff;
  *unaff_r5 = bStack0000003c;
  unaff_r5[0xae] = 1;
  iStack00000000 = 0x2c76499a;
  func_0x0c18b3e0(2,0x2c76499a,0x2c76a545,0x49);
  fVar37 = (float)(unaff_d9 >> 0x20);
  if ((unaff_r5[0xb5] == 1) && (4 < unaff_r5[8])) {
    fVar35 = *(float *)(unaff_r5 + 0x1cc);
    if (unaff_r5[0xae] == 0) {
      *unaff_r5 = (0.0 < unaff_s16) * (char)(int)unaff_s16;
      if ((unaff_s16 != fVar35 && unaff_s16 < fVar35 == (NAN(unaff_s16) || NAN(fVar35))) &&
         (unaff_s16 != 80.0 && unaff_s16 < 80.0 == NAN(unaff_s16))) {
        *unaff_r5 = (0.0 < fVar35) * (char)(int)fVar35;
      }
      if ((0x8c < *unaff_r5) && ((int)((uint)(fVar37 < 0.8) << 0x1f) < 0)) {
        fVar35 = (float)FixedToFP((uint)*unaff_r5,0x20,0x20,1,0,0);
        *unaff_r5 = (0.0 < fVar35) * (char)(int)fVar35 + 5;
      }
      unaff_r5[0xae] = 1;
      uStack00000004 = (uint)*unaff_r5;
      iStack00000000 = 0x2c76499a;
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a56e,0x49);
      goto LAB_0c41d5da;
    }
LAB_0c41d062:
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1c8));
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1cc));
    func_0x0c486028();
    iStack00000000 = 0x2c76499a;
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a555,0x49);
    bVar9 = *unaff_r5;
    uVar18 = (uint)bVar9;
    if (uVar18 < 0x29) {
      uStack00000004 = uVar18;
      if (unaff_r5[0xb5] == 2) {
        if (unaff_r5[0xb6] == 0) {
          uVar8 = 0x2c76a5d8;
          goto LAB_0c41d3c4;
        }
        iStack00000000 = 0x2c76499a;
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a5c4,0x49);
        if (fVar37 != 0.9 && fVar37 < 0.9 == NAN(fVar37)) goto LAB_0c41d0a2;
      }
      else {
        uVar8 = 0x2c76a5b5;
LAB_0c41d3c4:
        iStack00000000 = 0x2c76499a;
        func_0x0c18b3e0(2,0x2c76499a,uVar8,0x49);
      }
      bVar9 = (byte)((uVar18 & 0x7f) << 1);
    }
LAB_0c41d0a2:
    *unaff_r5 = bVar9;
    iStack00000000 = 0x2c76499a;
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a5e9,0x49);
    uVar8 = extraout_r1;
LAB_0c41d0be:
    FUN_0c4104f4(*(undefined4 *)(unaff_r5 + 0x1b8),uVar8,_uStack00000034,in_stack_00000038);
  }
  else {
LAB_0c41d5da:
    if (unaff_r5[0xae] != 0) goto LAB_0c41d062;
    if (unaff_r5[8] == 0xc) {
      iStack00000000 = 0x2c76499a;
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a5fe,0x49);
      uVar8 = extraout_r1_00;
      if (unaff_s16 != 120.0 && unaff_s16 < 120.0 == NAN(unaff_s16)) {
        FUN_0c410580();
        goto LAB_0c41d618;
      }
      goto LAB_0c41d0be;
    }
  }
LAB_0c41d618:
  pbVar10 = *(byte **)(unaff_r4 + 0xcbc);
  if (pbVar10[0xae] == 0) {
    *(undefined1 *)(in_stack_00000030 + 1) = 0;
    uVar4 = 0;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x10) = 1;
    bVar9 = *pbVar10;
    uStack00000004 = (uint)bVar9;
    *(byte *)(unaff_r4 + 0x11) = bVar9;
    *(byte *)(unaff_r4 + 0x12) = bVar9;
    if (*(char *)(unaff_r4 + 5) == '\x02') {
      *(byte *)(unaff_r4 + 0xcd8) = *pbVar10;
      uVar8 = unaff_r6[1];
      *(undefined4 *)(unaff_r4 + 0xce0) = *unaff_r6;
      *(undefined4 *)(unaff_r4 + 0xce4) = uVar8;
    }
    iStack00000000 = 0x2c7648fe;
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a613,0x49);
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    *(undefined1 *)(in_stack_00000030 + 1) = 1;
    uVar4 = *(undefined1 *)(unaff_r4 + 0x11);
  }
  *(undefined1 *)(in_stack_00000030 + 2) = uVar4;
  iVar12 = *(int *)(unaff_r4 + 0xc);
  uVar18 = iVar12 + 1;
  *(uint *)(unaff_r4 + 0xc) = uVar18;
  if (uVar18 < 0x10) {
    return;
  }
  _bStack0000003c = (uint)*(byte *)(unaff_r4 + 5);
  iVar12 = iVar12 + -0xf;
  bVar9 = *(byte *)(unaff_r4 + 4);
  if (iVar12 < 1) {
    return;
  }
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[2],0x200add90);
  func_0x0c43efc4(0x200dbdcc);
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[3],0x200add18);
  func_0x0c43efc4(0x200dc27c);
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[4],0x200add68);
  func_0x0c43efc4(0x200dc72c);
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[5],0x200add40);
  func_0x0c43efc4(0x200dcbdc);
  func_0x0c43efc4(unaff_r6[0xc],0x200dd54c);
  func_0x0c43efc4(unaff_r6[0xd],0x200dd9fc);
  func_0x0c43efc4(unaff_r6[0xe],0x200ddeac);
  if (iVar12 % 0x19 != 0) {
    return;
  }
  if (_bStack0000003c == 2) {
    return;
  }
  if (cRam200d7dbc == '\0') {
    fVar36 = 0.0;
    fVar31 = (float)((ulonglong)unaff_d10 >> 0x20);
    unaff_d9 = unaff_d9 & 0xffffffff;
    pfVar13 = (float *)0x200dc218;
    pfVar20 = (float *)0x200dc6c8;
    pfVar24 = (float *)0x200dcb78;
    pfVar23 = (float *)0x200dd028;
    fVar37 = fVar36;
    fVar35 = fVar36;
    do {
      fVar28 = (float)func_0x0c48c2d4(pfVar13[1] - *pfVar13);
      fVar37 = fVar37 + fVar28;
      fVar28 = (float)func_0x0c48c2d4(pfVar20[1] - *pfVar20);
      fVar28 = (float)(unaff_d9 >> 0x20) + fVar28;
      unaff_d9 = CONCAT44(fVar28,(int)unaff_d9);
      fVar29 = (float)func_0x0c48c2d4(pfVar24[1] - *pfVar24);
      fVar35 = fVar35 + fVar29;
      fVar29 = (float)func_0x0c48c2d4(pfVar23[1] - *pfVar23);
      pfVar13 = pfVar13 + 1;
      fVar36 = fVar36 + fVar29;
      pfVar20 = pfVar20 + 1;
      pfVar24 = pfVar24 + 1;
      pfVar23 = pfVar23 + 1;
    } while (pfVar13 != (float *)0x200dc278);
    uVar18 = (uint)(fVar37 != fVar31 && fVar37 < fVar31 == (NAN(fVar37) || NAN(fVar31)));
    if (fVar28 != fVar31 && fVar28 < fVar31 == (NAN(fVar28) || NAN(fVar31))) {
      uVar18 = uVar18 + 1;
    }
    if (fVar35 != fVar31 && fVar35 < fVar31 == (NAN(fVar35) || NAN(fVar31))) {
      uVar18 = uVar18 + 1;
    }
    if (fVar36 != fVar31 && fVar36 < fVar31 == (NAN(fVar36) || NAN(fVar31))) {
      uVar18 = uVar18 + 1;
    }
    func_0x0c486028(fVar36);
    func_0x0c486028(fVar35);
    func_0x0c486028(fVar28);
    func_0x0c486028(fVar37);
    uVar25 = (uint)(char)bVar9;
    iStack00000000 = 0x2c7648a2;
    uStack00000004 = uVar25;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a624,0x49);
    uVar14 = (uint)bVar9;
    if ((uVar18 != 0) && ((int)uVar18 <= (int)uVar25)) {
      uVar14 = uVar18;
    }
    cRam200d7dbc = (char)uVar14;
    iStack00000000 = 0x2c7648a2;
    uStack00000004 = uVar25;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a64a,0x49);
  }
  cVar2 = cRam200d7dbc;
  iRam200d7578 = iRam200d7578 + 1;
  if (cRam200d7dbc < '\x04') {
    uVar18 = 0;
    uVar14 = uVar18;
    uVar25 = uVar18;
    uVar21 = uVar18;
  }
  else {
    iVar12 = 299;
    pfVar13 = (float *)0x200dbdd0;
    fVar37 = fRam200dcbdc;
    fVar35 = fRam200dc72c;
    fVar36 = fRam200dc27c;
    fVar31 = fRam200dbdcc;
    do {
      fVar31 = *pfVar13 * 0.08 + fVar31 * 0.92;
      fVar36 = pfVar13[300] * 0.08 + fVar36 * 0.92;
      fVar35 = pfVar13[600] * 0.08 + fVar35 * 0.92;
      fVar37 = pfVar13[900] * 0.08 + fVar37 * 0.92;
      iVar12 = iVar12 + -1;
      pfVar13 = pfVar13 + 1;
    } while (iVar12 != 0);
    iVar12 = 300;
    uVar18 = 0;
    uVar14 = 0;
    uVar25 = 0;
    uVar21 = 0;
    pfVar13 = (float *)0x200dbdcc;
    do {
      fVar29 = *pfVar13;
      fVar28 = fVar29 - fVar31;
      if ((fVar28 != 4e+06 && fVar28 < 4e+06 == NAN(fVar28)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar21 = uVar21 + 1 & 0xff;
      }
      fVar29 = pfVar13[300];
      fVar28 = fVar29 - fVar36;
      if ((fVar28 != 4e+06 && fVar28 < 4e+06 == NAN(fVar28)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar25 = uVar25 + 1 & 0xff;
      }
      fVar29 = pfVar13[600];
      fVar28 = fVar29 - fVar35;
      if ((fVar28 != 4e+06 && fVar28 < 4e+06 == NAN(fVar28)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar14 = uVar14 + 1 & 0xff;
      }
      fVar29 = pfVar13[900];
      fVar28 = fVar29 - fVar37;
      if ((fVar28 != 4e+06 && fVar28 < 4e+06 == NAN(fVar28)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar18 = uVar18 + 1 & 0xff;
      }
      iVar12 = iVar12 + -1;
      pfVar13 = pfVar13 + 1;
    } while (iVar12 != 0);
    if (10 < uVar21 + uVar25 + uVar14 + uVar18) {
      iStack00000000 = 0x2c76a678;
      uStack00000004 = uVar21;
      func_0x0c18b3e0(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar9 = uVar21 < 6;
  if (uVar25 < 6) {
    bVar9 = bVar9 + 1;
  }
  bVar11 = bVar9 + 1;
  if (5 < uVar14) {
    bVar11 = bVar9;
  }
  _uStack00000034 = 300;
  pfStack00000044 = (float *)0x200dd09c;
  pfVar23 = (float *)0x200dbdcc;
  pfVar24 = (float *)0x200dc27c;
  pfVar13 = (float *)0x200dc72c;
  pfVar20 = (float *)0x200dcbdc;
  do {
    if (cVar2 < '\x04') {
LAB_0c41bb06:
      fVar37 = (*pfVar23 + *pfVar24 + *pfVar13 + *pfVar20) * 0.25;
    }
    else {
      if (uVar21 < 6) {
        iVar12 = (int)(*pfVar23 + 0.0);
      }
      else {
        iVar12 = 0;
      }
      if (uVar25 < 6) {
        iVar12 = (int)((float)(longlong)iVar12 + *pfVar24);
      }
      if (5 < uVar14) {
        if (uVar18 < 6) goto LAB_0c41d472;
        bVar3 = bVar9;
        if (bVar9 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar12 = (int)((float)(longlong)iVar12 + *pfVar13);
      bVar3 = bVar9 + 1;
      if (uVar18 < 6) {
LAB_0c41d472:
        iVar12 = (int)((float)(longlong)iVar12 + *pfVar20);
        bVar3 = bVar11 + 1;
      }
LAB_0c41d45a:
      fVar37 = (float)(longlong)iVar12 / (float)bVar3;
    }
    pfVar23 = pfVar23 + 1;
    *pfStack00000044 = fVar37;
    pfStack00000044 = pfStack00000044 + 1;
    pfVar24 = pfVar24 + 1;
    _uStack00000034 = _uStack00000034 + -1;
    pfVar13 = pfVar13 + 1;
    pfVar20 = pfVar20 + 1;
  } while (_uStack00000034 != 0);
  if ((uVar21 < 6) && ('\0' < cVar2)) {
    func_0x0c18788a(0x200de364,0x200dbdcc,0x4b0);
    iVar12 = 1;
    iVar26 = 0x200de814;
  }
  else {
    iVar26 = 0x200de364;
    iVar12 = 0;
  }
  if ((uVar25 < 6) && ('\x01' < cVar2)) {
    func_0x0c18788a(iVar26,0x200dc27c,0x4b0);
    iVar12 = iVar12 + 1;
    iVar26 = iVar26 + 0x4b0;
  }
  if ((uVar14 < 6) && ('\x02' < cVar2)) {
    func_0x0c18788a(iVar26,0x200dc72c,0x4b0);
    iVar12 = iVar12 + 1;
    iVar26 = iVar26 + 0x4b0;
  }
  if ((uVar18 < 6) && ('\x03' < cVar2)) {
    func_0x0c18788a(iVar26,0x200dcbdc,0x4b0);
    iVar12 = iVar12 + 1;
  }
  if (0xb < iRam200d7578) {
    func_0x0c462988(0x200dd14c,iVar12,0x200d757c,_bStack0000003c);
  }
  fVar37 = ((fRam200d757c * 256.0) / 1500.0) * (float)unaff_d9;
  if (fVar37 != 0.5 && fVar37 < 0.5 == NAN(fVar37)) {
    func_0x0c486028(fVar37);
    iStack00000000 = 0x2c7648a2;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar35 = fRam200d7580;
  fVar37 = fRam200d757c + 0.5 + fVar37;
  uVar18 = (uint)(0.0 < fVar37) * (int)fVar37;
  uStack00000034 = (undefined1)uVar18;
  uVar18 = uVar18 & 0xff;
  uRam200dbdc4 = uStack00000034;
  if (iRam200d7578 < 0xc) {
    return;
  }
  if (in_stack_0000004c == 0) {
    return;
  }
  fVar37 = (float)*(byte *)(unaff_r4 + 0xcd8);
  fVar36 = fVar37 - (float)uVar18;
  if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
    fVar36 = -fVar36;
  }
  if ((((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) != 0)) &&
      (fVar31 = *(float *)(*(int *)(unaff_r4 + 0xcbc) + 0x20c),
      fVar31 != 0.85 && fVar31 < 0.85 == NAN(fVar31))) &&
     (fVar36 != 10.0 && fVar36 < 10.0 == NAN(fVar36))) {
    fVar36 = (float)(longlong)(int)uVar18 / fVar37 + 0.05;
    fVar37 = (float)func_0x0c3f0dec(unaff_r4 + 0x340,200);
    if ((fVar36 != 1.0 && fVar36 < 1.0 == NAN(fVar36)) &&
       (((int)((uint)(fVar37 < 1.0) << 0x1f) < 0 || (*(byte *)(unaff_r4 + 0xcd8) < 0x33)))) {
      func_0x0c486028(fVar37);
      iStack00000000 = 0x2c7648fe;
      uStack00000004 = uVar18;
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a68e,0x49);
      fVar36 = (float)(longlong)(int)uVar18 / fVar36;
      uVar18 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xff;
      iStack00000000 = 0x2c7648fe;
      uStack00000004 = uVar18;
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6a1,0x49);
    }
  }
  if (((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) - 1 < 0x32)) &&
     (99 < uVar18)) {
    iStack00000000 = 0x2c7648fe;
    uStack00000004 = uVar18;
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6b0,0x49);
    uVar18 = (uint)*(byte *)(unaff_r4 + 0xcd8);
  }
  bVar9 = *(byte *)(unaff_r4 + 0x13);
  uVar14 = uVar18;
  if (bVar9 < 7) {
    bVar11 = *(byte *)(unaff_r4 + 0x11);
    fVar37 = (float)bVar9 * 0.1 + 0.2;
    fVar37 = (float)(longlong)(int)(uint)bVar11 * (1.0 - fVar37) +
             (float)(longlong)(int)uVar18 * fVar37;
    *(byte *)(unaff_r4 + 0x13) = bVar9 + 1;
    uVar14 = (uint)(0.0 < fVar37) * (int)fVar37 & 0xff;
    if (*(char *)(unaff_r4 + 5) == '\x01') {
      iVar12 = uVar14 - bVar11;
      if (iVar12 < 5) {
        if (iVar12 + 4 < 0 == SCARRY4(iVar12,4)) goto LAB_0c41bdb2;
        cVar2 = -5;
      }
      else {
        cVar2 = '\x05';
      }
      uVar14 = (uint)(byte)(bVar11 + cVar2);
    }
  }
LAB_0c41bdb2:
  fVar37 = (float)uVar18;
  if (*(float *)(unaff_r4 + 0xcf0) == 0.0) {
    *(float *)(unaff_r4 + 0xcf0) = fVar37;
  }
  if (*(float *)(unaff_r4 + 0xcf4) == 0.0) {
    *(float *)(unaff_r4 + 0xcf4) = (float)**(byte **)(unaff_r4 + 0xcbc);
  }
  bVar11 = *(char *)(unaff_r4 + 0xcec) + 1;
  bVar9 = bVar11;
  if (99 < bVar11) {
    bVar9 = 100;
  }
  *(byte *)(unaff_r4 + 0xcec) = bVar9;
  if (bVar11 < 0x3c) {
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),unaff_r4 + 0x20);
    uVar8 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199)
    ;
    iVar26 = unaff_r4 + 0x340;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xca8),uVar8,0x200);
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),iVar26);
    uVar8 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199)
    ;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar8,0x200);
    puVar15 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
    func_0x0c18788a(&stack0x00000108,puVar15,800);
    iVar12 = func_0x0c44a1e0(&stack0x00000108,iVar26);
    if (iVar12 != 0) {
      puVar15 = &stack0x00000108;
    }
    uVar8 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar15,200,
                            *(undefined4 *)(unaff_r4 + 0xca4));
    FUN_0c414a18(*(int *)(unaff_r4 + 0xcbc) + 0xb8,uVar8,*(undefined4 *)(unaff_r4 + 0xca8),
                 *(undefined4 *)(unaff_r4 + 0xcac));
    iVar12 = *(int *)(unaff_r4 + 0xcbc);
    uStack00000004 = iVar12 + 0x1b0;
    iStack00000000 = unaff_r4 + 0x660;
    func_0x0c44a338(*(undefined4 *)(iVar12 + 0x1c0),*(undefined4 *)(iVar12 + 0x1c4),unaff_r4 + 0x20,
                    iVar26);
    iVar12 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar12 == 0) {
      fVar36 = 0.0;
    }
    else {
      iStack00000000 = *(int *)(iVar12 + 0x84);
      fVar36 = (float)FUN_0c40b658(*(int *)(unaff_r4 + 0xcbc) + 0xb8,iVar12,iVar12 + 0x40,
                                   *(undefined4 *)(iVar12 + 0x80));
    }
    iVar12 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar12 == 0) {
      fVar31 = 0.0;
    }
    else {
      fVar31 = (float)FUN_0c40b8a8(iVar12 + 0x40,*(undefined4 *)(iVar12 + 0x80),
                                   *(undefined4 *)(iVar12 + 0x84));
    }
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    bVar9 = *(byte *)(unaff_r4 + 0xcec);
    fVar28 = (float)((uint)(0.0 < fVar36 + 0.5) * (int)(fVar36 + 0.5) & 0xff);
    in_stack_0000010c = fVar37 / 10.0;
    in_stack_00000110 = (fVar37 - fVar28) / 10.0;
    in_stack_00000114 = fVar35 - fVar31;
    in_stack_00000118 = fVar28 / 10.0;
    in_stack_00000124 = (float)bVar9 / 10.0;
    fVar29 = *(float *)(unaff_r4 + 0xce8);
    fVar28 = fVar37;
    if (fVar29 != 0.0) {
      fVar28 = fVar29 * 0.9 + fVar37 * 0.1;
    }
    *(float *)(unaff_r4 + 0xce8) = fVar28;
    uVar25 = (uint)*(byte *)(unaff_r4 + 0x11);
    in_stack_00000108 = fVar35;
    in_stack_0000011c = fVar31;
    in_stack_00000120 = fVar28 / 10.0;
    if (uVar25 != 0) {
      fVar28 = (float)uVar25;
      if ((fVar28 != fVar36 && fVar28 < fVar36 == (NAN(fVar28) || NAN(fVar36))) &&
         (fVar29 = ABS(*(float *)(unaff_r4 + 0xcf8) - fVar36),
         (int)((uint)(fVar29 / (ABS(*(float *)(unaff_r4 + 0xcf8) - fVar37) + fVar29) < 0.6) << 0x1f)
         < 0)) {
        fVar28 = (fVar28 + fVar36) * 0.5;
      }
      if (bVar9 < 0xf) {
        fVar28 = fVar36;
      }
      in_stack_00000118 = fVar28 / 10.0;
    }
    iVar12 = 8;
    pfVar13 = &stack0x00000108;
    puVar5 = (undefined2 *)&stack0x000000c8;
    do {
      fVar28 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      uVar6 = 0x8000;
      if (-1 < (int)((uint)(fVar28 < -32.0) << 0x1f)) {
        if (fVar28 < 31.99 == NAN(fVar28)) {
          uVar6 = 0x7fff;
        }
        else {
          uVar8 = FPToFixed(fVar28,0x20,0x20,10,0,3);
          uVar6 = (short)uVar8;
        }
      }
      iVar12 = iVar12 + -1;
      *puVar5 = uVar6;
      puVar5 = puVar5 + 1;
    } while (iVar12 != 0);
    in_stack_00000038 = 0x20;
    iVar12 = 0;
    piVar17 = (int *)0x2c76b650;
    puVar16 = _FUN_0c41c2a0;
    piVar19 = piRam0c41c2b8;
    piVar22 = _FUN_0c41c2b4;
    piVar27 = (int *)0x2c76abe4;
    do {
      _bStack0000003c = *puVar16;
      iVar26 = 0;
      do {
        iVar7 = *piVar22;
        if (*(short *)(&stack0x000000c8 + (uint)*(byte *)(_bStack0000003c + iVar26) * 2) <=
            *(short *)(*piVar17 + iVar26 * 2)) {
          iVar7 = *piVar27;
        }
        pcVar1 = (char *)(iVar7 + iVar26);
        iVar26 = (int)*pcVar1;
      } while (-1 < iVar26);
      iVar12 = (int)(short)(*(short *)(*piVar19 + (char)(*pcVar1 + '\x01') * -2) + (short)iVar12);
      in_stack_00000038 = in_stack_00000038 + -1;
      piVar17 = piVar17 + 1;
      puVar16 = puVar16 + 1;
      piVar19 = piVar19 + 1;
      piVar22 = piVar22 + 1;
      piVar27 = piVar27 + 1;
    } while (in_stack_00000038 != 0);
    fVar28 = (float)FixedToFP(iVar12 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)uVar18 < fVar28 ==
          (NAN((float)(longlong)(int)uVar18) || NAN(fVar28))) && (uVar18 < 0xaa)) && (5 < bVar9)) {
      fVar29 = *(float *)(unaff_r4 + 0xcf8);
      if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
        uVar14 = (uint)(0.0 < fVar28) * (int)fVar28 & 0xff;
      }
      else {
        fVar34 = (float)uVar25 - fVar28;
        iVar12 = (uint)(fVar34 < 10.0) << 0x1f;
        if (-1 < iVar12) {
          fVar29 = fVar29 - fVar34 / 5.0;
        }
        if (iVar12 < 0) {
          fVar29 = (float)((uint)(0.0 < fVar28) * (int)fVar28);
        }
        if (-1 < iVar12) {
          fVar29 = (float)((uint)(0.0 < fVar29) * (int)fVar29);
        }
        uVar14 = (uint)fVar29 & 0xff;
        if ((((int)((uint)(fVar37 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar34 < 0.0) << 0x1f) < 0)) && (uVar25 != 0)) {
          uVar14 = uVar25;
        }
      }
    }
  }
  else {
    fVar28 = -1.0;
    fVar36 = fVar37;
    fVar31 = fVar35;
  }
  piVar17 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar17 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    fVar29 = (float)uVar14;
    iVar12 = *(int *)(*piVar17 + 4);
    if (iVar12 == 0) {
      *(float *)(piVar17[1] + 8) = fVar29;
      fVar34 = fVar29;
    }
    else {
      if (iVar12 < 6) {
        fVar34 = *(float *)(piVar17[1] + 8);
      }
      else {
        fVar34 = 0.0;
        iVar26 = iVar12 + -5;
        while (iVar12 != iVar26 + 1) {
          fVar32 = (float)func_0x0c3f44bc(*piVar17,iVar26);
          fVar34 = fVar34 + fVar32;
          iVar26 = iVar26 + 1;
        }
        fVar34 = fVar34 * 0.125 + *(float *)(piVar17[1] + 8) * 0.5;
      }
      pfVar13 = (float *)piVar17[1];
      fVar33 = pfVar13[3] + *pfVar13;
      fVar32 = fVar33 / (fVar33 + pfVar13[1]);
      fVar34 = fVar34 + fVar32 * (fVar29 - fVar34);
      pfVar13[2] = fVar34;
      *(float *)(piVar17[1] + 0xc) = (1.0 - fVar32) * fVar33;
    }
    uVar8 = func_0x0c486028(fVar34);
    uVar30 = func_0x0c48d444(uVar8);
    uVar4 = func_0x0c486688((int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
    func_0x0c3f4368(fVar29,*piVar17);
  }
  *(undefined1 *)(unaff_r4 + 0x11) = uVar4;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar9 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar9;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar9;
  *(float *)(unaff_r4 + 0xd00) = fVar36;
  *(float *)(unaff_r4 + 0xcfc) = fVar37;
  func_0x0c486028(fVar31);
  func_0x0c486028(fVar28);
  func_0x0c486028(fVar35);
  iStack00000000 = 0x2c7648fe;
  uStack00000004 = uVar18;
  func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6c3,0x49);
                    /* WARNING: Read-only address (ram,0x0c41c2a0) is written */
  return;
}


