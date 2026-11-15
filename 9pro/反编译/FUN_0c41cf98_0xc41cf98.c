//  @ 0xc41cf98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41cf98(undefined4 param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte bVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  byte bVar12;
  uint uVar13;
  int unaff_r4;
  int iVar14;
  float *pfVar15;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  uint uVar16;
  undefined4 *puVar17;
  int *piVar18;
  int *piVar19;
  int unaff_r7;
  uint uVar20;
  int *piVar21;
  int unaff_r8;
  float *pfVar22;
  uint uVar23;
  int *piVar24;
  float *pfVar25;
  float *pfVar26;
  int iVar27;
  int *piVar28;
  bool bVar29;
  undefined4 in_fpscr;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float unaff_s16;
  float fVar38;
  ulonglong unaff_d9;
  float fVar39;
  undefined8 unaff_d10;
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
  
  bVar9 = (byte)((uint)in_fpscr >> 0x18);
  if (!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == (bVar9 >> 4 & 1)) {
    *unaff_r5 = (0.0 < unaff_s16) * (char)(int)unaff_s16;
  }
  bVar9 = *unaff_r5;
  fVar38 = (float)(unaff_d9 >> 0x20);
  if ((0xa3 < (byte)(bVar9 - 0x25)) ||
     (bVar9 < 0x65 && (bVar9 < 0x32 && unaff_r8 == 0) || bVar9 >= 0x65 && unaff_r7 == 2)) {
    fVar39 = 0.85;
    bVar29 = unaff_r8 == 0;
    if (bVar29) {
      iVar14 = 0x3c;
    }
    else {
      iVar14 = 0x32;
    }
    if (((unaff_r5[0xb1] != 0) && (unaff_r7 == 1)) && (bVar9 < 0x5a)) {
      if (param_2 != 1) {
        iVar14 = 0x34;
        goto LAB_0c41cfe8;
      }
      iVar14 = 0x34;
      fVar39 = 0.9;
LAB_0c41cfec:
      if (fVar38 == fVar39 || fVar38 < fVar39 != (NAN(fVar38) || NAN(fVar39))) goto LAB_0c41d044;
      if (unaff_r7 != 2) {
        if (((_bStack0000003c != 0) &&
            (unaff_s16 < (float)(longlong)iVar14 == (NAN(unaff_s16) || NAN((float)(longlong)iVar14))
            )) && ((int)((uint)(unaff_s16 < 100.0) << 0x1f) < 0)) {
          bStack0000003c = (0.0 < unaff_s16) * (char)(int)unaff_s16;
          *unaff_r5 = bStack0000003c;
          unaff_r5[0xae] = 1;
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a545,0x49);
        }
        goto LAB_0c41d044;
      }
      goto LAB_0c41d5da;
    }
    fVar39 = (float)((uint)(param_2 == 1) * 0x3f666666 +
                    (uint)(param_2 != 1) * ((uint)bVar29 * 0x3f59999a + (uint)!bVar29 * 0x3f5eb852))
    ;
LAB_0c41cfe8:
    if (bVar9 < 0x6e) goto LAB_0c41cfec;
LAB_0c41d044:
    if ((unaff_r5[0xb5] != 1) || (unaff_r5[8] < 5)) goto LAB_0c41d5da;
    fVar39 = *(float *)(unaff_r5 + 0x1cc);
    if (unaff_r5[0xae] == 0) {
      *unaff_r5 = (0.0 < unaff_s16) * (char)(int)unaff_s16;
      if ((unaff_s16 != fVar39 && unaff_s16 < fVar39 == (NAN(unaff_s16) || NAN(fVar39))) &&
         (unaff_s16 != 80.0 && unaff_s16 < 80.0 == NAN(unaff_s16))) {
        *unaff_r5 = (0.0 < fVar39) * (char)(int)fVar39;
      }
      if ((0x8c < *unaff_r5) && ((int)((uint)(fVar38 < 0.8) << 0x1f) < 0)) {
        fVar39 = (float)FixedToFP((uint)*unaff_r5,0x20,0x20,1,0,0);
        *unaff_r5 = (0.0 < fVar39) * (char)(int)fVar39 + 5;
      }
      unaff_r5[0xae] = 1;
      uVar10 = 0x2c76a56e;
      goto LAB_0c41ce9e;
    }
