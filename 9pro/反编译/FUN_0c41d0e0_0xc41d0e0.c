//  @ 0xc41d0e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41d0e0(void)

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
  undefined4 uVar9;
  byte bVar10;
  byte *pbVar11;
  byte bVar12;
  byte in_r3;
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
  int *piVar20;
  float *pfVar21;
  uint uVar22;
  int *piVar23;
  float *pfVar24;
  float *pfVar25;
  uint uVar26;
  int iVar27;
  int *piVar28;
  undefined4 in_fpscr;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float in_s15;
  float fVar36;
  float fVar37;
  float unaff_s16;
  float fVar38;
  ulonglong unaff_d9;
  undefined8 unaff_d10;
  int iStack00000000;
  uint uStack00000004;
  int in_stack_00000030;
  undefined1 uStack00000034;
  int in_stack_00000038;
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
  
  bVar10 = (byte)((uint)in_fpscr >> 0x18);
  *unaff_r5 = in_r3;
  if ((!(bool)(bVar10 >> 6 & 1) && bVar10 >> 7 == (bVar10 >> 4 & 1)) &&
     (unaff_s16 != 80.0 && unaff_s16 < 80.0 == NAN(unaff_s16))) {
    *unaff_r5 = (0.0 < in_s15) * (char)(int)in_s15;
  }
  fVar38 = (float)(unaff_d9 >> 0x20);
  if ((0x8c < *unaff_r5) && ((int)((uint)(fVar38 < 0.8) << 0x1f) < 0)) {
    fVar36 = (float)FixedToFP((uint)*unaff_r5,0x20,0x20,1,0,0);
    *unaff_r5 = (0.0 < fVar36) * (char)(int)fVar36 + 5;
  }
  unaff_r5[0xae] = 1;
  uStack00000004 = (uint)*unaff_r5;
  iStack00000000 = 0x2c76499a;
  func_0x0c18b3e0(2,0x2c76499a,0x2c76a56e,0x49);
  if (unaff_r5[0xae] == 0) {
    if (unaff_r5[8] == 0xc) {
      iStack00000000 = 0x2c76499a;
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a5fe,0x49);
      uVar9 = extraout_r1_00;
      if (unaff_s16 == 120.0 || unaff_s16 < 120.0 != NAN(unaff_s16)) goto LAB_0c41d0be;
      FUN_0c410580();
    }
  }
  else {
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1c8));
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1cc));
    func_0x0c486028();
    iStack00000000 = 0x2c76499a;
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a555,0x49);
    bVar10 = *unaff_r5;
    uVar13 = (uint)bVar10;
    if (uVar13 < 0x29) {
      uStack00000004 = uVar13;
      if (unaff_r5[0xb5] == 2) {
        if (unaff_r5[0xb6] == 0) {
          uVar9 = 0x2c76a5d8;
          goto LAB_0c41d3c4;
        }
        iStack00000000 = 0x2c76499a;
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a5c4,0x49);
        if (fVar38 != 0.9 && fVar38 < 0.9 == NAN(fVar38)) goto LAB_0c41d0a2;
      }
      else {
        uVar9 = 0x2c76a5b5;
LAB_0c41d3c4:
        iStack00000000 = 0x2c76499a;
        func_0x0c18b3e0(2,0x2c76499a,uVar9,0x49);
      }
      bVar10 = (byte)((uVar13 & 0x7f) << 1);
    }
LAB_0c41d0a2:
    *unaff_r5 = bVar10;
    iStack00000000 = 0x2c76499a;
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a5e9,0x49);
    uVar9 = extraout_r1;
