// FUN_0c415114 @ 0xc415114  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c415114(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  char cVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined1 uVar17;
  short sVar18;
  ushort uVar19;
  undefined2 uVar20;
  uint uVar21;
  uint uVar22;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  byte bVar23;
  undefined4 unaff_r8;
  int iVar24;
  byte bVar25;
  uint unaff_r10;
  int iVar26;
  int unaff_r11;
  float *pfVar27;
  bool bVar28;
  bool bVar29;
  undefined8 uVar30;
  float fVar31;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float extraout_s15;
  float fVar36;
  undefined8 unaff_d8;
  float fVar37;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar38;
  char in_stack_0000007c;
  float in_stack_0000008c;
  byte bStack00000090;
  char cStack00000091;
  
  uVar30 = CONCAT44(param_2,unaff_r8);
  while( true ) {
    uVar38 = FUN_0c486028(*(undefined4 *)(unaff_r11 + 0x2b0));
    FUN_0c485d6c((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(int)uVar38,
                 (int)((ulonglong)uVar38 >> 0x20));
    uVar3 = FUN_0c4866c8();
    *(undefined4 *)(unaff_r11 + 0x2b0) = uVar3;
    unaff_r10 = unaff_r10 + 1 & 0xff;
    uVar21 = (uint)*(byte *)(unaff_r4 + 0x600);
    if (0x40 < uVar21) {
      uVar21 = 0x41;
    }
    fVar37 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (uVar21 <= unaff_r10) break;
    iVar9 = unaff_r4 + unaff_r10 * 4;
    fVar36 = *(float *)(iVar9 + 0x1b0);
    if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
      fVar36 = -fVar36;
    }
    fVar36 = fVar36 / fVar37;
    unaff_d8 = CONCAT44(fVar37,fVar36);
    *(float *)(iVar9 + 0x1b0) = fVar36;
    uVar3 = FUN_0c486028(((float)unaff_d10 - fVar36) + (float)((ulonglong)unaff_d10 >> 0x20));
    uVar30 = FUN_0c48f1e8(uVar3);
    uVar38 = FUN_0c486028(-fVar36);
    uVar30 = FUN_0c4860d8((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar30,
                          (int)((ulonglong)uVar30 >> 0x20));
    unaff_r11 = unaff_r4 + (uint)*(byte *)(unaff_r4 + 0x5e6) * 4;
  }
  if (*(char *)(unaff_r4 + 0x5e7) == '\x01') {
    fVar36 = (*(float *)(unaff_r4 + 0x2b4) + (float)((ulonglong)unaff_d9 >> 0x20) +
              *(float *)(unaff_r4 + 0x2b8) + *(float *)(unaff_r4 + 700) +
             *(float *)(unaff_r4 + 0x2c0)) - 51.0517;
  }
  else {
    fVar36 = 0.0;
  }
  cVar12 = '\x03';
  fVar31 = (float)unaff_d9;
  _bStack00000090 = 0;
  iVar9 = 0;
  pfVar27 = (float *)(unaff_r4 + 0x1b8);
  do {
    fVar33 = pfVar27[1];
    iVar24 = iVar9;
    if ((((int)((uint)(*pfVar27 < fVar33) << 0x1f) < 0) &&
        (fVar33 < pfVar27[2] == (NAN(fVar33) || NAN(pfVar27[2])))) &&
       (fVar33 != 0.35 && fVar33 < 0.35 == NAN(fVar33))) {
      bVar25 = 0;
      pcVar5 = (char *)&stack0x00000090;
      do {
        iVar26 = (int)(char)bVar25;
        uVar21 = (uint)bVar25;
        if (iVar9 <= iVar26) {
          iVar26 = iVar9;
          if (iVar9 < 4) goto LAB_0c41517c;
          goto LAB_0c415196;
        }
        bVar25 = bVar25 + 1;
        fVar34 = *(float *)(unaff_r4 + *pcVar5 * 4 + 0x1b0);
        pcVar5 = pcVar5 + 1;
      } while (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34)));
      uVar21 = 3 - uVar21 & 0xff;
      iVar10 = 3 - uVar21;
      iVar6 = 4 - uVar21;
      if (3 < iVar26) {
        iVar10 = 3;
        iVar6 = 4;
        uVar21 = 0;
      }
      func_0x0c434b28(&stack0x00000090 + iVar6,&stack0x00000090 + iVar10,uVar21);
LAB_0c41517c:
      if (iVar9 < 4) {
        iVar24 = iVar9 + 1;
      }
      *(char *)((int)&stack0x00000090 + iVar26) = cVar12;
      if (iVar9 < 4) {
        iVar24 = (int)(char)iVar24;
      }
    }
