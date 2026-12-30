// FUN_0c41d5ec @ 0xc41d5ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41d5ec(void)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 uVar9;
  undefined1 *puVar10;
  byte bVar11;
  undefined1 uVar12;
  uint uVar13;
  uint in_r3;
  int unaff_r4;
  int iVar14;
  float *pfVar15;
  int unaff_r5;
  undefined4 *unaff_r6;
  uint uVar16;
  undefined4 *puVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  float *pfVar22;
  uint uVar23;
  int *piVar24;
  float *pfVar25;
  float *pfVar26;
  int iVar27;
  int *piVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float unaff_s16;
  float fVar36;
  ulonglong unaff_d9;
  float fVar37;
  undefined8 unaff_d10;
  undefined8 uVar38;
  int iStack00000000;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  int in_stack_00000030;
  undefined1 uStack00000034;
  uint in_stack_00000038;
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
  
  uStack00000008 = _uStack00000034;
  uStack0000000c = in_stack_00000038;
  iStack00000000 = 0x2c76499a;
  uStack00000010 = in_r3;
  city_list_create(2,0x2c76499a,0x2c76a5fe,0x49);
  if (unaff_s16 == 120.0 || unaff_s16 < 120.0 != NAN(unaff_s16)) {
    FUN_0c4104f4(*(undefined4 *)(unaff_r5 + 0x1b8),extraout_r1,_uStack00000034,in_stack_00000038);
  }
  else {
    FUN_0c410580();
  }
  puVar10 = *(undefined1 **)(unaff_r4 + 0xcbc);
  if (puVar10[0xae] == '\0') {
    *(undefined1 *)(in_stack_00000030 + 1) = 0;
    uVar12 = 0;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x10) = 1;
    uVar12 = *puVar10;
    *(undefined1 *)(unaff_r4 + 0x11) = uVar12;
    *(undefined1 *)(unaff_r4 + 0x12) = uVar12;
    if (*(char *)(unaff_r4 + 5) == '\x02') {
      *(undefined1 *)(unaff_r4 + 0xcd8) = *puVar10;
      uVar9 = unaff_r6[1];
      *(undefined4 *)(unaff_r4 + 0xce0) = *unaff_r6;
      *(undefined4 *)(unaff_r4 + 0xce4) = uVar9;
    }
    iStack00000000 = 0x2c7648fe;
    city_list_create(2,0x2c7648fe,0x2c76a613,0x49);
    analysis_forcast_off_ui_data((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14))
    ;
    *(undefined1 *)(in_stack_00000030 + 1) = 1;
    uVar12 = *(undefined1 *)(unaff_r4 + 0x11);
  }
  *(undefined1 *)(in_stack_00000030 + 2) = uVar12;
  iVar14 = *(int *)(unaff_r4 + 0xc);
  uVar13 = iVar14 + 1;
  *(uint *)(unaff_r4 + 0xc) = uVar13;
  if (uVar13 < 0x10) {
    return;
  }
  cVar2 = *(char *)(unaff_r4 + 5);
  iVar14 = iVar14 + -0xf;
  bVar5 = *(byte *)(unaff_r4 + 4);
  if (iVar14 < 1) {
    return;
  }
  rvSw((float)(longlong)(int)unaff_r6[2],0x200add90);
  FUN_0c43efc4(0x200dbdcc);
  rvSw((float)(longlong)(int)unaff_r6[3],0x200add18);
  FUN_0c43efc4(0x200dc27c);
  rvSw((float)(longlong)(int)unaff_r6[4],0x200add68);
  FUN_0c43efc4(0x200dc72c);
  rvSw((float)(longlong)(int)unaff_r6[5],0x200add40);
  FUN_0c43efc4(0x200dcbdc);
  FUN_0c43efc4(unaff_r6[0xc],0x200dd54c);
  FUN_0c43efc4(unaff_r6[0xd],0x200dd9fc);
  FUN_0c43efc4(unaff_r6[0xe],0x200ddeac);
  if (iVar14 % 0x19 != 0) {
    return;
  }
  if (cVar2 == '\x02') {
    return;
  }
  if (cRam200d7dbc == '\0') {
    fVar35 = 0.0;
    fVar31 = (float)((ulonglong)unaff_d10 >> 0x20);
    unaff_d9 = unaff_d9 & 0xffffffff;
    pfVar15 = (float *)0x200dc218;
    pfVar22 = (float *)0x200dc6c8;
    pfVar26 = (float *)0x200dcb78;
    pfVar25 = (float *)0x200dd028;
    fVar36 = fVar35;
    fVar37 = fVar35;
    do {
      fVar29 = (float)FUN_0c48c2d4(pfVar15[1] - *pfVar15);
      fVar36 = fVar36 + fVar29;
      fVar29 = (float)FUN_0c48c2d4(pfVar22[1] - *pfVar22);
      fVar29 = (float)(unaff_d9 >> 0x20) + fVar29;
      unaff_d9 = CONCAT44(fVar29,(int)unaff_d9);
      fVar30 = (float)FUN_0c48c2d4(pfVar26[1] - *pfVar26);
      fVar37 = fVar37 + fVar30;
      fVar30 = (float)FUN_0c48c2d4(pfVar25[1] - *pfVar25);
      pfVar15 = pfVar15 + 1;
      fVar35 = fVar35 + fVar30;
      pfVar22 = pfVar22 + 1;
      pfVar26 = pfVar26 + 1;
      pfVar25 = pfVar25 + 1;
    } while (pfVar15 != (float *)0x200dc278);
    uVar13 = (uint)(fVar36 != fVar31 && fVar36 < fVar31 == (NAN(fVar36) || NAN(fVar31)));
    if (fVar29 != fVar31 && fVar29 < fVar31 == (NAN(fVar29) || NAN(fVar31))) {
      uVar13 = uVar13 + 1;
    }
    if (fVar37 != fVar31 && fVar37 < fVar31 == (NAN(fVar37) || NAN(fVar31))) {
      uVar13 = uVar13 + 1;
    }
    if (fVar35 != fVar31 && fVar35 < fVar31 == (NAN(fVar35) || NAN(fVar31))) {
      uVar13 = uVar13 + 1;
    }
    FUN_0c486028(fVar35);
    FUN_0c486028(fVar37);
    FUN_0c486028(fVar29);
    uStack00000010 = FUN_0c486028(fVar36);
    iStack00000000 = 0x2c7648a2;
    uStack00000008 = uVar13;
    city_list_create(2,0x2c7648a2,0x2c76a624,0x49);
    uStack00000008 = (uint)bVar5;
    if ((uVar13 != 0) && ((int)uVar13 <= (int)(char)bVar5)) {
      uStack00000008 = uVar13;
    }
    cRam200d7dbc = (char)uStack00000008;
    iStack00000000 = 0x2c7648a2;
    city_list_create(2,0x2c7648a2,0x2c76a64a,0x49);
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
    fVar36 = fRam200dcbdc;
    fVar37 = fRam200dc72c;
    fVar35 = fRam200dc27c;
    fVar31 = fRam200dbdcc;
    do {
      fVar31 = *pfVar15 * 0.08 + fVar31 * 0.92;
      fVar35 = pfVar15[300] * 0.08 + fVar35 * 0.92;
      fVar37 = pfVar15[600] * 0.08 + fVar37 * 0.92;
      fVar36 = pfVar15[900] * 0.08 + fVar36 * 0.92;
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
      fVar30 = *pfVar15;
      fVar29 = fVar30 - fVar31;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar23 = uVar23 + 1 & 0xff;
      }
      fVar30 = pfVar15[300];
      fVar29 = fVar30 - fVar35;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar20 = uVar20 + 1 & 0xff;
      }
      fVar30 = pfVar15[600];
      fVar29 = fVar30 - fVar37;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar16 = uVar16 + 1 & 0xff;
      }
      fVar30 = pfVar15[900];
      fVar29 = fVar30 - fVar36;
      if ((fVar29 != 4e+06 && fVar29 < 4e+06 == NAN(fVar29)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar13 = uVar13 + 1 & 0xff;
      }
      iVar14 = iVar14 + -1;
      pfVar15 = pfVar15 + 1;
    } while (iVar14 != 0);
    if (10 < uVar23 + uVar20 + uVar16 + uVar13) {
      iStack00000000 = 0x2c76a678;
      uStack00000008 = uVar20;
      uStack0000000c = uVar16;
      uStack00000010 = uVar13;
      city_list_create(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar5 = uVar23 < 6;
  if (uVar20 < 6) {
    bVar5 = bVar5 + 1;
  }
  bVar11 = bVar5 + 1;
  if (5 < uVar16) {
    bVar11 = bVar5;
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
      fVar36 = (*pfVar25 + *pfVar26 + *pfVar15 + *pfVar22) * 0.25;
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
        bVar3 = bVar5;
        if (bVar5 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar14 = (int)((float)(longlong)iVar14 + *pfVar15);
      bVar3 = bVar5 + 1;
      if (uVar13 < 6) {
LAB_0c41d472:
        iVar14 = (int)((float)(longlong)iVar14 + *pfVar22);
        bVar3 = bVar11 + 1;
      }
LAB_0c41d45a:
      fVar36 = (float)(longlong)iVar14 / (float)bVar3;
    }
    pfVar25 = pfVar25 + 1;
    *pfStack00000044 = fVar36;
    pfStack00000044 = pfStack00000044 + 1;
    pfVar26 = pfVar26 + 1;
    _uStack00000034 = _uStack00000034 + -1;
    pfVar15 = pfVar15 + 1;
    pfVar22 = pfVar22 + 1;
  } while (_uStack00000034 != 0);
  if ((uVar23 < 6) && ('\0' < cVar4)) {
    FUN_0c18788a(0x200de364,0x200dbdcc,0x4b0);
    iVar14 = 1;
    iVar27 = 0x200de814;
  }
  else {
    iVar27 = 0x200de364;
    iVar14 = 0;
  }
  if ((uVar20 < 6) && ('\x01' < cVar4)) {
    FUN_0c18788a(iVar27,0x200dc27c,0x4b0);
    iVar14 = iVar14 + 1;
    iVar27 = iVar27 + 0x4b0;
  }
  if ((uVar16 < 6) && ('\x02' < cVar4)) {
    FUN_0c18788a(iVar27,0x200dc72c,0x4b0);
    iVar14 = iVar14 + 1;
    iVar27 = iVar27 + 0x4b0;
  }
  if ((uVar13 < 6) && ('\x03' < cVar4)) {
    FUN_0c18788a(iVar27,0x200dcbdc,0x4b0);
    iVar14 = iVar14 + 1;
  }
  if (0xb < iRam200d7578) {
    FUN_0c462988(0x200dd14c,iVar14,0x200d757c,cVar2);
  }
  fVar36 = ((fRam200d757c * 256.0) / 1500.0) * (float)unaff_d9;
  if (fVar36 != 0.5 && fVar36 < 0.5 == NAN(fVar36)) {
    _uStack00000008 = FUN_0c486028(fVar36);
    iStack00000000 = 0x2c7648a2;
    city_list_create(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar37 = fRam200d7580;
  fVar36 = fRam200d757c + 0.5 + fVar36;
  uVar13 = (uint)(0.0 < fVar36) * (int)fVar36;
  uStack00000034 = (undefined1)uVar13;
  uVar13 = uVar13 & 0xff;
  uRam200dbdc4 = uStack00000034;
  if (iRam200d7578 < 0xc) {
    return;
  }
  if (in_stack_0000004c == 0) {
    return;
  }
  fVar36 = (float)*(byte *)(unaff_r4 + 0xcd8);
  fVar35 = fVar36 - (float)uVar13;
  if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
    fVar35 = -fVar35;
  }
  uVar38 = _uStack00000008;
  if ((((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) != 0)) &&
      (fVar31 = *(float *)(*(int *)(unaff_r4 + 0xcbc) + 0x20c),
      fVar31 != 0.85 && fVar31 < 0.85 == NAN(fVar31))) &&
     (fVar35 != 10.0 && fVar35 < 10.0 == NAN(fVar35))) {
    fVar35 = (float)(longlong)(int)uVar13 / fVar36 + 0.05;
    fVar36 = (float)FUN_0c3f0dec(unaff_r4 + 0x340,200);
    uVar38 = _uStack00000008;
    if ((fVar35 != 1.0 && fVar35 < 1.0 == NAN(fVar35)) &&
       (((int)((uint)(fVar36 < 1.0) << 0x1f) < 0 || (*(byte *)(unaff_r4 + 0xcd8) < 0x33)))) {
      uVar38 = FUN_0c486028(fVar36);
      iStack00000000 = 0x2c7648fe;
      _uStack00000008 = uVar38;
      city_list_create(2,0x2c7648fe,0x2c76a68e,0x49);
      fVar35 = (float)(longlong)(int)uVar13 / fVar35;
      uVar13 = (uint)(0.0 < fVar35) * (int)fVar35 & 0xff;
      iStack00000000 = 0x2c7648fe;
      city_list_create(2,0x2c7648fe,0x2c76a6a1,0x49);
      uVar38 = _uStack00000008;
    }
  }
  uStack0000000c = (uint)((ulonglong)uVar38 >> 0x20);
  if (((*(char *)(unaff_r6 + 0xf) != '\0') &&
      (uStack00000008 = (uint)*(byte *)(unaff_r4 + 0xcd8), uStack00000008 - 1 < 0x32)) &&
     (99 < uVar13)) {
    iStack00000000 = 0x2c7648fe;
    city_list_create(2,0x2c7648fe,0x2c76a6b0,0x49);
    uVar38 = CONCAT44(uStack0000000c,uStack00000008);
    uVar13 = (uint)*(byte *)(unaff_r4 + 0xcd8);
  }
  bVar5 = *(byte *)(unaff_r4 + 0x13);
  uVar16 = uVar13;
  if (bVar5 < 7) {
    bVar11 = *(byte *)(unaff_r4 + 0x11);
    fVar36 = (float)bVar5 * 0.1 + 0.2;
    fVar36 = (float)(longlong)(int)(uint)bVar11 * (1.0 - fVar36) +
             (float)(longlong)(int)uVar13 * fVar36;
    *(byte *)(unaff_r4 + 0x13) = bVar5 + 1;
    uVar16 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xff;
    if (*(char *)(unaff_r4 + 5) == '\x01') {
      iVar14 = uVar16 - bVar11;
      if (iVar14 < 5) {
        if (iVar14 + 4 < 0 == SCARRY4(iVar14,4)) goto LAB_0c41bdb2;
        cVar2 = -5;
      }
      else {
        cVar2 = '\x05';
      }
      uVar16 = (uint)(byte)(bVar11 + cVar2);
    }
  }
LAB_0c41bdb2:
  fVar36 = (float)uVar13;
  if (*(float *)(unaff_r4 + 0xcf0) == 0.0) {
    *(float *)(unaff_r4 + 0xcf0) = fVar36;
  }
  if (*(float *)(unaff_r4 + 0xcf4) == 0.0) {
    *(float *)(unaff_r4 + 0xcf4) = (float)**(byte **)(unaff_r4 + 0xcbc);
  }
  bVar11 = *(char *)(unaff_r4 + 0xcec) + 1;
  bVar5 = bVar11;
  if (99 < bVar11) {
    bVar5 = 100;
  }
  *(byte *)(unaff_r4 + 0xcec) = bVar5;
  if (bVar11 < 0x3c) {
    _uStack00000008 = uVar38;
    FUN_0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),unaff_r4 + 0x20);
    uVar9 = FUN_0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199);
    iVar27 = unaff_r4 + 0x340;
    FUN_0c18788a(*(undefined4 *)(unaff_r4 + 0xca8),uVar9,0x200);
    FUN_0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),iVar27);
    uVar9 = FUN_0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199);
    FUN_0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar9,0x200);
    puVar17 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
    FUN_0c18788a(&stack0x00000108,puVar17,800);
    iVar14 = FUN_0c44a1e0(&stack0x00000108,iVar27);
    if (iVar14 != 0) {
      puVar17 = &stack0x00000108;
    }
    uVar9 = FUN_0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar17,200,
                         *(undefined4 *)(unaff_r4 + 0xca4));
    FUN_0c414a18(*(int *)(unaff_r4 + 0xcbc) + 0xb8,uVar9,*(undefined4 *)(unaff_r4 + 0xca8),
                 *(undefined4 *)(unaff_r4 + 0xcac));
    iStack00000000 = unaff_r4 + 0x660;
    FUN_0c44a338(*(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c0),
                 *(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c4),unaff_r4 + 0x20,iVar27);
    iVar14 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar14 == 0) {
      fVar35 = 0.0;
    }
    else {
      iStack00000000 = *(int *)(iVar14 + 0x84);
      fVar35 = (float)FUN_0c40b658(*(int *)(unaff_r4 + 0xcbc) + 0xb8,iVar14,iVar14 + 0x40,
                                   *(undefined4 *)(iVar14 + 0x80));
    }
    iVar14 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar14 == 0) {
      fVar31 = 0.0;
    }
    else {
      fVar31 = (float)FUN_0c40b8a8(iVar14 + 0x40,*(undefined4 *)(iVar14 + 0x80),
                                   *(undefined4 *)(iVar14 + 0x84));
    }
    analysis_forcast_off_ui_data((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14))
    ;
    bVar5 = *(byte *)(unaff_r4 + 0xcec);
    fVar29 = (float)((uint)(0.0 < fVar35 + 0.5) * (int)(fVar35 + 0.5) & 0xff);
    in_stack_0000010c = fVar36 / 10.0;
    in_stack_00000110 = (fVar36 - fVar29) / 10.0;
    in_stack_00000114 = fVar37 - fVar31;
    in_stack_00000118 = fVar29 / 10.0;
    in_stack_00000124 = (float)bVar5 / 10.0;
    fVar30 = *(float *)(unaff_r4 + 0xce8);
    fVar29 = fVar36;
    if (fVar30 != 0.0) {
      fVar29 = fVar30 * 0.9 + fVar36 * 0.1;
    }
    *(float *)(unaff_r4 + 0xce8) = fVar29;
    uVar20 = (uint)*(byte *)(unaff_r4 + 0x11);
    in_stack_00000108 = fVar37;
    in_stack_0000011c = fVar31;
    in_stack_00000120 = fVar29 / 10.0;
    if (uVar20 != 0) {
      fVar29 = (float)uVar20;
      if ((fVar29 != fVar35 && fVar29 < fVar35 == (NAN(fVar29) || NAN(fVar35))) &&
         (fVar30 = ABS(*(float *)(unaff_r4 + 0xcf8) - fVar35),
         (int)((uint)(fVar30 / (ABS(*(float *)(unaff_r4 + 0xcf8) - fVar36) + fVar30) < 0.6) << 0x1f)
         < 0)) {
        fVar29 = (fVar29 + fVar35) * 0.5;
      }
      if (bVar5 < 0xf) {
        fVar29 = fVar35;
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
    piVar19 = piRam0c41c2a4;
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
    fVar29 = (float)FixedToFP(iVar14 * 10,0x20,0x20,10,0,0);
    uVar38 = _uStack00000008;
    if ((((float)(longlong)(int)uVar13 < fVar29 ==
          (NAN((float)(longlong)(int)uVar13) || NAN(fVar29))) && (uVar13 < 0xaa)) && (5 < bVar5)) {
      fVar30 = *(float *)(unaff_r4 + 0xcf8);
      if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
        uVar16 = (uint)(0.0 < fVar29) * (int)fVar29 & 0xff;
      }
      else {
        fVar34 = (float)uVar20 - fVar29;
        iVar14 = (uint)(fVar34 < 10.0) << 0x1f;
        if (-1 < iVar14) {
          fVar30 = fVar30 - fVar34 / 5.0;
        }
        if (iVar14 < 0) {
          fVar30 = (float)((uint)(0.0 < fVar29) * (int)fVar29);
        }
        if (-1 < iVar14) {
          fVar30 = (float)((uint)(0.0 < fVar30) * (int)fVar30);
        }
        uVar16 = (uint)fVar30 & 0xff;
        if ((((int)((uint)(fVar36 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar34 < 0.0) << 0x1f) < 0)) && (uVar20 != 0)) {
          uVar16 = uVar20;
        }
      }
    }
  }
  else {
    fVar29 = -1.0;
    fVar35 = fVar36;
    fVar31 = fVar37;
  }
  piVar19 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar19 == (int *)0x0) {
    bVar5 = 0;
  }
  else {
    fVar30 = (float)uVar16;
    iVar14 = *(int *)(*piVar19 + 4);
    _uStack00000008 = uVar38;
    if (iVar14 == 0) {
      *(float *)(piVar19[1] + 8) = fVar30;
      fVar34 = fVar30;
    }
    else {
      if (iVar14 < 6) {
        fVar34 = *(float *)(piVar19[1] + 8);
      }
      else {
        fVar34 = 0.0;
        iVar27 = iVar14 + -5;
        while (iVar14 != iVar27 + 1) {
          fVar32 = (float)FUN_0c3f44bc(*piVar19,iVar27);
          fVar34 = fVar34 + fVar32;
          iVar27 = iVar27 + 1;
        }
        fVar34 = fVar34 * 0.125 + *(float *)(piVar19[1] + 8) * 0.5;
      }
      pfVar15 = (float *)piVar19[1];
      fVar33 = pfVar15[3] + *pfVar15;
      fVar32 = fVar33 / (fVar33 + pfVar15[1]);
      fVar34 = fVar34 + fVar32 * (fVar30 - fVar34);
      pfVar15[2] = fVar34;
      *(float *)(piVar19[1] + 0xc) = (1.0 - fVar32) * fVar33;
    }
    uVar9 = FUN_0c486028(fVar34);
    uVar38 = FUN_0c48d444(uVar9);
    bVar5 = FUN_0c486688((int)uVar38,(int)((ulonglong)uVar38 >> 0x20));
    analysis_forcast_off_ui_data(fVar30,*piVar19);
    uVar38 = _uStack00000008;
  }
  *(byte *)(unaff_r4 + 0x11) = bVar5;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar11 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar11;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar11;
  *(float *)(unaff_r4 + 0xd00) = fVar35;
  *(float *)(unaff_r4 + 0xcfc) = fVar36;
  _uStack00000008 = uVar38;
  FUN_0c486028(fVar31);
  FUN_0c486028(fVar29);
  uStack00000010 = FUN_0c486028(fVar37);
  iStack00000000 = 0x2c7648fe;
  uStack00000008 = uVar16;
  uStack0000000c = (uint)bVar5;
  city_list_create(2,0x2c7648fe,0x2c76a6c3,0x49);
  return;
}


