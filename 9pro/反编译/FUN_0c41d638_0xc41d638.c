//  @ 0xc41d638  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41d638(undefined4 param_1,undefined4 param_2,undefined1 param_3,uint param_4)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 uVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  int unaff_r4;
  int iVar13;
  float *pfVar14;
  undefined4 *unaff_r6;
  uint uVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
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
  ulonglong unaff_d9;
  float fVar37;
  undefined8 unaff_d10;
  int iStack00000000;
  uint uStack00000004;
  int in_stack_00000030;
  undefined1 uStack00000034;
  int iStack00000038;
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
  
  *(undefined1 *)(unaff_r4 + 0xcd8) = param_3;
  uVar9 = unaff_r6[1];
  *(undefined4 *)(unaff_r4 + 0xce0) = *unaff_r6;
  *(undefined4 *)(unaff_r4 + 0xce4) = uVar9;
  iStack00000000 = 0x2c7648fe;
  uStack00000004 = param_4;
  func_0x0c18b3e0(2,0x2c7648fe,0x2c76a613,0x49);
  func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  *(undefined1 *)(in_stack_00000030 + 2) = *(undefined1 *)(unaff_r4 + 0x11);
  iVar13 = *(int *)(unaff_r4 + 0xc);
  uVar12 = iVar13 + 1;
  *(uint *)(unaff_r4 + 0xc) = uVar12;
  if (uVar12 < 0x10) {
    return;
  }
  cVar2 = *(char *)(unaff_r4 + 5);
  iVar13 = iVar13 + -0xf;
  bVar10 = *(byte *)(unaff_r4 + 4);
  if (iVar13 < 1) {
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
  if (iVar13 % 0x19 != 0) {
    return;
  }
  if (cVar2 == '\x02') {
    return;
  }
  if (cRam200d7dbc == '\0') {
    fVar35 = 0.0;
    fVar31 = (float)((ulonglong)unaff_d10 >> 0x20);
    unaff_d9 = unaff_d9 & 0xffffffff;
    pfVar14 = (float *)0x200dc218;
    pfVar20 = (float *)0x200dc6c8;
    pfVar24 = (float *)0x200dcb78;
    pfVar23 = (float *)0x200dd028;
    fVar36 = fVar35;
    fVar37 = fVar35;
    do {
      fVar28 = (float)func_0x0c48c2d4(pfVar14[1] - *pfVar14);
      fVar36 = fVar36 + fVar28;
      fVar28 = (float)func_0x0c48c2d4(pfVar20[1] - *pfVar20);
      fVar28 = (float)(unaff_d9 >> 0x20) + fVar28;
      unaff_d9 = CONCAT44(fVar28,(int)unaff_d9);
      fVar29 = (float)func_0x0c48c2d4(pfVar24[1] - *pfVar24);
      fVar37 = fVar37 + fVar29;
      fVar29 = (float)func_0x0c48c2d4(pfVar23[1] - *pfVar23);
      pfVar14 = pfVar14 + 1;
      fVar35 = fVar35 + fVar29;
      pfVar20 = pfVar20 + 1;
      pfVar24 = pfVar24 + 1;
      pfVar23 = pfVar23 + 1;
    } while (pfVar14 != (float *)0x200dc278);
    uVar12 = (uint)(fVar36 != fVar31 && fVar36 < fVar31 == (NAN(fVar36) || NAN(fVar31)));
    if (fVar28 != fVar31 && fVar28 < fVar31 == (NAN(fVar28) || NAN(fVar31))) {
      uVar12 = uVar12 + 1;
    }
    if (fVar37 != fVar31 && fVar37 < fVar31 == (NAN(fVar37) || NAN(fVar31))) {
      uVar12 = uVar12 + 1;
    }
    if (fVar35 != fVar31 && fVar35 < fVar31 == (NAN(fVar35) || NAN(fVar31))) {
      uVar12 = uVar12 + 1;
    }
    func_0x0c486028(fVar35);
    func_0x0c486028(fVar37);
    func_0x0c486028(fVar28);
    func_0x0c486028(fVar36);
    uVar25 = (uint)(char)bVar10;
    iStack00000000 = 0x2c7648a2;
    uStack00000004 = uVar25;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a624,0x49);
    uVar15 = (uint)bVar10;
    if ((uVar12 != 0) && ((int)uVar12 <= (int)uVar25)) {
      uVar15 = uVar12;
    }
    cRam200d7dbc = (char)uVar15;
    iStack00000000 = 0x2c7648a2;
    uStack00000004 = uVar25;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a64a,0x49);
  }
  cVar4 = cRam200d7dbc;
  iRam200d7578 = iRam200d7578 + 1;
  if (cRam200d7dbc < '\x04') {
    uVar12 = 0;
    uVar15 = uVar12;
    uVar25 = uVar12;
    uVar21 = uVar12;
  }
  else {
    iVar13 = 299;
    pfVar14 = (float *)0x200dbdd0;
    fVar36 = fRam200dcbdc;
    fVar37 = fRam200dc72c;
    fVar35 = fRam200dc27c;
    fVar31 = fRam200dbdcc;
    do {
      fVar31 = *pfVar14 * 0.08 + fVar31 * 0.92;
      fVar35 = pfVar14[300] * 0.08 + fVar35 * 0.92;
      fVar37 = pfVar14[600] * 0.08 + fVar37 * 0.92;
      fVar36 = pfVar14[900] * 0.08 + fVar36 * 0.92;
      iVar13 = iVar13 + -1;
      pfVar14 = pfVar14 + 1;
    } while (iVar13 != 0);
    iVar13 = 300;
    uVar12 = 0;
    uVar15 = 0;
    uVar25 = 0;
    uVar21 = 0;
    pfVar14 = (float *)0x200dbdcc;
    do {
      fVar29 = *pfVar14;
      fVar28 = fVar29 - fVar31;
      if ((fVar28 != 4e+06 && fVar28 < 4e+06 == NAN(fVar28)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar21 = uVar21 + 1 & 0xff;
      }
      fVar29 = pfVar14[300];
      fVar28 = fVar29 - fVar35;
      if ((fVar28 != 4e+06 && fVar28 < 4e+06 == NAN(fVar28)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar25 = uVar25 + 1 & 0xff;
      }
      fVar29 = pfVar14[600];
      fVar28 = fVar29 - fVar37;
      if ((fVar28 != 4e+06 && fVar28 < 4e+06 == NAN(fVar28)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar15 = uVar15 + 1 & 0xff;
      }
      fVar29 = pfVar14[900];
      fVar28 = fVar29 - fVar36;
      if ((fVar28 != 4e+06 && fVar28 < 4e+06 == NAN(fVar28)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar12 = uVar12 + 1 & 0xff;
      }
      iVar13 = iVar13 + -1;
      pfVar14 = pfVar14 + 1;
    } while (iVar13 != 0);
    if (10 < uVar21 + uVar25 + uVar15 + uVar12) {
      iStack00000000 = 0x2c76a678;
      uStack00000004 = uVar21;
      func_0x0c18b3e0(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar10 = uVar21 < 6;
  if (uVar25 < 6) {
    bVar10 = bVar10 + 1;
  }
  bVar11 = bVar10 + 1;
  if (5 < uVar15) {
    bVar11 = bVar10;
  }
  _uStack00000034 = 300;
  pfStack00000044 = (float *)0x200dd09c;
  pfVar23 = (float *)0x200dbdcc;
  pfVar24 = (float *)0x200dc27c;
  pfVar14 = (float *)0x200dc72c;
  pfVar20 = (float *)0x200dcbdc;
  do {
    if (cVar4 < '\x04') {
LAB_0c41bb06:
      fVar36 = (*pfVar23 + *pfVar24 + *pfVar14 + *pfVar20) * 0.25;
    }
    else {
      if (uVar21 < 6) {
        iVar13 = (int)(*pfVar23 + 0.0);
      }
      else {
        iVar13 = 0;
      }
      if (uVar25 < 6) {
        iVar13 = (int)((float)(longlong)iVar13 + *pfVar24);
      }
      if (5 < uVar15) {
        if (uVar12 < 6) goto LAB_0c41d472;
        bVar3 = bVar10;
        if (bVar10 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar13 = (int)((float)(longlong)iVar13 + *pfVar14);
      bVar3 = bVar10 + 1;
      if (uVar12 < 6) {
LAB_0c41d472:
        iVar13 = (int)((float)(longlong)iVar13 + *pfVar20);
        bVar3 = bVar11 + 1;
      }
LAB_0c41d45a:
      fVar36 = (float)(longlong)iVar13 / (float)bVar3;
    }
    pfVar23 = pfVar23 + 1;
    *pfStack00000044 = fVar36;
    pfStack00000044 = pfStack00000044 + 1;
    pfVar24 = pfVar24 + 1;
    _uStack00000034 = _uStack00000034 + -1;
    pfVar14 = pfVar14 + 1;
    pfVar20 = pfVar20 + 1;
  } while (_uStack00000034 != 0);
  if ((uVar21 < 6) && ('\0' < cVar4)) {
    func_0x0c18788a(0x200de364,0x200dbdcc,0x4b0);
    iVar13 = 1;
    iVar26 = 0x200de814;
  }
  else {
    iVar26 = 0x200de364;
    iVar13 = 0;
  }
  if ((uVar25 < 6) && ('\x01' < cVar4)) {
    func_0x0c18788a(iVar26,0x200dc27c,0x4b0);
    iVar13 = iVar13 + 1;
    iVar26 = iVar26 + 0x4b0;
  }
  if ((uVar15 < 6) && ('\x02' < cVar4)) {
    func_0x0c18788a(iVar26,0x200dc72c,0x4b0);
    iVar13 = iVar13 + 1;
    iVar26 = iVar26 + 0x4b0;
  }
  if ((uVar12 < 6) && ('\x03' < cVar4)) {
    func_0x0c18788a(iVar26,0x200dcbdc,0x4b0);
    iVar13 = iVar13 + 1;
  }
  if (0xb < iRam200d7578) {
    func_0x0c462988(0x200dd14c,iVar13,0x200d757c,cVar2);
  }
  fVar36 = ((fRam200d757c * 256.0) / 1500.0) * (float)unaff_d9;
  if (fVar36 != 0.5 && fVar36 < 0.5 == NAN(fVar36)) {
    func_0x0c486028(fVar36);
    iStack00000000 = 0x2c7648a2;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar37 = fRam200d7580;
  fVar36 = fRam200d757c + 0.5 + fVar36;
  uVar12 = (uint)(0.0 < fVar36) * (int)fVar36;
  uStack00000034 = (undefined1)uVar12;
  uVar12 = uVar12 & 0xff;
  uRam200dbdc4 = uStack00000034;
  if (iRam200d7578 < 0xc) {
    return;
  }
  if (in_stack_0000004c == 0) {
    return;
  }
  fVar36 = (float)*(byte *)(unaff_r4 + 0xcd8);
  fVar35 = fVar36 - (float)uVar12;
  if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
    fVar35 = -fVar35;
  }
  if ((((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) != 0)) &&
      (fVar31 = *(float *)(*(int *)(unaff_r4 + 0xcbc) + 0x20c),
      fVar31 != 0.85 && fVar31 < 0.85 == NAN(fVar31))) &&
     (fVar35 != 10.0 && fVar35 < 10.0 == NAN(fVar35))) {
    fVar35 = (float)(longlong)(int)uVar12 / fVar36 + 0.05;
    fVar36 = (float)func_0x0c3f0dec(unaff_r4 + 0x340,200);
    if ((fVar35 != 1.0 && fVar35 < 1.0 == NAN(fVar35)) &&
       (((int)((uint)(fVar36 < 1.0) << 0x1f) < 0 || (*(byte *)(unaff_r4 + 0xcd8) < 0x33)))) {
      func_0x0c486028(fVar36);
      iStack00000000 = 0x2c7648fe;
      uStack00000004 = uVar12;
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a68e,0x49);
      fVar35 = (float)(longlong)(int)uVar12 / fVar35;
      uVar12 = (uint)(0.0 < fVar35) * (int)fVar35 & 0xff;
      iStack00000000 = 0x2c7648fe;
      uStack00000004 = uVar12;
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6a1,0x49);
    }
  }
  if (((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) - 1 < 0x32)) &&
     (99 < uVar12)) {
    iStack00000000 = 0x2c7648fe;
    uStack00000004 = uVar12;
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6b0,0x49);
    uVar12 = (uint)*(byte *)(unaff_r4 + 0xcd8);
  }
  bVar10 = *(byte *)(unaff_r4 + 0x13);
  uVar15 = uVar12;
  if (bVar10 < 7) {
    bVar11 = *(byte *)(unaff_r4 + 0x11);
    fVar36 = (float)bVar10 * 0.1 + 0.2;
    fVar36 = (float)(longlong)(int)(uint)bVar11 * (1.0 - fVar36) +
             (float)(longlong)(int)uVar12 * fVar36;
    *(byte *)(unaff_r4 + 0x13) = bVar10 + 1;
    uVar15 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xff;
    if (*(char *)(unaff_r4 + 5) == '\x01') {
      iVar13 = uVar15 - bVar11;
      if (iVar13 < 5) {
        if (iVar13 + 4 < 0 == SCARRY4(iVar13,4)) goto LAB_0c41bdb2;
        cVar2 = -5;
      }
      else {
        cVar2 = '\x05';
      }
      uVar15 = (uint)(byte)(bVar11 + cVar2);
    }
  }
LAB_0c41bdb2:
  fVar36 = (float)uVar12;
  if (*(float *)(unaff_r4 + 0xcf0) == 0.0) {
    *(float *)(unaff_r4 + 0xcf0) = fVar36;
  }
  if (*(float *)(unaff_r4 + 0xcf4) == 0.0) {
    *(float *)(unaff_r4 + 0xcf4) = (float)**(byte **)(unaff_r4 + 0xcbc);
  }
  bVar11 = *(char *)(unaff_r4 + 0xcec) + 1;
  bVar10 = bVar11;
  if (99 < bVar11) {
    bVar10 = 100;
  }
  *(byte *)(unaff_r4 + 0xcec) = bVar10;
  if (bVar11 < 0x3c) {
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),unaff_r4 + 0x20);
    uVar9 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199)
    ;
    iVar26 = unaff_r4 + 0x340;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xca8),uVar9,0x200);
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),iVar26);
    uVar9 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199)
    ;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar9,0x200);
    puVar16 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
    func_0x0c18788a(&stack0x00000108,puVar16,800);
    iVar13 = func_0x0c44a1e0(&stack0x00000108,iVar26);
    if (iVar13 != 0) {
      puVar16 = &stack0x00000108;
    }
    uVar9 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar16,200,
                            *(undefined4 *)(unaff_r4 + 0xca4));
    FUN_0c414a18(*(int *)(unaff_r4 + 0xcbc) + 0xb8,uVar9,*(undefined4 *)(unaff_r4 + 0xca8),
                 *(undefined4 *)(unaff_r4 + 0xcac));
    iVar13 = *(int *)(unaff_r4 + 0xcbc);
    uStack00000004 = iVar13 + 0x1b0;
    iStack00000000 = unaff_r4 + 0x660;
    func_0x0c44a338(*(undefined4 *)(iVar13 + 0x1c0),*(undefined4 *)(iVar13 + 0x1c4),unaff_r4 + 0x20,
                    iVar26);
    iVar13 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar13 == 0) {
      fVar35 = 0.0;
    }
    else {
      iStack00000000 = *(int *)(iVar13 + 0x84);
      fVar35 = (float)FUN_0c40b658(*(int *)(unaff_r4 + 0xcbc) + 0xb8,iVar13,iVar13 + 0x40,
                                   *(undefined4 *)(iVar13 + 0x80));
    }
    iVar13 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar13 == 0) {
      fVar31 = 0.0;
    }
    else {
      fVar31 = (float)FUN_0c40b8a8(iVar13 + 0x40,*(undefined4 *)(iVar13 + 0x80),
                                   *(undefined4 *)(iVar13 + 0x84));
    }
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    bVar10 = *(byte *)(unaff_r4 + 0xcec);
    fVar28 = (float)((uint)(0.0 < fVar35 + 0.5) * (int)(fVar35 + 0.5) & 0xff);
    in_stack_0000010c = fVar36 / 10.0;
    in_stack_00000110 = (fVar36 - fVar28) / 10.0;
    in_stack_00000114 = fVar37 - fVar31;
    in_stack_00000118 = fVar28 / 10.0;
    in_stack_00000124 = (float)bVar10 / 10.0;
    fVar29 = *(float *)(unaff_r4 + 0xce8);
    fVar28 = fVar36;
    if (fVar29 != 0.0) {
      fVar28 = fVar29 * 0.9 + fVar36 * 0.1;
    }
    *(float *)(unaff_r4 + 0xce8) = fVar28;
    uVar25 = (uint)*(byte *)(unaff_r4 + 0x11);
    in_stack_00000108 = fVar37;
    in_stack_0000011c = fVar31;
    in_stack_00000120 = fVar28 / 10.0;
    if (uVar25 != 0) {
      fVar28 = (float)uVar25;
      if ((fVar28 != fVar35 && fVar28 < fVar35 == (NAN(fVar28) || NAN(fVar35))) &&
         (fVar29 = ABS(*(float *)(unaff_r4 + 0xcf8) - fVar35),
         (int)((uint)(fVar29 / (ABS(*(float *)(unaff_r4 + 0xcf8) - fVar36) + fVar29) < 0.6) << 0x1f)
         < 0)) {
        fVar28 = (fVar28 + fVar35) * 0.5;
      }
      if (bVar10 < 0xf) {
        fVar28 = fVar35;
      }
      in_stack_00000118 = fVar28 / 10.0;
    }
    iVar13 = 8;
    pfVar14 = &stack0x00000108;
    puVar6 = (undefined2 *)&stack0x000000c8;
    do {
      fVar28 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      uVar7 = 0x8000;
      if (-1 < (int)((uint)(fVar28 < -32.0) << 0x1f)) {
        if (fVar28 < 31.99 == NAN(fVar28)) {
          uVar7 = 0x7fff;
        }
        else {
          uVar9 = FPToFixed(fVar28,0x20,0x20,10,0,3);
          uVar7 = (short)uVar9;
        }
      }
      iVar13 = iVar13 + -1;
      *puVar6 = uVar7;
      puVar6 = puVar6 + 1;
    } while (iVar13 != 0);
    iStack00000038 = 0x20;
    iVar13 = 0;
    piVar18 = (int *)0x2c76b650;
    piVar17 = _FUN_0c41c2a0;
    piVar19 = piRam0c41c2b8;
    piVar22 = _FUN_0c41c2b4;
    piVar27 = (int *)0x2c76abe4;
    do {
      iVar26 = 0;
      do {
        iVar8 = *piVar22;
        if (*(short *)(&stack0x000000c8 + (uint)*(byte *)(*piVar17 + iVar26) * 2) <=
            *(short *)(*piVar18 + iVar26 * 2)) {
          iVar8 = *piVar27;
        }
        pcVar1 = (char *)(iVar8 + iVar26);
        iVar26 = (int)*pcVar1;
      } while (-1 < iVar26);
      iVar13 = (int)(short)(*(short *)(*piVar19 + (char)(*pcVar1 + '\x01') * -2) + (short)iVar13);
      iStack00000038 = iStack00000038 + -1;
      piVar18 = piVar18 + 1;
      piVar17 = piVar17 + 1;
      piVar19 = piVar19 + 1;
      piVar22 = piVar22 + 1;
      piVar27 = piVar27 + 1;
    } while (iStack00000038 != 0);
    fVar28 = (float)FixedToFP(iVar13 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)uVar12 < fVar28 ==
          (NAN((float)(longlong)(int)uVar12) || NAN(fVar28))) && (uVar12 < 0xaa)) && (5 < bVar10)) {
      fVar29 = *(float *)(unaff_r4 + 0xcf8);
      if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
        uVar15 = (uint)(0.0 < fVar28) * (int)fVar28 & 0xff;
      }
      else {
        fVar34 = (float)uVar25 - fVar28;
        iVar13 = (uint)(fVar34 < 10.0) << 0x1f;
        if (-1 < iVar13) {
          fVar29 = fVar29 - fVar34 / 5.0;
        }
        if (iVar13 < 0) {
          fVar29 = (float)((uint)(0.0 < fVar28) * (int)fVar28);
        }
        if (-1 < iVar13) {
          fVar29 = (float)((uint)(0.0 < fVar29) * (int)fVar29);
        }
        uVar15 = (uint)fVar29 & 0xff;
        if ((((int)((uint)(fVar36 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar34 < 0.0) << 0x1f) < 0)) && (uVar25 != 0)) {
          uVar15 = uVar25;
        }
      }
    }
  }
  else {
    fVar28 = -1.0;
    fVar35 = fVar36;
    fVar31 = fVar37;
  }
  piVar18 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar18 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    fVar29 = (float)uVar15;
    iVar13 = *(int *)(*piVar18 + 4);
    if (iVar13 == 0) {
      *(float *)(piVar18[1] + 8) = fVar29;
      fVar34 = fVar29;
    }
    else {
      if (iVar13 < 6) {
        fVar34 = *(float *)(piVar18[1] + 8);
      }
      else {
        fVar34 = 0.0;
        iVar26 = iVar13 + -5;
        while (iVar13 != iVar26 + 1) {
          fVar32 = (float)func_0x0c3f44bc(*piVar18,iVar26);
          fVar34 = fVar34 + fVar32;
          iVar26 = iVar26 + 1;
        }
        fVar34 = fVar34 * 0.125 + *(float *)(piVar18[1] + 8) * 0.5;
      }
      pfVar14 = (float *)piVar18[1];
      fVar33 = pfVar14[3] + *pfVar14;
      fVar32 = fVar33 / (fVar33 + pfVar14[1]);
      fVar34 = fVar34 + fVar32 * (fVar29 - fVar34);
      pfVar14[2] = fVar34;
      *(float *)(piVar18[1] + 0xc) = (1.0 - fVar32) * fVar33;
    }
    uVar9 = func_0x0c486028(fVar34);
    uVar30 = func_0x0c48d444(uVar9);
    uVar5 = func_0x0c486688((int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
    func_0x0c3f4368(fVar29,*piVar18);
  }
  *(undefined1 *)(unaff_r4 + 0x11) = uVar5;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar10 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar10;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar10;
  *(float *)(unaff_r4 + 0xd00) = fVar35;
  *(float *)(unaff_r4 + 0xcfc) = fVar36;
  func_0x0c486028(fVar31);
  func_0x0c486028(fVar28);
  func_0x0c486028(fVar37);
  iStack00000000 = 0x2c7648fe;
  uStack00000004 = uVar12;
  func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6c3,0x49);
                    /* WARNING: Read-only address (ram,0x0c41c2a0) is written */
  return;
}