LAB_0c415196:
    cVar12 = cVar12 + '\x01';
    iVar9 = iVar24;
    pfVar27 = pfVar27 + 1;
  } while (cVar12 != '@');
  bVar25 = *(byte *)(unaff_r4 + 0x5fe);
  uVar13 = (uint)bVar25;
  uVar21 = (uint)*(ushort *)(unaff_r4 + 0x630);
  puVar8 = (undefined1 *)(uVar13 * 4 + 0x5e9 + unaff_r4);
  pbVar14 = &stack0x00000090;
  do {
    puVar8 = puVar8 + 1;
    *puVar8 = (char)(int)((float)(longlong)(int)(uVar21 * (int)(char)*pbVar14) * 60.0 * 0.00390625);
    pbVar14 = pbVar14 + 1;
  } while ((undefined1 *)(unaff_r4 + 0x5ed + uVar13 * 4) != puVar8);
  *(char *)(unaff_r4 + uVar13 + 0x5fa) = (char)iVar24;
  fVar33 = *(float *)(unaff_r4 + 0x2c8);
  if (uVar13 < 3) {
    cVar12 = bVar25 + 1;
  }
  else {
    cVar12 = '\0';
  }
  *(char *)(unaff_r4 + 0x5fe) = cVar12;
  if (fVar33 == -1000.0) {
    iVar9 = 0;
  }
  else {
    fVar34 = fVar33 - (float)(longlong)
                             (int)(short)(int)((float)(longlong)
                                                      (int)(uVar21 * (int)(char)bStack00000090) *
                                               60.0 * 0.00390625);
    if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
      fVar34 = -fVar34;
    }
    iVar9 = 0;
    iVar26 = (int)(short)(int)fVar34;
    pbVar14 = &stack0x00000090;
    for (cVar12 = '\x01'; cVar12 < iVar24; cVar12 = cVar12 + '\x01') {
      pbVar14 = pbVar14 + 1;
      fVar32 = fVar33 - (float)(longlong)
                               (int)(short)(int)((float)(longlong)
                                                        (int)(uVar21 * (int)(char)*pbVar14) * 60.0 *
                                                0.00390625);
      fVar35 = (float)(longlong)iVar26;
      fVar34 = fVar32;
      if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
        fVar34 = -fVar32;
      }
      if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34))) {
        if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
          fVar32 = -fVar32;
        }
        iVar26 = (int)(short)(int)fVar32;
        iVar9 = (int)cVar12;
      }
    }
  }
  *(char *)((uint)*(byte *)(unaff_r4 + 0x5e6) + unaff_r4 + 0x2c3) =
       (char)(int)((float)(longlong)(int)(uVar21 * *(byte *)((int)&stack0x00000090 + iVar9)) * 60.0
                  * 0.00390625);
  if (*(char *)(unaff_r4 + 0x2c7) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x2c8) = 0xc47a0000;
  }
  else {
    fVar33 = 0.0;
    _bStack00000090 = 0;
    pbVar14 = (byte *)(unaff_r4 + 0x2c3);
    pbVar4 = &stack0x00000090;
    do {
      pbVar14 = pbVar14 + 1;
      fVar33 = fVar33 + (float)*pbVar14;
      *pbVar4 = *pbVar14;
      pbVar4 = pbVar4 + 1;
    } while ((byte *)(unaff_r4 + 0x2c7) != pbVar14);
    fVar34 = (float)(longlong)(int)(_bStack00000090 & 0xff) - fVar33 * 0.25;
    cVar12 = '\x03';
    fVar34 = fVar34 * fVar34;
    pbVar14 = &stack0x00000090;
    do {
      pbVar14 = pbVar14 + 1;
      cVar12 = cVar12 + -1;
      fVar35 = (float)*pbVar14 - fVar33 * 0.25;
      fVar34 = fVar34 + fVar35 * fVar35;
    } while (cVar12 != '\0');
    fVar33 = (float)FUN_0c487eb0(fVar34 * 0.25);
    func_0x0c4349c0(&stack0x00000090,0,0x40);
    pcVar5 = (char *)(unaff_r4 + 0x5f9);
    pbVar14 = (byte *)(unaff_r4 + 0x5e9);
    uVar21 = 0;
    do {
      bVar25 = (byte)uVar21;
      uVar13 = 0;
      pcVar5 = pcVar5 + 1;
      cVar12 = *pcVar5;
      pbVar4 = pbVar14;
      while( true ) {
        if ((int)cVar12 <= (int)uVar13) break;
        pbVar4 = pbVar4 + 1;
        *(float *)((int)&stack0x00000090 + (uVar21 + (uVar13 & 0xff) & 0xff) * 4) = (float)*pbVar4;
        uVar13 = (uint)(char)((char)uVar13 + '\x01');
      }
      if (-1 < cVar12) {
        bVar25 = bVar25 + cVar12;
      }
      uVar21 = (uint)bVar25;
      pbVar14 = pbVar14 + 4;
    } while ((char *)(unaff_r4 + 0x5fd) != pcVar5);
    FUN_0c3f11b8(&stack0x00000090);
    uVar21 = (uint)(bVar25 >> 1);
    if ((bVar25 & 1) == 0) {
      fVar34 = (*(float *)(&stack0x00000094 + uVar21 * 4) +
               *(float *)((int)&stack0x00000090 + uVar21 * 4)) * 0.5;
    }
    else {
      fVar34 = *(float *)((int)&stack0x00000090 + uVar21 * 4);
    }
    uVar21 = (uint)*(ushort *)(unaff_r4 + 0x5dc);
    *(float *)(unaff_r4 + 0x2c8) = fVar34;
    if (((int)(uVar21 << 0x1f) < 0) || (uVar21 < 2)) {
      uVar13 = uVar21;
      if (0x32 < uVar21) {
        uVar13 = 0;
      }
      if (0x32 < uVar21) {
        *(uint *)(unaff_r4 + 0x5dc) = uVar13;
      }
    }
    else {
      fVar35 = fVar34 - *(float *)(unaff_r4 + 0x5d8);
      if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
        fVar35 = -fVar35;
      }
      fVar35 = fVar35 / 1.2;
      if ((fVar35 == 6.6 || fVar35 < 6.6 != NAN(fVar35)) || (*(uint *)(*unaff_r5 + 0xc) < 8)) {
        if (*(ushort *)(unaff_r4 + 0x5de) < 0xb) goto LAB_0c4154ba;
        sVar18 = 0;
      }
      else {
        sVar18 = *(ushort *)(unaff_r4 + 0x5de) + 1;
      }
      *(short *)(unaff_r4 + 0x5de) = sVar18;
    }