LAB_0c41d062:
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1c8));
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1cc));
    func_0x0c486028();
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a555,0x49);
    bVar9 = *unaff_r5;
    if (bVar9 < 0x29) {
      if (unaff_r5[0xb5] == 2) {
        if (unaff_r5[0xb6] == 0) {
          uVar10 = 0x2c76a5d8;
          goto LAB_0c41d3c4;
        }
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a5c4,0x49);
        if (fVar38 != 0.9 && fVar38 < 0.9 == NAN(fVar38)) goto LAB_0c41d0a2;
      }
      else {
        uVar10 = 0x2c76a5b5;
LAB_0c41d3c4:
        func_0x0c18b3e0(2,0x2c76499a,uVar10,0x49);
      }
      bVar9 = (byte)((bVar9 & 0x7f) << 1);
    }
LAB_0c41d0a2:
    *unaff_r5 = bVar9;
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a5e9,0x49);
    uVar10 = extraout_r1;
LAB_0c41d0be:
    FUN_0c4104f4(*(undefined4 *)(unaff_r5 + 0x1b8),uVar10,_uStack00000034,in_stack_00000038);
  }
  else {
    unaff_r5[0xae] = 1;
    uVar10 = 0x2c76a537;
LAB_0c41ce9e:
    func_0x0c18b3e0(2,0x2c76499a,uVar10,0x49);
LAB_0c41d5da:
    if (unaff_r5[0xae] != 0) goto LAB_0c41d062;
    if (unaff_r5[8] == 0xc) {
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a5fe,0x49);
      uVar10 = extraout_r1_00;
      if (unaff_s16 != 120.0 && unaff_s16 < 120.0 == NAN(unaff_s16)) {
        FUN_0c410580();
        goto LAB_0c41d618;
      }
      goto LAB_0c41d0be;
    }
  }