LAB_0c41d0be:
    FUN_0c4104f4(*(undefined4 *)(unaff_r5 + 0x1b8),uVar9,_uStack00000034,in_stack_00000038);
  }
  pbVar11 = *(byte **)(unaff_r4 + 0xcbc);
  if (pbVar11[0xae] == 0) {
    *(undefined1 *)(in_stack_00000030 + 1) = 0;
    uVar5 = 0;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x10) = 1;
    bVar10 = *pbVar11;
    uStack00000004 = (uint)bVar10;
    *(byte *)(unaff_r4 + 0x11) = bVar10;
    *(byte *)(unaff_r4 + 0x12) = bVar10;
    if (*(char *)(unaff_r4 + 5) == '\x02') {
      *(byte *)(unaff_r4 + 0xcd8) = *pbVar11;
      uVar9 = unaff_r6[1];
      *(undefined4 *)(unaff_r4 + 0xce0) = *unaff_r6;
      *(undefined4 *)(unaff_r4 + 0xce4) = uVar9;
    }
    iStack00000000 = 0x2c7648fe;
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
  bVar10 = *(byte *)(unaff_r4 + 4);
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
    fVar32 = (float)((ulonglong)unaff_d10 >> 0x20);
    unaff_d9 = unaff_d9 & 0xffffffff;
    pfVar15 = (float *)0x200dc218;
    pfVar21 = (float *)0x200dc6c8;
    pfVar25 = (float *)0x200dcb78;
    pfVar24 = (float *)0x200dd028;
    fVar38 = fVar37;
    fVar36 = fVar37;
    do {
      fVar29 = (float)func_0x0c48c2d4(pfVar15[1] - *pfVar15);
      fVar38 = fVar38 + fVar29;
      fVar29 = (float)func_0x0c48c2d4(pfVar21[1] - *pfVar21);
      fVar29 = (float)(unaff_d9 >> 0x20) + fVar29;
      unaff_d9 = CONCAT44(fVar29,(int)unaff_d9);
      fVar30 = (float)func_0x0c48c2d4(pfVar25[1] - *pfVar25);
      fVar36 = fVar36 + fVar30;
      fVar30 = (float)func_0x0c48c2d4(pfVar24[1] - *pfVar24);
      pfVar15 = pfVar15 + 1;
      fVar37 = fVar37 + fVar30;
      pfVar21 = pfVar21 + 1;
      pfVar25 = pfVar25 + 1;
      pfVar24 = pfVar24 + 1;
    } while (pfVar15 != (float *)0x200dc278);
    uVar13 = (uint)(fVar38 != fVar32 && fVar38 < fVar32 == (NAN(fVar38) || NAN(fVar32)));
    if (fVar29 != fVar32 && fVar29 < fVar32 == (NAN(fVar29) || NAN(fVar32))) {
      uVar13 = uVar13 + 1;
    }
    if (fVar36 != fVar32 && fVar36 < fVar32 == (NAN(fVar36) || NAN(fVar32))) {
      uVar13 = uVar13 + 1;
    }
    if (fVar37 != fVar32 && fVar37 < fVar32 == (NAN(fVar37) || NAN(fVar32))) {
      uVar13 = uVar13 + 1;
    }
    func_0x0c486028(fVar37);
    func_0x0c486028(fVar36);
    func_0x0c486028(fVar29);
    func_0x0c486028(fVar38);
    uVar26 = (uint)(char)bVar10;
    iStack00000000 = 0x2c7648a2;
    uStack00000004 = uVar26;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a624,0x49);
    uVar16 = (uint)bVar10;
    if ((uVar13 != 0) && ((int)uVar13 <= (int)uVar26)) {
      uVar16 = uVar13;
    }
    cRam200d7dbc = (char)uVar16;
    iStack00000000 = 0x2c7648a2;
    uStack00000004 = uVar26;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a64a,0x49);
  }
  cVar4 = cRam200d7dbc;
  iRam200d7578 = iRam200d7578 + 1;
  if (cRam200d7dbc < '\x04') {
    uVar13 = 0;
    uVar16 = uVar13;
    uVar26 = uVar13;
    uVar22 = uVar13;
  }
  else {
    iVar14 = 299;
    pfVar15 = (float *)0x200dbdd0;
    fVar38 = fRam200dcbdc;
    fVar36 = fRam200dc72c;
    fVar37 = fRam200dc27c;
    fVar32 = fRam200dbdcc;
    do {
      fVar32 = *pfVar15 * 0.08 + fVar32 * 0.92;
      fVar37 = pfVar15[300] * 0.08 + fVar37 * 0.92;
      fVar36 = pfVar15[600] * 0.08 + fVar36 * 0.92;
      fVar38 = pfVar15[900] * 0.08 + fVar38 * 0.92;
      iVar14 = iVar14 + -1;
      pfVar15 = pfVar15 + 1;
    } while (iVar14 != 0);
    iVar14 = 300;
    uVar13 = 0;
    uVar16 = 0;
    uVar26 = 0;
    uVar22 = 0;
    pfVar15 = (float *)0x200dbdcc;
    do {
      fVar30 = *pfVar15;
      fVar29 = fVar30 - fVar32;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar22 = uVar22 + 1 & 0xff;
      }
      fVar30 = pfVar15[300];
      fVar29 = fVar30 - fVar37;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar26 = uVar26 + 1 & 0xff;
      }
      fVar30 = pfVar15[600];
      fVar29 = fVar30 - fVar36;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar16 = uVar16 + 1 & 0xff;
      }
      fVar30 = pfVar15[900];
      fVar29 = fVar30 - fVar38;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar13 = uVar13 + 1 & 0xff;
      }
      iVar14 = iVar14 + -1;
      pfVar15 = pfVar15 + 1;
    } while (iVar14 != 0);
    if (10 < uVar22 + uVar26 + uVar16 + uVar13) {
      iStack00000000 = 0x2c76a678;
      uStack00000004 = uVar22;
      func_0x0c18b3e0(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar10 = uVar22 < 6;
  if (uVar26 < 6) {
    bVar10 = bVar10 + 1;
  }
  bVar12 = bVar10 + 1;
  if (5 < uVar16) {
    bVar12 = bVar10;
  }
  _uStack00000034 = 300;
  pfStack00000044 = (float *)0x200dd09c;
  pfVar24 = (float *)0x200dbdcc;
  pfVar25 = (float *)0x200dc27c;
  pfVar15 = (float *)0x200dc72c;
  pfVar21 = (float *)0x200dcbdc;
  do {
    if (cVar4 < '\x04') {
LAB_0c41bb06:
      fVar38 = (*pfVar24 + *pfVar25 + *pfVar15 + *pfVar21) * 0.25;
    }
    else {
      if (uVar22 < 6) {
        iVar14 = (int)(*pfVar24 + 0.0);
      }
      else {
        iVar14 = 0;
      }
      if (uVar26 < 6) {
        iVar14 = (int)((float)(longlong)iVar14 + *pfVar25);
      }
      if (5 < uVar16) {
        if (uVar13 < 6) goto LAB_0c41d472;
        bVar3 = bVar10;
        if (bVar10 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar14 = (int)((float)(longlong)iVar14 + *pfVar15);
      bVar3 = bVar10 + 1;
      if (uVar13 < 6) {
LAB_0c41d472:
        iVar14 = (int)((float)(longlong)iVar14 + *pfVar21);
        bVar3 = bVar12 + 1;
      }
LAB_0c41d45a:
      fVar38 = (float)(longlong)iVar14 / (float)bVar3;
    }
    pfVar24 = pfVar24 + 1;
    *pfStack00000044 = fVar38;
    pfStack00000044 = pfStack00000044 + 1;
    pfVar25 = pfVar25 + 1;
    _uStack00000034 = _uStack00000034 + -1;
    pfVar15 = pfVar15 + 1;
    pfVar21 = pfVar21 + 1;
  } while (_uStack00000034 != 0);
  if ((uVar22 < 6) && ('\0' < cVar4)) {
    func_0x0c18788a(0x200de364,0x200dbdcc,0x4b0);
    iVar14 = 1;
    iVar27 = 0x200de814;
  }
  else {
    iVar27 = 0x200de364;
    iVar14 = 0;
  }
  if ((uVar26 < 6) && ('\x01' < cVar4)) {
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
    iStack00000000 = 0x2c7648a2;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar36 = fRam200d7580;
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
      (fVar32 = *(float *)(*(int *)(unaff_r4 + 0xcbc) + 0x20c),
      fVar32 != 0.85 && fVar32 < 0.85 == NAN(fVar32))) &&
     (fVar37 != 10.0 && fVar37 < 10.0 == NAN(fVar37))) {
    fVar37 = (float)(longlong)(int)uVar13 / fVar38 + 0.05;
    fVar38 = (float)func_0x0c3f0dec(unaff_r4 + 0x340,200);
    if ((fVar37 != 1.0 && fVar37 < 1.0 == NAN(fVar37)) &&
       (((int)((uint)(fVar38 < 1.0) << 0x1f) < 0 || (*(byte *)(unaff_r4 + 0xcd8) < 0x33)))) {
      func_0x0c486028(fVar38);
      iStack00000000 = 0x2c7648fe;
      uStack00000004 = uVar13;
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a68e,0x49);
      fVar37 = (float)(longlong)(int)uVar13 / fVar37;
      uVar13 = (uint)(0.0 < fVar37) * (int)fVar37 & 0xff;
      iStack00000000 = 0x2c7648fe;
      uStack00000004 = uVar13;
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6a1,0x49);
    }
  }
  if (((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) - 1 < 0x32)) &&
     (99 < uVar13)) {
    iStack00000000 = 0x2c7648fe;
    uStack00000004 = uVar13;
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6b0,0x49);
    uVar13 = (uint)*(byte *)(unaff_r4 + 0xcd8);
  }
  bVar10 = *(byte *)(unaff_r4 + 0x13);
  uVar16 = uVar13;
  if (bVar10 < 7) {
    bVar12 = *(byte *)(unaff_r4 + 0x11);
    fVar38 = (float)bVar10 * 0.1 + 0.2;
    fVar38 = (float)(longlong)(int)(uint)bVar12 * (1.0 - fVar38) +
             (float)(longlong)(int)uVar13 * fVar38;
    *(byte *)(unaff_r4 + 0x13) = bVar10 + 1;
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
  bVar10 = bVar12;
  if (99 < bVar12) {
    bVar10 = 100;
  }
  *(byte *)(unaff_r4 + 0xcec) = bVar10;
  if (bVar12 < 0x3c) {
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),unaff_r4 + 0x20);
    uVar9 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199)
    ;
    iVar27 = unaff_r4 + 0x340;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xca8),uVar9,0x200);
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),iVar27);
    uVar9 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199)
    ;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar9,0x200);
    puVar17 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
    func_0x0c18788a(&stack0x00000108,puVar17,800);
    iVar14 = func_0x0c44a1e0(&stack0x00000108,iVar27);
    if (iVar14 != 0) {
      puVar17 = &stack0x00000108;
    }
    uVar9 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar17,200,
                            *(undefined4 *)(unaff_r4 + 0xca4));
    FUN_0c414a18(*(int *)(unaff_r4 + 0xcbc) + 0xb8,uVar9,*(undefined4 *)(unaff_r4 + 0xca8),
                 *(undefined4 *)(unaff_r4 + 0xcac));
    iVar14 = *(int *)(unaff_r4 + 0xcbc);
    uStack00000004 = iVar14 + 0x1b0;
    iStack00000000 = unaff_r4 + 0x660;
    func_0x0c44a338(*(undefined4 *)(iVar14 + 0x1c0),*(undefined4 *)(iVar14 + 0x1c4),unaff_r4 + 0x20,
                    iVar27);
    iVar14 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar14 == 0) {
      fVar37 = 0.0;
    }
    else {
      iStack00000000 = *(int *)(iVar14 + 0x84);
      fVar37 = (float)FUN_0c40b658(*(int *)(unaff_r4 + 0xcbc) + 0xb8,iVar14,iVar14 + 0x40,
                                   *(undefined4 *)(iVar14 + 0x80));
    }
    iVar14 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar14 == 0) {
      fVar32 = 0.0;
    }
    else {
      fVar32 = (float)FUN_0c40b8a8(iVar14 + 0x40,*(undefined4 *)(iVar14 + 0x80),
                                   *(undefined4 *)(iVar14 + 0x84));
    }
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    bVar10 = *(byte *)(unaff_r4 + 0xcec);
    fVar29 = (float)((uint)(0.0 < fVar37 + 0.5) * (int)(fVar37 + 0.5) & 0xff);
    in_stack_0000010c = fVar38 / 10.0;
    in_stack_00000110 = (fVar38 - fVar29) / 10.0;
    in_stack_00000114 = fVar36 - fVar32;
    in_stack_00000118 = fVar29 / 10.0;
    in_stack_00000124 = (float)bVar10 / 10.0;
    fVar30 = *(float *)(unaff_r4 + 0xce8);
    fVar29 = fVar38;
    if (fVar30 != 0.0) {
      fVar29 = fVar30 * 0.9 + fVar38 * 0.1;
    }
    *(float *)(unaff_r4 + 0xce8) = fVar29;
    uVar26 = (uint)*(byte *)(unaff_r4 + 0x11);
    in_stack_00000108 = fVar36;
    in_stack_0000011c = fVar32;
    in_stack_00000120 = fVar29 / 10.0;
    if (uVar26 != 0) {
      fVar29 = (float)uVar26;
      if ((fVar29 != fVar37 && fVar29 < fVar37 == (NAN(fVar29) || NAN(fVar37))) &&
         (fVar30 = ABS(*(float *)(unaff_r4 + 0xcf8) - fVar37),
         (int)((uint)(fVar30 / (ABS(*(float *)(unaff_r4 + 0xcf8) - fVar38) + fVar30) < 0.6) << 0x1f)
         < 0)) {
        fVar29 = (fVar29 + fVar37) * 0.5;
      }
      if (bVar10 < 0xf) {
        fVar29 = fVar37;
      }
      in_stack_00000118 = fVar29 / 10.0;
    }
    iVar14 = 8;
    pfVar15 = &stack0x00000108;
    puVar6 = (undefined2 *)&stack0x000000c8;
    do {
      fVar29 = *pfVar15;
      pfVar15 = pfVar15 + 1;
      uVar7 = 0x8000;
      if (-1 < (int)((uint)(fVar29 < -32.0) << 0x1f)) {
        if (fVar29 < 31.99 == NAN(fVar29)) {
          uVar7 = 0x7fff;
        }
        else {
          uVar9 = FPToFixed(fVar29,0x20,0x20,10,0,3);
          uVar7 = (short)uVar9;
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
    piVar20 = piRam0c41c2b8;
    piVar23 = _FUN_0c41c2b4;
    piVar28 = (int *)0x2c76abe4;
    do {
      iVar27 = 0;
      do {
        iVar8 = *piVar23;
        if (*(short *)(&stack0x000000c8 + (uint)*(byte *)(*piVar18 + iVar27) * 2) <=
            *(short *)(*piVar19 + iVar27 * 2)) {
          iVar8 = *piVar28;
        }
        pcVar1 = (char *)(iVar8 + iVar27);
        iVar27 = (int)*pcVar1;
      } while (-1 < iVar27);
      iVar14 = (int)(short)(*(short *)(*piVar20 + (char)(*pcVar1 + '\x01') * -2) + (short)iVar14);
      in_stack_00000038 = in_stack_00000038 + -1;
      piVar19 = piVar19 + 1;
      piVar18 = piVar18 + 1;
      piVar20 = piVar20 + 1;
      piVar23 = piVar23 + 1;
      piVar28 = piVar28 + 1;
    } while (in_stack_00000038 != 0);
    fVar29 = (float)FixedToFP(iVar14 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)uVar13 < fVar29 ==
          (NAN((float)(longlong)(int)uVar13) || NAN(fVar29))) && (uVar13 < 0xaa)) && (5 < bVar10)) {
      fVar30 = *(float *)(unaff_r4 + 0xcf8);
      if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
        uVar16 = (uint)(0.0 < fVar29) * (int)fVar29 & 0xff;
      }
      else {
        fVar35 = (float)uVar26 - fVar29;
        iVar14 = (uint)(fVar35 < 10.0) << 0x1f;
        if (-1 < iVar14) {
          fVar30 = fVar30 - fVar35 / 5.0;
        }
        if (iVar14 < 0) {
          fVar30 = (float)((uint)(0.0 < fVar29) * (int)fVar29);
        }
        if (-1 < iVar14) {
          fVar30 = (float)((uint)(0.0 < fVar30) * (int)fVar30);
        }
        uVar16 = (uint)fVar30 & 0xff;
        if ((((int)((uint)(fVar38 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar35 < 0.0) << 0x1f) < 0)) && (uVar26 != 0)) {
          uVar16 = uVar26;
        }
      }
    }
  }
  else {
    fVar29 = -1.0;
    fVar37 = fVar38;
    fVar32 = fVar36;
  }
  piVar19 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar19 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    fVar30 = (float)uVar16;
    iVar14 = *(int *)(*piVar19 + 4);
    if (iVar14 == 0) {
      *(float *)(piVar19[1] + 8) = fVar30;
      fVar35 = fVar30;
    }
    else {
      if (iVar14 < 6) {
        fVar35 = *(float *)(piVar19[1] + 8);
      }
      else {
        fVar35 = 0.0;
        iVar27 = iVar14 + -5;
        while (iVar14 != iVar27 + 1) {
          fVar33 = (float)func_0x0c3f44bc(*piVar19,iVar27);
          fVar35 = fVar35 + fVar33;
          iVar27 = iVar27 + 1;
        }
        fVar35 = fVar35 * 0.125 + *(float *)(piVar19[1] + 8) * 0.5;
      }
      pfVar15 = (float *)piVar19[1];
      fVar34 = pfVar15[3] + *pfVar15;
      fVar33 = fVar34 / (fVar34 + pfVar15[1]);
      fVar35 = fVar35 + fVar33 * (fVar30 - fVar35);
      pfVar15[2] = fVar35;
      *(float *)(piVar19[1] + 0xc) = (1.0 - fVar33) * fVar34;
    }
    uVar9 = func_0x0c486028(fVar35);
    uVar31 = func_0x0c48d444(uVar9);
    uVar5 = func_0x0c486688((int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
    func_0x0c3f4368(fVar30,*piVar19);
  }
  *(undefined1 *)(unaff_r4 + 0x11) = uVar5;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar10 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar10;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar10;
  *(float *)(unaff_r4 + 0xd00) = fVar37;
  *(float *)(unaff_r4 + 0xcfc) = fVar38;
  func_0x0c486028(fVar32);
  func_0x0c486028(fVar29);
  func_0x0c486028(fVar36);
  iStack00000000 = 0x2c7648fe;
  uStack00000004 = uVar13;
  func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6c3,0x49);
                    /* WARNING: Read-only address (ram,0x0c41c2a0) is written */
  return;
}