LAB_0c4154ba:
    if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0x5dc) << 0x1f)) {
      *(float *)(unaff_r4 + 0x5d8) = fVar34;
    }
    *(ushort *)(unaff_r4 + 0x5dc) = *(ushort *)(unaff_r4 + 0x5dc) + 1;
    if ((*(int *)(unaff_r4 + 0x14) == *(int *)(*unaff_r5 + 0xc)) || (*(int *)(*unaff_r5 + 0xc) == 0)
       ) {
      *(undefined2 *)(unaff_r4 + 0x5de) = 0;
    }
    if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
      fVar37 = -fVar37;
    }
    *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(*unaff_r5 + 0xc);
    *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r4 + 0x11) * 4 + 0x18) = fVar34;
    uVar3 = FUN_0c486028(fVar37);
    uVar30 = FUN_0c48f1e8(uVar3);
    uVar3 = FUN_0c4866c8((int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
    fVar37 = _FUN_0c4153c4;
    uVar21 = (uint)*(byte *)(unaff_r4 + 0x11);
    *(undefined4 *)(unaff_r4 + (uVar21 + 0xc) * 4) = uVar3;
    fVar37 = *(float *)(unaff_r4 + 0x2c8) - fVar37;
    if ((int)((uint)(fVar37 < -2.5) << 0x1f) < 0) {
      fVar37 = 1.0;
    }
    else if ((2.5 < fVar37) || (fVar37 < -2.5 != NAN(fVar37))) {
      fVar37 = 0.0;
    }
    else {
      fVar37 = 1.0 - (fVar37 * 0.2 + 0.5);
    }
    if (fVar33 != 12.0 && fVar33 < 12.0 == NAN(fVar33)) {
      uVar22 = (uint)*(byte *)(unaff_r4 + 0x5e6);
      uVar13 = uVar22 - 1 & 0xff;
      if (uVar13 == 3) {
        uVar22 = 0;
        uVar15 = 1;
FUN_0c4155a0:
        bVar25 = (char)uVar22 + 2;
      }
      else {
        if (uVar22 < 3) {
          uVar15 = uVar22 + 1 & 0xff;
          if (uVar22 != 2) goto FUN_0c4155a0;
        }
        else {
          uVar15 = uVar22 - 3 & 0xff;
        }
        bVar25 = *(byte *)(unaff_r4 + 0x5e6) - 2;
      }
      if ((((*(byte *)(uVar22 + unaff_r4 + 0x2c4) < 0x2b) &&
           (uVar22 = (uint)*(byte *)((uint)bVar25 + unaff_r4 + 0x2c4),
           (*(byte *)(uVar15 + unaff_r4 + 0x2c4) - uVar22) + 7 < 0xf)) &&
          ((uVar22 - *(byte *)(uVar13 + unaff_r4 + 0x2c4)) + 7 < 0xf)) &&
         (0x3b < *(byte *)(unaff_r4 + 0x2c5))) {
        fVar33 = fVar33 * 0.1;
      }
    }
    uVar17 = 0;
    if (uVar21 < 5) {
      uVar21 = uVar21 + 1;
      uVar17 = (undefined1)uVar21;
    }
    *(undefined1 *)(unaff_r4 + 0x11) = uVar17;
    if ((((*(char *)(unaff_r5[1] + 0xf) == '\x01') ||
         (((short)(*(short *)(unaff_r4 + 0x5c6) +
                  *(short *)(unaff_r4 + 0x5c2) + *(short *)(unaff_r4 + 0x5c4)) == 0 &&
          (4 < *(ushort *)(unaff_r4 + 0x5c8))))) && (*(char *)((int)unaff_r5 + 0x1b) != '\0')) &&
       (4 < *(ushort *)(unaff_r5 + 4))) {
      fVar32 = 0.5;
      fVar34 = 0.8;
      fVar35 = 0.85;
    }
    else {
      fVar32 = 1.0;
      fVar34 = fVar32;
      fVar35 = fVar32;
    }
    fVar34 = fVar34 * 0.025 * fVar33 + fVar32 * 0.021 * fVar36 + fVar35 * 0.65 * fVar37;
    iVar9 = (uint)(fVar34 < 0.85) << 0x1f;
    if (iVar9 < 0) {
      uVar21 = 1;
    }
    if (-1 < iVar9) {
      uVar21 = 0;
    }
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),uVar21);
    bVar28 = fVar34 < extraout_s12 == (NAN(fVar34) || NAN(extraout_s12));
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar28);
    if (((fVar36 < extraout_s15 == (NAN(fVar36) || NAN(extraout_s15))) &&
        (fVar33 < 18.0 == NAN(fVar33))) &&
       (fVar34 < extraout_s12_00 == (NAN(fVar34) || NAN(extraout_s12_00)))) {
      uVar3 = *(undefined4 *)(unaff_r4 + 0x60c);
      if ((fVar36 < 35.0 == NAN(fVar36)) && (fVar33 < 20.0 == NAN(fVar33))) {
        FUN_0c40a9fe(uVar3,1);
        FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),0);
        bVar28 = true;
        uVar3 = *(undefined4 *)(unaff_r4 + 0x608);
      }
      else {
        bVar28 = fVar31 <= 600.0;
      }
      FUN_0c40a9fe(uVar3,bVar28);
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),0);
      bVar28 = true;
    }
    else {
      if (((((*(char *)((int)unaff_r5 + 0x1b) == '\0') && ((char)unaff_r5[5] == '\x01')) &&
           (fVar36 != 30.0 && fVar36 < 30.0 == NAN(fVar36))) &&
          ((fVar35 = *(float *)(unaff_r4 + 0x2c8), (int)((uint)(fVar35 < 41.0) << 0x1f) < 0 &&
           (fVar35 != 1.0 && fVar35 < 1.0 == NAN(fVar35))))) && (fVar33 < 15.0 == NAN(fVar33))) {
        FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c));
      }
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c),fVar31 <= 600.0);
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),uVar21);
    }
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar28);
    if ((*(char *)(unaff_r4 + 0xf) == '\0') && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x604) + 2))) {
      uVar17 = 1;
LAB_0c41571e:
      *(undefined1 *)(unaff_r4 + 0xf) = uVar17;
    }
    else if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
            ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 && (*(char *)(*unaff_r5 + 3) == '\0'))
            )) {
      if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
        if (4 < *(ushort *)(unaff_r4 + 0x5e8)) {
          uVar17 = 0;
          goto LAB_0c41571e;
        }
      }
      else if (7 < *(ushort *)(unaff_r4 + 0x5e8)) {
        *(undefined1 *)(unaff_r4 + 0xf) = 0;
      }
    }
    uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2);
    uVar19 = (ushort)(8 < uVar2);
    if (8 < uVar2) {
      *(bool *)(unaff_r4 + 0x10) = 8 < uVar2;
      uVar19 = *(ushort *)(unaff_r4 + 0x5e8);
    }
    if (uVar2 < 9) {
      *(char *)(unaff_r4 + 0x10) = (char)uVar19;
    }
    else {
      uVar19 = uVar19 + 1;
    }
    *(ushort *)(unaff_r4 + 0x5e8) = uVar19;
    FUN_0c486028(*(undefined4 *)(*unaff_r5 + 0x5c));
    FUN_0c486028(fVar34);
    FUN_0c486028(fVar37);
    FUN_0c486028(fVar36);
    FUN_0c486028(fVar33);
    FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x2c8));
    sVar18 = 0x45;
    city_list_create(4,0x2c76456c,0x2c764cee);
    iVar9 = (uint)(fVar31 < 50.0) << 0x1f;
    if (iVar9 < 0) {
      sVar18 = *(short *)(unaff_r4 + 0x5e2) + 1;
    }
    if (iVar9 < 0) {
      *(short *)(unaff_r4 + 0x5e2) = sVar18;
    }
    if ((int)((uint)(fVar31 < 200.0) << 0x1f) < 0) {
      *(short *)(unaff_r4 + 0x5e4) = *(short *)(unaff_r4 + 0x5e4) + 1;
    }
  }
  *(float *)(unaff_r4 + 0x5b8) = fVar36;
  if ((*(byte *)(*unaff_r5 + 3) < 3) || (*(char *)((int)unaff_r5 + 0x15) == '\x01')) {
    uVar21 = (uint)*(byte *)(unaff_r4 + 0x5bd);
    if ((0x59 < uVar21) && (0x68 < *(uint *)(unaff_r4 + 0x634))) {
      uVar13 = 0;
      uVar2 = 0;
      do {
        pfVar27 = (float *)(unaff_r4 + 0x2d4 + uVar13 * 4);
        if ((int)((uint)(pfVar27[1] * *pfVar27 < 0.0) << 0x1f) < 0) {
          uVar2 = uVar2 + 1;
        }
        uVar13 = uVar13 + 1 & 0xff;
      } while ((int)uVar13 < (int)(uVar21 - 1));
      pfVar27 = (float *)(unaff_r4 + 0x43c);
      FUN_0c45d008(*(undefined4 *)(unaff_r4 + 0x628),unaff_r4 + 0x2d4,uVar21,pfVar27);
      fVar37 = 0.0;
      uVar13 = 0;
      uVar21 = (uint)*(byte *)(unaff_r4 + 0x5ff);
      do {
        uVar22 = (uint)*(byte *)(unaff_r4 + 0x601);
        if (((uVar13 & 0xff) < uVar21) || (uVar22 <= (uVar13 & 0xff))) {
          *pfVar27 = 0.0;
        }
        else {
          fVar36 = *pfVar27;
          bVar28 = fVar36 < fVar37 == (NAN(fVar36) || NAN(fVar37));
          fVar37 = (float)((uint)(fVar36 != fVar37 && bVar28) * (int)fVar36 +
                          (uint)(fVar36 == fVar37 || !bVar28) * (int)fVar37);
        }
        uVar13 = uVar13 + 1;
        pfVar27 = pfVar27 + 1;
      } while (uVar13 != 0x41);
      if (0x40 < uVar22) {
        uVar22 = 0x41;
      }
      pfVar27 = (float *)(unaff_r4 + (uVar21 + 0x10f) * 4);
      for (; uVar21 < uVar22; uVar21 = uVar21 + 1 & 0xff) {
        fVar36 = *pfVar27;
        if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
          fVar36 = -fVar36;
        }
        *pfVar27 = fVar36 / fVar37;
        pfVar27 = pfVar27 + 1;
      }
      cVar12 = '\x03';
      _bStack00000090 = 0;
      iVar9 = 0;
      pfVar27 = (float *)(unaff_r4 + 0x444);
      do {
        fVar37 = pfVar27[1];
        iVar24 = iVar9;
        if (((int)((uint)(*pfVar27 < fVar37) << 0x1f) < 0) &&
           (fVar37 < pfVar27[2] == (NAN(fVar37) || NAN(pfVar27[2])))) {
          pcVar5 = (char *)&stack0x00000090;
          cVar1 = '\0';
          do {
            cVar7 = cVar1;
            iVar26 = (int)cVar7;
            if (iVar9 <= iVar26) {
              iVar26 = iVar9;
              if (iVar9 < 4) goto LAB_0c415adc;
              goto LAB_0c415af6;
            }
            fVar36 = *(float *)(unaff_r4 + (*pcVar5 + 0x10e) * 4 + 4);
            pcVar5 = pcVar5 + 1;
            cVar1 = cVar7 + '\x01';
          } while (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36)));
          uVar21 = (uint)(byte)(3 - cVar7);
          iVar10 = 3 - uVar21;
          iVar6 = 4 - uVar21;
          if (3 < iVar26) {
            iVar10 = 3;
            iVar6 = 4;
            uVar21 = 0;
          }
          func_0x0c434b28((int)&stack0x00000090 + iVar6,(int)&stack0x00000090 + iVar10,uVar21);
LAB_0c415adc:
          if (iVar9 < 4) {
            iVar24 = iVar9 + 1;
          }
          *(char *)((int)&stack0x00000090 + iVar26) = cVar12;
          if (iVar9 < 4) {
            iVar24 = (int)(char)iVar24;
          }
        }