LAB_0c41d618:
  puVar11 = *(undefined1 **)(unaff_r4 + 0xcbc);
  if (puVar11[0xae] == '\0') {
    *(undefined1 *)(in_stack_00000030 + 1) = 0;
    uVar5 = 0;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x10) = 1;
    uVar5 = *puVar11;
    *(undefined1 *)(unaff_r4 + 0x11) = uVar5;
    *(undefined1 *)(unaff_r4 + 0x12) = uVar5;
    if (*(char *)(unaff_r4 + 5) == '\x02') {
      *(undefined1 *)(unaff_r4 + 0xcd8) = *puVar11;
      uVar10 = unaff_r6[1];
      *(undefined4 *)(unaff_r4 + 0xce0) = *unaff_r6;
      *(undefined4 *)(unaff_r4 + 0xce4) = uVar10;
    }
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a613,0x49);
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    *(undefined1 *)(in_stack_00000030 + 1) = 1;
    uVar5 = *(undefined1 *)(unaff_r4 + 0x11);
  }
  *(undefined1 *)(in_stack_00000030 + 2) = uVar5;
  iVar14 = *(int *)(unaff_r4 + 0xc);
  uVar13 = iVar14 + 1;
  *(uint *)(unaff_r4 + 0xc) = uVar13;
  if (uVar13 < 0x10) {
    return;
  }
  cVar2 = *(char *)(unaff_r4 + 5);
  iVar14 = iVar14 + -0xf;
  bVar9 = *(byte *)(unaff_r4 + 4);
  if (iVar14 < 1) {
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
  if (iVar14 % 0x19 != 0) {
    return;
  }
  if (cVar2 == '\x02') {
    return;
  }
  if (cRam200d7dbc == '\0') {
    fVar37 = 0.0;
    fVar33 = (float)((ulonglong)unaff_d10 >> 0x20);
    unaff_d9 = unaff_d9 & 0xffffffff;
    pfVar15 = (float *)0x200dc218;
    pfVar22 = (float *)0x200dc6c8;
    pfVar26 = (float *)0x200dcb78;
    pfVar25 = (float *)0x200dd028;
    fVar38 = fVar37;
    fVar39 = fVar37;
    do {
      fVar30 = (float)func_0x0c48c2d4(pfVar15[1] - *pfVar15);
      fVar38 = fVar38 + fVar30;
      fVar30 = (float)func_0x0c48c2d4(pfVar22[1] - *pfVar22);
      fVar30 = (float)(unaff_d9 >> 0x20) + fVar30;
      unaff_d9 = CONCAT44(fVar30,(int)unaff_d9);
      fVar31 = (float)func_0x0c48c2d4(pfVar26[1] - *pfVar26);
      fVar39 = fVar39 + fVar31;
      fVar31 = (float)func_0x0c48c2d4(pfVar25[1] - *pfVar25);
      pfVar15 = pfVar15 + 1;
      fVar37 = fVar37 + fVar31;
      pfVar22 = pfVar22 + 1;
      pfVar26 = pfVar26 + 1;
      pfVar25 = pfVar25 + 1;
    } while (pfVar15 != (float *)0x200dc278);
    uVar13 = (uint)(fVar38 != fVar33 && fVar38 < fVar33 == (NAN(fVar38) || NAN(fVar33)));
    if (fVar30 != fVar33 && fVar30 < fVar33 == (NAN(fVar30) || NAN(fVar33))) {
      uVar13 = uVar13 + 1;
    }
    if (fVar39 != fVar33 && fVar39 < fVar33 == (NAN(fVar39) || NAN(fVar33))) {
      uVar13 = uVar13 + 1;
    }
    if (fVar37 != fVar33 && fVar37 < fVar33 == (NAN(fVar37) || NAN(fVar33))) {
      uVar13 = uVar13 + 1;
    }
    func_0x0c486028(fVar37);
    func_0x0c486028(fVar39);
    func_0x0c486028(fVar30);
    func_0x0c486028(fVar38);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a624,0x49);
    uVar16 = (uint)bVar9;
    if ((uVar13 != 0) && ((int)uVar13 <= (int)(char)bVar9)) {
      uVar16 = uVar13;
    }
    cRam200d7dbc = (char)uVar16;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a64a,0x49);
  }
  cVar4 = cRam200d7dbc;
  iRam200d7578 = iRam200d7578 + 1;
  if (cRam200d7dbc < '\x04') {
    uVar13 = 0;
    uVar16 = uVar13;
    uVar20 = uVar13;
    uVar23 = uVar13;
  }
  else {
    iVar14 = 299;
    pfVar15 = (float *)0x200dbdd0;
    fVar38 = fRam200dcbdc;
    fVar39 = fRam200dc72c;
    fVar37 = fRam200dc27c;
    fVar33 = fRam200dbdcc;
    do {
      fVar33 = *pfVar15 * 0.08 + fVar33 * 0.92;
      fVar37 = pfVar15[300] * 0.08 + fVar37 * 0.92;
      fVar39 = pfVar15[600] * 0.08 + fVar39 * 0.92;
      fVar38 = pfVar15[900] * 0.08 + fVar38 * 0.92;
      iVar14 = iVar14 + -1;
      pfVar15 = pfVar15 + 1;
    } while (iVar14 != 0);
    iVar14 = 300;
    uVar13 = 0;
    uVar16 = 0;
    uVar20 = 0;
    uVar23 = 0;
    pfVar15 = (float *)0x200dbdcc;
    do {
      fVar31 = *pfVar15;
      fVar30 = fVar31 - fVar33;
      if ((fVar30 != 4e+06 && fVar30 < 4e+06 == NAN(fVar30)) ||
         (fVar31 != 1.6e+07 && fVar31 < 1.6e+07 == NAN(fVar31))) {
        uVar23 = uVar23 + 1 & 0xff;
      }
      fVar31 = pfVar15[300];
      fVar30 = fVar31 - fVar37;
      if ((fVar30 != 4e+06 && fVar30 < 4e+06 == NAN(fVar30)) ||
         (fVar31 != 1.6e+07 && fVar31 < 1.6e+07 == NAN(fVar31))) {
        uVar20 = uVar20 + 1 & 0xff;
      }
      fVar31 = pfVar15[600];
      fVar30 = fVar31 - fVar39;
      if ((fVar30 != 4e+06 && fVar30 < 4e+06 == NAN(fVar30)) ||
         (fVar31 != 1.6e+07 && fVar31 < 1.6e+07 == NAN(fVar31))) {
        uVar16 = uVar16 + 1 & 0xff;
      }
      fVar31 = pfVar15[900];
      fVar30 = fVar31 - fVar38;
      if ((fVar30 != 4e+06 && fVar30 < 4e+06 == NAN(fVar30)) ||
         (fVar31 != 1.6e+07 && fVar31 < 1.6e+07 == NAN(fVar31))) {
        uVar13 = uVar13 + 1 & 0xff;
      }
      iVar14 = iVar14 + -1;
      pfVar15 = pfVar15 + 1;
    } while (iVar14 != 0);
    if (10 < uVar23 + uVar20 + uVar16 + uVar13) {
      func_0x0c18b3e0(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar9 = uVar23 < 6;
  if (uVar20 < 6) {
    bVar9 = bVar9 + 1;
  }
  bVar12 = bVar9 + 1;
  if (5 < uVar16) {
    bVar12 = bVar9;
  }
  _uStack00000034 = 300;
  pfStack00000044 = (float *)0x200dd09c;
  pfVar25 = (float *)0x200dbdcc;
  pfVar26 = (float *)0x200dc27c;
  pfVar15 = (float *)0x200dc72c;
  pfVar22 = (float *)0x200dcbdc;
  do {
    if (cVar4 < '\x04') {
LAB_0c41bb06:
      fVar38 = (*pfVar25 + *pfVar26 + *pfVar15 + *pfVar22) * 0.25;
    }
    else {
      if (uVar23 < 6) {
        iVar14 = (int)(*pfVar25 + 0.0);
      }
      else {
        iVar14 = 0;
      }
      if (uVar20 < 6) {
        iVar14 = (int)((float)(longlong)iVar14 + *pfVar26);
      }
      if (5 < uVar16) {
        if (uVar13 < 6) goto LAB_0c41d472;
        bVar3 = bVar9;
        if (bVar9 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar14 = (int)((float)(longlong)iVar14 + *pfVar15);
      bVar3 = bVar9 + 1;
      if (uVar13 < 6) {
LAB_0c41d472:
        iVar14 = (int)((float)(longlong)iVar14 + *pfVar22);
        bVar3 = bVar12 + 1;
      }
LAB_0c41d45a:
      fVar38 = (float)(longlong)iVar14 / (float)bVar3;
    }
    pfVar25 = pfVar25 + 1;
    *pfStack00000044 = fVar38;
    pfStack00000044 = pfStack00000044 + 1;
    pfVar26 = pfVar26 + 1;
    _uStack00000034 = _uStack00000034 + -1;
    pfVar15 = pfVar15 + 1;
    pfVar22 = pfVar22 + 1;
  } while (_uStack00000034 != 0);
  if ((uVar23 < 6) && ('\0' < cVar4)) {
    func_0x0c18788a(0x200de364,0x200dbdcc,0x4b0);
    iVar14 = 1;
    iVar27 = 0x200de814;
  }
  else {
    iVar27 = 0x200de364;
    iVar14 = 0;
  }
  if ((uVar20 < 6) && ('\x01' < cVar4)) {
    func_0x0c18788a(iVar27,0x200dc27c,0x4b0);
    iVar14 = iVar14 + 1;
    iVar27 = iVar27 + 0x4b0;
  }
  if ((uVar16 < 6) && ('\x02' < cVar4)) {
    func_0x0c18788a(iVar27,0x200dc72c,0x4b0);
    iVar14 = iVar14 + 1;
    iVar27 = iVar27 + 0x4b0;
  }
  if ((uVar13 < 6) && ('\x03' < cVar4)) {
    func_0x0c18788a(iVar27,0x200dcbdc,0x4b0);
    iVar14 = iVar14 + 1;
  }
  if (0xb < iRam200d7578) {
    func_0x0c462988(0x200dd14c,iVar14,0x200d757c,cVar2);
  }
  fVar38 = ((fRam200d757c * 256.0) / 1500.0) * (float)unaff_d9;
  if (fVar38 != 0.5 && fVar38 < 0.5 == NAN(fVar38)) {
    func_0x0c486028(fVar38);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar39 = fRam200d7580;
  fVar38 = fRam200d757c + 0.5 + fVar38;
  uVar13 = (uint)(0.0 < fVar38) * (int)fVar38;
  uStack00000034 = (undefined1)uVar13;
  uVar13 = uVar13 & 0xff;
  uRam200dbdc4 = uStack00000034;
  if (iRam200d7578 < 0xc) {
    return;
  }
  if (in_stack_0000004c == 0) {
    return;
  }
  fVar38 = (float)*(byte *)(unaff_r4 + 0xcd8);
  fVar37 = fVar38 - (float)uVar13;
  if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
    fVar37 = -fVar37;
  }
  if ((((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) != 0)) &&
      (fVar33 = *(float *)(*(int *)(unaff_r4 + 0xcbc) + 0x20c),
      fVar33 != 0.85 && fVar33 < 0.85 == NAN(fVar33))) &&
     (fVar37 != 10.0 && fVar37 < 10.0 == NAN(fVar37))) {
    fVar37 = (float)(longlong)(int)uVar13 / fVar38 + 0.05;
    fVar38 = (float)func_0x0c3f0dec(unaff_r4 + 0x340,200);
    if ((fVar37 != 1.0 && fVar37 < 1.0 == NAN(fVar37)) &&
       (((int)((uint)(fVar38 < 1.0) << 0x1f) < 0 || (*(byte *)(unaff_r4 + 0xcd8) < 0x33)))) {
      func_0x0c486028(fVar38);
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a68e,0x49);
      fVar37 = (float)(longlong)(int)uVar13 / fVar37;
      uVar13 = (uint)(0.0 < fVar37) * (int)fVar37 & 0xff;
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6a1,0x49);
    }
  }
  if (((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) - 1 < 0x32)) &&
     (99 < uVar13)) {
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6b0,0x49);
    uVar13 = (uint)*(byte *)(unaff_r4 + 0xcd8);
  }
  bVar9 = *(byte *)(unaff_r4 + 0x13);
  uVar16 = uVar13;
  if (bVar9 < 7) {
    bVar12 = *(byte *)(unaff_r4 + 0x11);
    fVar38 = (float)bVar9 * 0.1 + 0.2;
    fVar38 = (float)(longlong)(int)(uint)bVar12 * (1.0 - fVar38) +
             (float)(longlong)(int)uVar13 * fVar38;
    *(byte *)(unaff_r4 + 0x13) = bVar9 + 1;
    uVar16 = (uint)(0.0 < fVar38) * (int)fVar38 & 0xff;
    if (*(char *)(unaff_r4 + 5) == '\x01') {
      iVar14 = uVar16 - bVar12;
      if (iVar14 < 5) {
        if (iVar14 + 4 < 0 == SCARRY4(iVar14,4)) goto LAB_0c41bdb2;
        cVar2 = -5;
      }
      else {
        cVar2 = '\x05';
      }
      uVar16 = (uint)(byte)(bVar12 + cVar2);
    }
  }