LAB_0c415af6:
        cVar12 = cVar12 + '\x01';
        iVar9 = iVar24;
        pfVar27 = pfVar27 + 1;
      } while (cVar12 != '@');
      fVar37 = (float)(longlong)
                      (int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)(char)bStack00000090) * 60.0
               * 0.00390625;
      fVar36 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) *
               60.0 * 0.00390625;
      if ((int)((uint)(fVar37 < fVar36) << 0x1f) < 0) {
        fVar37 = fVar36;
      }
      *(float *)(unaff_r4 + 0x2cc) = fVar37;
      *(float *)(unaff_r4 + 0x2d0) = fVar36;
      if ((fVar37 == 0.0) || (fVar36 == 0.0)) {
        bVar28 = true;
      }
      else {
        fVar37 = fVar37 / fVar36 - 2.0;
        if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
          bVar28 = fVar37 < -0.3 == NAN(fVar37);
        }
        else {
          bVar28 = fVar37 <= 0.3;
        }
      }
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x610),bVar28);
      fVar37 = ((float)uVar2 / 3.6) * 0.5 * extraout_s12_01;
      *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5bc) + 0x150) * 4) =
           (float)((uint)(0.0 < fVar37) * (int)fVar37 & 0xffff);
      fVar37 = (float)FUN_0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x618));
      uVar21 = *(uint *)(unaff_r4 + 0x5d4);
      bVar28 = 8 < *(uint *)(unaff_r4 + 0x5d0);
      if (uVar21 == 0 && bVar28 <= uVar21) {
        cVar12 = *(char *)(unaff_r4 + 0x5bc);
        func_0x0c4349c0(&stack0x00000090,0,0x24,uVar21 - !bVar28);
        bVar23 = cVar12 + 1;
        puVar11 = (undefined4 *)(unaff_r4 + 0x540);
        puVar16 = (undefined4 *)&stack0x00000090;
        for (bVar25 = 0; bVar25 < bVar23; bVar25 = bVar25 + 1) {
          *puVar16 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar16 = puVar16 + 1;
        }
        FUN_0c3f11b8(&stack0x00000090,bVar23);
        bVar25 = bVar23 >> 1;
        if ((bVar23 & 1) == 0) {
          fVar37 = ((&stack0x0000008c)[bVar25] +
                   *(float *)((int)&stack0x00000090 + (uint)bVar25 * 4)) * 0.5;
        }
        else {
          fVar37 = *(float *)((int)&stack0x00000090 + (uint)bVar25 * 4);
        }
        uVar21 = (uint)(0.0 < fVar37) * (int)fVar37;
      }
      else {
        uVar21 = (uint)(0.0 < fVar37) * (int)fVar37;
      }
      uVar21 = uVar21 & 0xffff;
      if (7 < *(byte *)(unaff_r4 + 0x5bc)) {
        _bStack00000090 = 0;
        fVar37 = (float)FUN_0c43ea78(unaff_r4 + 0x540,*(byte *)(unaff_r4 + 0x5bc),&stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5ca) =
             (ushort)(fVar37 != _FUN_0c415a5c &&
                     fVar37 < _FUN_0c415a5c == (NAN(fVar37) || NAN(_FUN_0c415a5c)));
      }
      uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
      if (uVar21 < 0x15e) {
        if (uVar21 - 0xb4 < 0xaa) {
          if ((uVar2 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c415c1a;
          *(short *)(unaff_r4 + 0x5c4) = *(short *)(unaff_r4 + 0x5c4) + 1;
        }
        else if ((uVar21 - 0x79 < 0x3b) &&
                ((uVar2 < 5 || (*(char *)((int)unaff_r5 + 0x1b) != '\0')))) {
          *(short *)(unaff_r4 + 0x5c6) = *(short *)(unaff_r4 + 0x5c6) + 1;
        }
        else {
          *(short *)(unaff_r4 + 0x5c8) = *(short *)(unaff_r4 + 0x5c8) + 1;
        }
      }
      else {
LAB_0c415c1a:
        *(short *)(unaff_r4 + 0x5c2) = *(short *)(unaff_r4 + 0x5c2) + 1;
      }
      uVar21 = *(uint *)(unaff_r4 + 0x5d0);
      *(uint *)(unaff_r4 + 0x5d0) = uVar21 + 1;
      *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar21);
      if (*(byte *)(unaff_r4 + 0x5bc) < 8) {
        in_stack_0000007c = *(byte *)(unaff_r4 + 0x5bc) + 1;
      }
      *(char *)(unaff_r4 + 0x5bc) = in_stack_0000007c;
    }
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x5be) = 3;
    city_list_create(2,0x2c76456c,0x2c764d5a,0x49);
  }
  uVar15 = (uint)*(ushort *)(unaff_r4 + 0x5c2);
  uVar21 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar22 = (uint)*(ushort *)(unaff_r4 + 0x5c8);
  iVar9 = uVar15 + *(ushort *)(unaff_r4 + 0x5c4);
  uVar13 = uVar21 + iVar9 + uVar22 & 0xffff;
  fVar37 = 0.0;
  if (uVar13 - 0xf < 0x24) {
    fVar36 = (float)(longlong)(int)uVar13;
    if (*(int *)(unaff_r4 + 0x5c4) != 0) {
      fVar37 = (float)uVar21 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar21);
    }
    fVar31 = (float)uVar22 / fVar36;
    if (uVar15 == 0) {
      if (uVar22 != 0) {
        fVar36 = (float)(longlong)(int)(uVar21 + uVar22) / fVar36;
        if ((fVar36 == 0.6 || fVar36 < 0.6 != NAN(fVar36)) ||
           ((fVar37 == 0.5 || fVar37 < 0.5 != NAN(fVar37) &&
            (fVar31 == 0.3 || fVar31 < 0.3 != NAN(fVar31))))) {
          uVar20 = 0x402;
        }
        else {
          uVar20 = 0x301;
        }
        goto LAB_0c415cda;
      }
      if ((((int)((uint)(fVar37 < 0.3) << 0x1f) < 0) && (0x14 < uVar13)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar20 = 0x100;
        goto LAB_0c415cda;
      }
      if (fVar37 < _FUN_0c416074 == (NAN(fVar37) || NAN(_FUN_0c416074))) {
        uVar20 = 0x202;
        goto LAB_0c415cda;
      }
    }
    else {
      fVar33 = (float)uVar15 / fVar36;
      if (uVar22 == 0) {
        fVar36 = (float)(longlong)iVar9 / fVar36;
        if ((fVar36 == 0.6 || fVar36 < 0.6 != NAN(fVar36)) ||
           (((-1 < (int)((uint)(fVar37 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar33 == 0.3 || fVar33 < 0.3 != NAN(fVar33))))) {
          uVar20 = 0x602;
        }
        else {
          uVar20 = 0x500;
        }
      }
      else if ((fVar31 == 0.6 || fVar31 < 0.6 != NAN(fVar31)) ||
              (-1 < (int)((uint)(fVar33 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar31 < 0.3) << 0x1f) < 0) &&
           (fVar33 != 0.6 && fVar33 < 0.6 == NAN(fVar33))) {
          uVar20 = 0x900;
        }
        else {
          uVar20 = 0x802;
        }
      }
      else {
        uVar20 = 0x701;
      }
LAB_0c415cda:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar20;
    }
    if (*(short *)(unaff_r4 + 0x5ca) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ca) = 0;
      uVar20 = 0xa02;
LAB_0c415cf0:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar20;
    }
  }
  else if (0x32 < uVar13) {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    uVar20 = 3;
    goto LAB_0c415cf0;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5bd)) {
    uVar21 = (uint)*(byte *)(unaff_r4 + 0x5bd) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5bd) = (char)uVar21;
    FUN_0c474dc0(unaff_r4 + 0x48,unaff_r4 + 0x48 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                 (uVar21 & 0xff) << 2);
    FUN_0c474dc0(unaff_r4 + 0x2d4,unaff_r4 + 0x2d4 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                 (uint)*(byte *)(unaff_r4 + 0x5bd) << 2);
  }
  fVar37 = (float)FUN_0c409e64();
  _bStack00000090 = 0;
  in_stack_0000008c = 0.0;
  if ((*(float *)(unaff_r4 + 0x2c) == 0.0) || (*(float *)(unaff_r4 + 0x44) == 0.0)) {
    fVar31 = 0.0;
    fVar36 = fVar31;
  }
  else {
    fVar31 = (float)FUN_0c43ea78(unaff_r4 + 0x18,6,&stack0x0000008c);
    fVar36 = (float)FUN_0c43ea78(unaff_r4 + 0x30,6,&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar31) * (short)(int)fVar31;
  }
  uVar21 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar13 = (uint)*(ushort *)(unaff_r4 + 0x5c2) + (uint)*(ushort *)(unaff_r4 + 0x5c4) + uVar21 +
           (uint)*(ushort *)(unaff_r4 + 0x5c8) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c4) == 0) {
    fVar33 = 0.0;
  }
  else {
    fVar33 = (float)uVar21 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar21);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c415dd4:
      uVar21 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar21 || uVar21 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
        if ((*(char *)(unaff_r4 + 0x5be) == '\x01') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764f20,0x45);
          FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
          FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
LAB_0c41680a:
          *(undefined2 *)(unaff_r5 + 5) = 0;
        }
        else {
          if ((*(char *)(unaff_r4 + 0xf) != '\x01') ||
             (((*(char *)(unaff_r4 + 0x10) != '\0' || (*(char *)(unaff_r4 + 0x5be) != '\x01')) ||
              (*(char *)(unaff_r5[1] + 0x638) == '\x02')))) {
            if ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 5) ||
               (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto LAB_0c416180;
            *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
            FUN_0c486a24();
            city_list_create(4,0x2c76456c,0x2c764f6b,0x45);
            FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
            FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
            goto LAB_0c41680a;
          }
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764f4a,0x45);
          FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
          FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          *(undefined2 *)(unaff_r5 + 5) = 0;
        }
        (*(code *)unaff_r5[0x14])(2);
        FUN_0c40f538();
        FUN_0c40aaca(unaff_r5[2]);
      }
      else if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        *(undefined2 *)(unaff_r5 + 5) = 0x200;
        (*(code *)unaff_r5[0x14])(2);
        FUN_0c486a24();
        city_list_create(2,0x2c76456c,0x2c764f8f,0x49);
        FUN_0c40f538();
      }
    }
    else {
      if ((((*(char *)(unaff_r4 + 0x5be) == '\x01') || (*(char *)(unaff_r4 + 0xf) != '\x01')) ||
          (-1 < (int)((uint)(fVar31 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar36 < 0.5) << 0x1f) ||
          (in_stack_0000008c == 55.0 || in_stack_0000008c < 55.0 != NAN(in_stack_0000008c))))) {
        if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar13 != 0)) {
          uVar17 = 0;
LAB_0c416278:
          *(undefined1 *)(unaff_r4 + 0x5bf) = uVar17;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (in_stack_0000008c != 160.0 && in_stack_0000008c < 160.0 == NAN(in_stack_0000008c)))
             && ((int)((uint)(fVar31 < 5.0) << 0x1f) < 0)) {
FUN_0c416276:
            uVar17 = 0xc;
            goto LAB_0c416278;
          }
        }
        else if (0x96 < *(uint *)(*unaff_r5 + 0xc)) goto FUN_0c416276;
        func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
        *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
      }
      if (*(char *)(unaff_r4 + 0xf) == '\0') {
        if (*(char *)(unaff_r4 + 0x10) != '\x01') goto LAB_0c41632a;
        if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
            (*(char *)(unaff_r4 + 0x5be) == '\0')) && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764d6e,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