LAB_0c41bdb2:
  fVar38 = (float)uVar13;
  if (*(float *)(unaff_r4 + 0xcf0) == 0.0) {
    *(float *)(unaff_r4 + 0xcf0) = fVar38;
  }
  if (*(float *)(unaff_r4 + 0xcf4) == 0.0) {
    *(float *)(unaff_r4 + 0xcf4) = (float)**(byte **)(unaff_r4 + 0xcbc);
  }
  bVar12 = *(char *)(unaff_r4 + 0xcec) + 1;
  bVar9 = bVar12;
  if (99 < bVar12) {
    bVar9 = 100;
  }
  *(byte *)(unaff_r4 + 0xcec) = bVar9;
  if (bVar12 < 0x3c) {
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),unaff_r4 + 0x20);
    uVar10 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199
                            );
    iVar27 = unaff_r4 + 0x340;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xca8),uVar10,0x200);
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),iVar27);
    uVar10 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199
                            );
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar10,0x200);
    puVar17 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
    func_0x0c18788a(&stack0x00000108,puVar17,800);
    iVar14 = func_0x0c44a1e0(&stack0x00000108,iVar27);
    if (iVar14 != 0) {
      puVar17 = &stack0x00000108;
    }
    uVar10 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar17,200,
                             *(undefined4 *)(unaff_r4 + 0xca4));
    FUN_0c414a18(*(int *)(unaff_r4 + 0xcbc) + 0xb8,uVar10,*(undefined4 *)(unaff_r4 + 0xca8),
                 *(undefined4 *)(unaff_r4 + 0xcac));
    func_0x0c44a338(*(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c0),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c4),unaff_r4 + 0x20,iVar27);
    iVar14 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar14 == 0) {
      fVar37 = 0.0;
    }
    else {
      fVar37 = (float)FUN_0c40b658(*(int *)(unaff_r4 + 0xcbc) + 0xb8,iVar14,iVar14 + 0x40,
                                   *(undefined4 *)(iVar14 + 0x80));
    }
    iVar14 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar14 == 0) {
      fVar33 = 0.0;
    }
    else {
      fVar33 = (float)FUN_0c40b8a8(iVar14 + 0x40,*(undefined4 *)(iVar14 + 0x80),
                                   *(undefined4 *)(iVar14 + 0x84));
    }
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    bVar9 = *(byte *)(unaff_r4 + 0xcec);
    fVar30 = (float)((uint)(0.0 < fVar37 + 0.5) * (int)(fVar37 + 0.5) & 0xff);
    in_stack_0000010c = fVar38 / 10.0;
    in_stack_00000110 = (fVar38 - fVar30) / 10.0;
    in_stack_00000114 = fVar39 - fVar33;
    in_stack_00000118 = fVar30 / 10.0;
    in_stack_00000124 = (float)bVar9 / 10.0;
    fVar31 = *(float *)(unaff_r4 + 0xce8);
    fVar30 = fVar38;
    if (fVar31 != 0.0) {
      fVar30 = fVar31 * 0.9 + fVar38 * 0.1;
    }
    *(float *)(unaff_r4 + 0xce8) = fVar30;
    uVar20 = (uint)*(byte *)(unaff_r4 + 0x11);
    in_stack_00000108 = fVar39;
    in_stack_0000011c = fVar33;
    in_stack_00000120 = fVar30 / 10.0;
    if (uVar20 != 0) {
      fVar30 = (float)uVar20;
      if ((fVar30 != fVar37 && fVar30 < fVar37 == (NAN(fVar30) || NAN(fVar37))) &&
         (fVar31 = ABS(*(float *)(unaff_r4 + 0xcf8) - fVar37),
         (int)((uint)(fVar31 / (ABS(*(float *)(unaff_r4 + 0xcf8) - fVar38) + fVar31) < 0.6) << 0x1f)
         < 0)) {
        fVar30 = (fVar30 + fVar37) * 0.5;
      }
      if (bVar9 < 0xf) {
        fVar30 = fVar37;
      }
      in_stack_00000118 = fVar30 / 10.0;
    }
    iVar14 = 8;
    pfVar15 = &stack0x00000108;
    puVar6 = (undefined2 *)&stack0x000000c8;
    do {
      fVar30 = *pfVar15;
      pfVar15 = pfVar15 + 1;
      uVar7 = 0x8000;
      if (-1 < (int)((uint)(fVar30 < -32.0) << 0x1f)) {
        if (fVar30 < 31.99 == NAN(fVar30)) {
          uVar7 = 0x7fff;
        }
        else {
          uVar10 = FPToFixed(fVar30,0x20,0x20,10,0,3);
          uVar7 = (short)uVar10;
        }
      }
      iVar14 = iVar14 + -1;
      *puVar6 = uVar7;
      puVar6 = puVar6 + 1;
    } while (iVar14 != 0);
    in_stack_00000038 = 0x20;
    iVar14 = 0;
    piVar19 = (int *)0x2c76b650;
    piVar18 = _FUN_0c41c2a0;
    piVar21 = piRam0c41c2b8;
    piVar24 = _FUN_0c41c2b4;
    piVar28 = (int *)0x2c76abe4;
    do {
      iVar27 = 0;
      do {
        iVar8 = *piVar24;
        if (*(short *)(&stack0x000000c8 + (uint)*(byte *)(*piVar18 + iVar27) * 2) <=
            *(short *)(*piVar19 + iVar27 * 2)) {
          iVar8 = *piVar28;
        }
        pcVar1 = (char *)(iVar8 + iVar27);
        iVar27 = (int)*pcVar1;
      } while (-1 < iVar27);
      iVar14 = (int)(short)(*(short *)(*piVar21 + (char)(*pcVar1 + '\x01') * -2) + (short)iVar14);
      in_stack_00000038 = in_stack_00000038 + -1;
      piVar19 = piVar19 + 1;
      piVar18 = piVar18 + 1;
      piVar21 = piVar21 + 1;
      piVar24 = piVar24 + 1;
      piVar28 = piVar28 + 1;
    } while (in_stack_00000038 != 0);
    fVar30 = (float)FixedToFP(iVar14 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)uVar13 < fVar30 ==
          (NAN((float)(longlong)(int)uVar13) || NAN(fVar30))) && (uVar13 < 0xaa)) && (5 < bVar9)) {
      fVar31 = *(float *)(unaff_r4 + 0xcf8);
      if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
        uVar16 = (uint)(0.0 < fVar30) * (int)fVar30 & 0xff;
      }
      else {
        fVar36 = (float)uVar20 - fVar30;
        iVar14 = (uint)(fVar36 < 10.0) << 0x1f;
        if (-1 < iVar14) {
          fVar31 = fVar31 - fVar36 / 5.0;
        }
        if (iVar14 < 0) {
          fVar31 = (float)((uint)(0.0 < fVar30) * (int)fVar30);
        }
        if (-1 < iVar14) {
          fVar31 = (float)((uint)(0.0 < fVar31) * (int)fVar31);
        }
        uVar16 = (uint)fVar31 & 0xff;
        if ((((int)((uint)(fVar38 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar36 < 0.0) << 0x1f) < 0)) && (uVar20 != 0)) {
          uVar16 = uVar20;
        }
      }
    }
  }
  else {
    fVar30 = -1.0;
    fVar37 = fVar38;
    fVar33 = fVar39;
  }
  piVar19 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar19 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    fVar31 = (float)uVar16;
    iVar14 = *(int *)(*piVar19 + 4);
    if (iVar14 == 0) {
      *(float *)(piVar19[1] + 8) = fVar31;
      fVar36 = fVar31;
    }
    else {
      if (iVar14 < 6) {
        fVar36 = *(float *)(piVar19[1] + 8);
      }
      else {
        fVar36 = 0.0;
        iVar27 = iVar14 + -5;
        while (iVar14 != iVar27 + 1) {
          fVar34 = (float)func_0x0c3f44bc(*piVar19,iVar27);
          fVar36 = fVar36 + fVar34;
          iVar27 = iVar27 + 1;
        }
        fVar36 = fVar36 * 0.125 + *(float *)(piVar19[1] + 8) * 0.5;
      }
      pfVar15 = (float *)piVar19[1];
      fVar35 = pfVar15[3] + *pfVar15;
      fVar34 = fVar35 / (fVar35 + pfVar15[1]);
      fVar36 = fVar36 + fVar34 * (fVar31 - fVar36);
      pfVar15[2] = fVar36;
      *(float *)(piVar19[1] + 0xc) = (1.0 - fVar34) * fVar35;
    }
    uVar10 = func_0x0c486028(fVar36);
    uVar32 = func_0x0c48d444(uVar10);
    uVar5 = func_0x0c486688((int)uVar32,(int)((ulonglong)uVar32 >> 0x20));
    func_0x0c3f4368(fVar31,*piVar19);
  }
  *(undefined1 *)(unaff_r4 + 0x11) = uVar5;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar9 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar9;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar9;
  *(float *)(unaff_r4 + 0xd00) = fVar37;
  *(float *)(unaff_r4 + 0xcfc) = fVar38;
  func_0x0c486028(fVar33);
  func_0x0c486028(fVar30);
  func_0x0c486028(fVar39);
  func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6c3,0x49);
                    /* WARNING: Read-only address (ram,0x0c41c2a0) is written */
  return;
}