FUN_0c416160:
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          goto LAB_0c416164;
        }
        if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
            (*(char *)(unaff_r4 + 0x5bf) == '\v')) &&
           ((9 < *(ushort *)(unaff_r4 + 0x5c2) &&
            ((*(ushort *)(unaff_r4 + 0x5c2) == uVar13 && (*(char *)(unaff_r5[1] + 0x638) != '\x02'))
            )))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764d8a,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto FUN_0c416160;
        }
        if ((1000.0 < fVar37) || (*(ushort *)(unaff_r4 + 0x5c2) < 4)) {
LAB_0c41632a:
          if (fVar31 != 16.0 && fVar31 < 16.0 == NAN(fVar31)) goto LAB_0c416486;
          goto LAB_0c41633a;
        }
        fVar34 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2cc);
        if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
          if ((int)((uint)(fVar34 < -20.0) << 0x1f) < 0) goto LAB_0c4163b8;
          goto LAB_0c41632a;
        }
        if (fVar34 == 20.0 || fVar34 < 20.0 != NAN(fVar34)) goto LAB_0c41632a;
LAB_0c4163b8:
        fVar34 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
          if (fVar34 <= -15.0) goto LAB_0c4163d8;
          goto LAB_0c41632a;
        }
        if (fVar34 < 15.0 != NAN(fVar34)) goto LAB_0c41632a;
LAB_0c4163d8:
        if ((((*(ushort *)(*(int *)(unaff_r4 + 0x610) + 2) < 4) ||
             (*(ushort *)(unaff_r4 + 0x5e8) < 0xb)) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
           (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto LAB_0c41632a;
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c764da8,0x45);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c416434:
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
LAB_0c416164:
        *(undefined1 *)(unaff_r5 + 5) = 2;
LAB_0c416168:
        (*(code *)unaff_r5[0x14])();
LAB_0c41616c:
        FUN_0c40f538();
        FUN_0c40aaca(unaff_r5[2]);
      }
      else {
        if (fVar31 != 16.0 && fVar31 < 16.0 == NAN(fVar31)) {
LAB_0c416486:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c41651c;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar33 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5c8) != 0 ||
              (uVar21 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar21 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar21 - unaff_r7
              )))) goto LAB_0c41633a;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764dcd,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
LAB_0c416502:
          *(undefined1 *)(unaff_r5 + 5) = 2;
LAB_0c416506:
          if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
            *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
            goto LAB_0c416168;
          }
          goto LAB_0c41616c;
        }
LAB_0c41651c:
        if (((*(char *)(unaff_r4 + 0xf) == '\x01') &&
            ((*(char *)(unaff_r4 + 0x10) == '\0' && (*(char *)(unaff_r4 + 0x5be) == '\x01')))) &&
           (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          if ((((fVar31 == 16.0 || fVar31 < 16.0 != NAN(fVar31)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar37)) ||
             (uVar21 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar21 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar21 - unaff_r7)
             ) {
            city_list_create(4,0x2c76456c,0x2c764e12,0x45);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          }
          else {
            city_list_create(4,0x2c76456c,0x2c764df1,0x45);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
            *(undefined1 *)(unaff_r5 + 0x12) = 1;
          }
          goto LAB_0c416164;
        }
LAB_0c41633a:
        uVar22 = unaff_r5[0x10];
        uVar21 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar22);
        if (uVar21 < unaff_r7 || unaff_r7 - uVar21 < (uint)(uVar22 + 35000 <= unaff_r6)) {
          if (((fVar31 < 15.0 == NAN(fVar31)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5be) == '\0')) {
            FUN_0c486a24();
            uVar3 = 0x2c764e33;
          }
          else {
            FUN_0c486a24();
            if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
               (*(short *)(unaff_r4 + 0x5de) == 0)) {
LAB_0c416d62:
              city_list_create(4,0x2c76456c,0x2c764e93,0x45);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              goto LAB_0c416502;
            }
            if (fVar31 < 5.0 == NAN(fVar31)) {
              uVar3 = 0x2c764e53;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c2) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c416d62;
              uVar3 = 0x2c764e73;
            }
          }
          city_list_create(4,0x2c76456c,uVar3,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          goto LAB_0c416502;
        }
        if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
          if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
            *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
            FUN_0c486a24();
            city_list_create(4,0x2c76456c,0x2c764eb1,0x45);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
            goto LAB_0c416164;
          }
        }
        else if ((*(char *)(unaff_r4 + 0x5be) == '\0') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')
                ) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764eda,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c416434;
        }
        iVar9 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar9 + 4)) && (0x23 < *(uint *)(iVar9 + 0xc))) &&
           (uVar21 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar22),
           uVar21 < unaff_r7 || unaff_r7 - uVar21 < (uint)(uVar22 + 5000 <= unaff_r6))) {
          uVar2 = *(ushort *)(iVar9 + 0x2c);
          if ((short)uVar2 < 0) {
            uVar2 = -uVar2;
          }
          if (uVar2 < 300) {
            iVar24 = (int)*(short *)(iVar9 + 0x28);
            if (iVar24 < 0) {
              iVar24 = -iVar24;
            }
            if ((iVar24 - 0x33fU & 0xffff) < 0x9f) {
              uVar2 = *(ushort *)(iVar9 + 0x2a);
              if ((short)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (((uVar2 < 500) && (uVar13 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5c8) == 0 &&
                  ((fVar33 = *(float *)(unaff_r4 + 0x5b8),
                   fVar33 != 30.0 && fVar33 < 30.0 == NAN(fVar33) &&
                   (*(short *)(unaff_r4 + 0x5de) != 0)))))) {
                FUN_0c486a24();
                city_list_create(4,0x2c76456c,0x2c764f03,0x45);
                *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
                *(undefined1 *)(unaff_r5 + 5) = 2;
                *(undefined1 *)(unaff_r5 + 0x12) = 1;
                *(undefined1 *)((int)unaff_r5 + 0x16) = 1;
                goto LAB_0c416506;
              }
            }
          }
        }
      }
      if (*(char *)((int)unaff_r5 + 0x15) == '\x01') goto LAB_0c415dd4;
    }
LAB_0c416180:
    uVar2 = *(byte *)(unaff_r5 + 5) & 0xfd;
    bVar28 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
    if (bVar28) {
      *(ushort *)(unaff_r4 + 0x5e2) = uVar2;
    }
    if (bVar28) {
      *(ushort *)(unaff_r4 + 0x5e4) = uVar2;
    }
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar31 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar36 < 0.5) << 0x1f) ||
      (in_stack_0000008c == 50.0 || in_stack_0000008c < 50.0 != NAN(in_stack_0000008c))))) {
    if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar13 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5bf) = 0;
    }
  }
  else {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
    uVar21 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar21 || uVar21 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c764fb1,0x45);
      }
LAB_0c416248:
      uVar17 = 1;
LAB_0c41624a:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar17;
      goto LAB_0c4169fa;
    }
LAB_0c416992:
    cVar12 = *(char *)(unaff_r4 + 0xf);
    if (cVar12 == '\0') {
      if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) {
        if (((ushort)(*(short *)(unaff_r4 + 0x5c8) - 2U) < 0xc) &&
           ((short)(*(short *)(unaff_r4 + 0x5c6) +
                   *(short *)(unaff_r4 + 0x5c2) + *(short *)(unaff_r4 + 0x5c4)) == 0)) {
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764ff9,0x45);
        }
        else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') && (*(ushort *)(unaff_r5 + 4) < 0x15))
        {
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c765018,0x45);
          goto LAB_0c416982;
        }
        goto LAB_0c4169fa;
      }
    }
    else if (((cVar12 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c765037,0x45);
      }
      goto LAB_0c416248;
    }
    uVar21 = unaff_r5[0xe];
    uVar13 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar21);
    if (uVar13 <= unaff_r7 && (uint)(unaff_r6 <= uVar21 + 35000) <= uVar13 - unaff_r7)
    goto LAB_0c4169fa;
    uVar13 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar21);
    if ((unaff_r7 <= uVar13 && (uint)(uVar21 + 20000 <= unaff_r6) <= unaff_r7 - uVar13) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar31 < 20.0 != NAN(fVar31)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar12 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar31 < 19.0 == NAN(fVar31) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c765056,0x45);
      uVar17 = 0;
      goto LAB_0c41624a;
    }
    if (fVar31 < 20.0 == NAN(fVar31)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
       (uVar21 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar21 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar21 - unaff_r7))
    goto LAB_0c416992;
    uVar2 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar29 = 4 < uVar2;
      bVar28 = uVar2 == 5;
    }
    else {
      bVar29 = 0x13 < uVar2;
      bVar28 = uVar2 == 0x14;
    }
    if (!bVar29 || bVar28) {
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c4169fa:
    if (fVar31 < 20.0 == NAN(fVar31)) {
LAB_0c416a06:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c416bf8;
      uVar21 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar21 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar21)
      goto LAB_0c416c10;
      if (*(char *)((int)unaff_r5 + 0x1b) != '\x03') {
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c765075,0x45);
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        goto LAB_0c416bf8;
      }
    }
    else {
LAB_0c416bf8:
      uVar21 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar21 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar21)
      goto LAB_0c416c10;
    }
    if (*(char *)((int)unaff_r5 + 0x19) != '\x01') goto LAB_0c416c10;
  }
  if (*(char *)(unaff_r4 + 0xd) != '\0') {
    return 0;
  }
  if (*(char *)(unaff_r4 + 0x10) != '\0') {
    return 0;
  }
  if (*(char *)(unaff_r4 + 0xf) != '\0') {
    return 0;
  }
  *(undefined1 *)((int)unaff_r5 + 0x19) = 2;
  *(undefined1 *)(unaff_r4 + 0xd) = 2;
  FUN_0c486a24();
  city_list_create(4,0x2c76456c,0x2c765098,0x45);
LAB_0c416c10:
  if ((*(char *)((int)unaff_r5 + 0x19) == '\x02') &&
     (uVar21 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar21 < unaff_r7 || unaff_r7 - uVar21 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar37 == 600.0 || fVar37 < 600.0 != NAN(fVar37)) &&
       ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 || (*(char *)(unaff_r4 + 0x10) != '\0'))))
    {
      if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) && (*(char *)(unaff_r4 + 0xf) == '\0')
           ) && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) &&
         (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c7650cb,0x45);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
      }
    }
    else {
      *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c7650af,0x45);
    }
    uVar21 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar21 || uVar21 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
        (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
       ((*(char *)(unaff_r4 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))))
    {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c7650e9,0x45);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
    }
  }
  return 0;
}


