// FUN_0c41516c @ 0xc41516c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c41516c(int param_1,int param_2,uint param_3,char *param_4)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  char cVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined1 uVar18;
  short sVar19;
  ushort uVar20;
  undefined2 uVar21;
  int iVar22;
  uint uVar23;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  byte bVar24;
  int unaff_r8;
  char unaff_r9;
  byte bVar25;
  float *unaff_r10;
  int unaff_r11;
  int iVar26;
  float *pfVar27;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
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
  float fVar36;
  float extraout_s15;
  float fVar37;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  char in_stack_0000007c;
  float in_stack_0000008c;
  byte bStack00000090;
  char cStack00000091;
  
code_r0x0c41516c:
  if (!(bool)in_ZR && in_NG == in_OV) {
    param_2 = 3;
    param_1 = 4;
    param_3 = 0;
  }
  func_0x0c434b28(param_4 + param_1,param_4 + param_2,param_3);
  iVar10 = unaff_r8;
LAB_0c41517c:
  unaff_r8 = iVar10;
  if (iVar10 < 4) {
    unaff_r8 = iVar10 + 1;
  }
  *(char *)((int)&stack0x00000090 + unaff_r11) = unaff_r9;
  if (iVar10 < 4) {
    unaff_r8 = (int)(char)unaff_r8;
  }
LAB_0c415196:
  pfVar27 = unaff_r10;
  unaff_r9 = unaff_r9 + '\x01';
  if (unaff_r9 != '@') {
    fVar31 = pfVar27[1];
    unaff_r10 = pfVar27 + 1;
    if (((-1 < (int)((uint)(*pfVar27 < fVar31) << 0x1f)) ||
        (fVar31 < pfVar27[2] != (NAN(fVar31) || NAN(pfVar27[2])))) ||
       (fVar35 = (float)((ulonglong)unaff_d9 >> 0x20),
       fVar31 == fVar35 || fVar31 < fVar35 != (NAN(fVar31) || NAN(fVar35)))) goto LAB_0c415196;
    param_4 = (char *)&stack0x00000090;
    bVar25 = 0;
    pcVar5 = param_4;
    while( true ) {
      unaff_r11 = (int)(char)bVar25;
      uVar3 = (uint)bVar25;
      if (unaff_r8 <= unaff_r11) break;
      bVar25 = bVar25 + 1;
      fVar35 = *(float *)(unaff_r4 + *pcVar5 * 4 + 0x1b0);
      pcVar5 = pcVar5 + 1;
      if (fVar31 != fVar35 && fVar31 < fVar35 == (NAN(fVar31) || NAN(fVar35))) {
        param_3 = 3 - uVar3 & 0xff;
        in_OV = SBORROW4(unaff_r11,3);
        in_NG = unaff_r11 + -3 < 0;
        in_ZR = unaff_r11 == 3;
        param_2 = 3 - param_3;
        param_1 = 4 - param_3;
        goto code_r0x0c41516c;
      }
    }
    iVar10 = unaff_r8;
    unaff_r11 = unaff_r8;
    if (3 < unaff_r8) goto LAB_0c415196;
    goto LAB_0c41517c;
  }
  bVar25 = *(byte *)(unaff_r4 + 0x5fe);
  uVar14 = (uint)bVar25;
  uVar3 = (uint)*(ushort *)(unaff_r4 + 0x630);
  puVar9 = (undefined1 *)(uVar14 * 4 + 0x5e9 + unaff_r4);
  pbVar15 = &stack0x00000090;
  do {
    puVar9 = puVar9 + 1;
    *puVar9 = (char)(int)((float)(longlong)(int)(uVar3 * (int)(char)*pbVar15) * 60.0 * 0.00390625);
    pbVar15 = pbVar15 + 1;
  } while ((undefined1 *)(unaff_r4 + 0x5ed + uVar14 * 4) != puVar9);
  *(char *)(unaff_r4 + uVar14 + 0x5fa) = (char)unaff_r8;
  fVar31 = *(float *)(unaff_r4 + 0x2c8);
  if (uVar14 < 3) {
    cVar13 = bVar25 + 1;
  }
  else {
    cVar13 = '\0';
  }
  *(char *)(unaff_r4 + 0x5fe) = cVar13;
  if (fVar31 == -1000.0) {
    iVar10 = 0;
  }
  else {
    fVar35 = fVar31 - (float)(longlong)
                             (int)(short)(int)((float)(longlong)
                                                      (int)(uVar3 * (int)(char)bStack00000090) *
                                               60.0 * 0.00390625);
    if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
      fVar35 = -fVar35;
    }
    iVar10 = 0;
    iVar22 = (int)(short)(int)fVar35;
    pbVar15 = &stack0x00000090;
    for (cVar13 = '\x01'; cVar13 < unaff_r8; cVar13 = cVar13 + '\x01') {
      pbVar15 = pbVar15 + 1;
      fVar33 = fVar31 - (float)(longlong)
                               (int)(short)(int)((float)(longlong)(int)(uVar3 * (int)(char)*pbVar15)
                                                 * 60.0 * 0.00390625);
      fVar36 = (float)(longlong)iVar22;
      fVar35 = fVar33;
      if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
        fVar35 = -fVar33;
      }
      if (fVar36 != fVar35 && fVar36 < fVar35 == (NAN(fVar36) || NAN(fVar35))) {
        if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
          fVar33 = -fVar33;
        }
        iVar22 = (int)(short)(int)fVar33;
        iVar10 = (int)cVar13;
      }
    }
  }
  *(char *)((uint)*(byte *)(unaff_r4 + 0x5e6) + unaff_r4 + 0x2c3) =
       (char)(int)((float)(longlong)(int)(uVar3 * *(byte *)((int)&stack0x00000090 + iVar10)) * 60.0
                  * 0.00390625);
  if (*(char *)(unaff_r4 + 0x2c7) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x2c8) = 0xc47a0000;
  }
  else {
    fVar31 = 0.0;
    _bStack00000090 = 0;
    pbVar15 = (byte *)(unaff_r4 + 0x2c3);
    pbVar4 = &stack0x00000090;
    do {
      pbVar15 = pbVar15 + 1;
      fVar31 = fVar31 + (float)*pbVar15;
      *pbVar4 = *pbVar15;
      pbVar4 = pbVar4 + 1;
    } while ((byte *)(unaff_r4 + 0x2c7) != pbVar15);
    fVar35 = (float)(longlong)(int)(_bStack00000090 & 0xff) - fVar31 * 0.25;
    cVar13 = '\x03';
    fVar35 = fVar35 * fVar35;
    pbVar15 = &stack0x00000090;
    do {
      pbVar15 = pbVar15 + 1;
      cVar13 = cVar13 + -1;
      fVar36 = (float)*pbVar15 - fVar31 * 0.25;
      fVar35 = fVar35 + fVar36 * fVar36;
    } while (cVar13 != '\0');
    fVar31 = (float)FUN_0c487eb0(fVar35 * 0.25);
    fVar35 = (float)unaff_d9;
    func_0x0c4349c0(&stack0x00000090,0,0x40);
    pcVar5 = (char *)(unaff_r4 + 0x5f9);
    pbVar15 = (byte *)(unaff_r4 + 0x5e9);
    uVar3 = 0;
    do {
      bVar25 = (byte)uVar3;
      uVar14 = 0;
      pcVar5 = pcVar5 + 1;
      cVar13 = *pcVar5;
      pbVar4 = pbVar15;
      while( true ) {
        if ((int)cVar13 <= (int)uVar14) break;
        pbVar4 = pbVar4 + 1;
        *(float *)((int)&stack0x00000090 + (uVar3 + (uVar14 & 0xff) & 0xff) * 4) = (float)*pbVar4;
        uVar14 = (uint)(char)((char)uVar14 + '\x01');
      }
      if (-1 < cVar13) {
        bVar25 = bVar25 + cVar13;
      }
      uVar3 = (uint)bVar25;
      pbVar15 = pbVar15 + 4;
    } while ((char *)(unaff_r4 + 0x5fd) != pcVar5);
    FUN_0c3f11b8(&stack0x00000090);
    uVar3 = (uint)(bVar25 >> 1);
    if ((bVar25 & 1) == 0) {
      fVar36 = (*(float *)(&stack0x00000094 + uVar3 * 4) +
               *(float *)((int)&stack0x00000090 + uVar3 * 4)) * 0.5;
    }
    else {
      fVar36 = *(float *)((int)&stack0x00000090 + uVar3 * 4);
    }
    uVar3 = (uint)*(ushort *)(unaff_r4 + 0x5dc);
    *(float *)(unaff_r4 + 0x2c8) = fVar36;
    if (((int)(uVar3 << 0x1f) < 0) || (uVar3 < 2)) {
      uVar14 = uVar3;
      if (0x32 < uVar3) {
        uVar14 = 0;
      }
      if (0x32 < uVar3) {
        *(uint *)(unaff_r4 + 0x5dc) = uVar14;
      }
    }
    else {
      fVar33 = fVar36 - *(float *)(unaff_r4 + 0x5d8);
      if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
        fVar33 = -fVar33;
      }
      fVar33 = fVar33 / 1.2;
      if ((fVar33 == 6.6 || fVar33 < 6.6 != NAN(fVar33)) || (*(uint *)(*unaff_r5 + 0xc) < 8)) {
        if (*(ushort *)(unaff_r4 + 0x5de) < 0xb) goto LAB_0c4154ba;
        sVar19 = 0;
      }
      else {
        sVar19 = *(ushort *)(unaff_r4 + 0x5de) + 1;
      }
      *(short *)(unaff_r4 + 0x5de) = sVar19;
    }
LAB_0c4154ba:
    if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0x5dc) << 0x1f)) {
      *(float *)(unaff_r4 + 0x5d8) = fVar36;
    }
    *(ushort *)(unaff_r4 + 0x5dc) = *(ushort *)(unaff_r4 + 0x5dc) + 1;
    if ((*(int *)(unaff_r4 + 0x14) == *(int *)(*unaff_r5 + 0xc)) || (*(int *)(*unaff_r5 + 0xc) == 0)
       ) {
      *(undefined2 *)(unaff_r4 + 0x5de) = 0;
    }
    fVar33 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
      unaff_d8 = CONCAT44(-fVar33,(int)unaff_d8);
    }
    *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(*unaff_r5 + 0xc);
    *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r4 + 0x11) * 4 + 0x18) = fVar36;
    uVar6 = FUN_0c486028((int)((ulonglong)unaff_d8 >> 0x20));
    uVar30 = FUN_0c48f1e8(uVar6);
    uVar6 = FUN_0c4866c8((int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
    fVar36 = _FUN_0c4153c4;
    uVar3 = (uint)*(byte *)(unaff_r4 + 0x11);
    *(undefined4 *)(unaff_r4 + (uVar3 + 0xc) * 4) = uVar6;
    fVar36 = *(float *)(unaff_r4 + 0x2c8) - fVar36;
    if ((int)((uint)(fVar36 < -2.5) << 0x1f) < 0) {
      fVar36 = 1.0;
    }
    else if ((2.5 < fVar36) || (fVar36 < -2.5 != NAN(fVar36))) {
      fVar36 = 0.0;
    }
    else {
      fVar36 = 1.0 - (fVar36 * 0.2 + 0.5);
    }
    if (fVar31 != 12.0 && fVar31 < 12.0 == NAN(fVar31)) {
      uVar23 = (uint)*(byte *)(unaff_r4 + 0x5e6);
      uVar14 = uVar23 - 1 & 0xff;
      if (uVar14 == 3) {
        uVar23 = 0;
        uVar16 = 1;
FUN_0c4155a0:
        bVar25 = (char)uVar23 + 2;
      }
      else {
        if (uVar23 < 3) {
          uVar16 = uVar23 + 1 & 0xff;
          if (uVar23 != 2) goto FUN_0c4155a0;
        }
        else {
          uVar16 = uVar23 - 3 & 0xff;
        }
        bVar25 = *(byte *)(unaff_r4 + 0x5e6) - 2;
      }
      if ((((*(byte *)(uVar23 + unaff_r4 + 0x2c4) < 0x2b) &&
           (uVar23 = (uint)*(byte *)((uint)bVar25 + unaff_r4 + 0x2c4),
           (*(byte *)(uVar16 + unaff_r4 + 0x2c4) - uVar23) + 7 < 0xf)) &&
          ((uVar23 - *(byte *)(uVar14 + unaff_r4 + 0x2c4)) + 7 < 0xf)) &&
         (0x3b < *(byte *)(unaff_r4 + 0x2c5))) {
        fVar31 = fVar31 * 0.1;
      }
    }
    uVar18 = 0;
    if (uVar3 < 5) {
      uVar3 = uVar3 + 1;
      uVar18 = (undefined1)uVar3;
    }
    *(undefined1 *)(unaff_r4 + 0x11) = uVar18;
    if ((((*(char *)(unaff_r5[1] + 0xf) == '\x01') ||
         (((short)(*(short *)(unaff_r4 + 0x5c6) +
                  *(short *)(unaff_r4 + 0x5c2) + *(short *)(unaff_r4 + 0x5c4)) == 0 &&
          (4 < *(ushort *)(unaff_r4 + 0x5c8))))) && (*(char *)((int)unaff_r5 + 0x1b) != '\0')) &&
       (4 < *(ushort *)(unaff_r5 + 4))) {
      fVar32 = 0.5;
      fVar33 = 0.8;
      fVar34 = 0.85;
    }
    else {
      fVar32 = 1.0;
      fVar33 = fVar32;
      fVar34 = fVar32;
    }
    fVar37 = (float)unaff_d8;
    fVar33 = fVar33 * 0.025 * fVar31 + fVar32 * 0.021 * fVar37 + fVar34 * 0.65 * fVar36;
    unaff_d8 = CONCAT44(fVar33,fVar37);
    iVar10 = (uint)(fVar33 < 0.85) << 0x1f;
    if (iVar10 < 0) {
      uVar3 = 1;
    }
    if (-1 < iVar10) {
      uVar3 = 0;
    }
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),uVar3);
    bVar28 = fVar33 < extraout_s12 == (NAN(fVar33) || NAN(extraout_s12));
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar28);
    if (((fVar37 < extraout_s15 == (NAN(fVar37) || NAN(extraout_s15))) &&
        (fVar31 < 18.0 == NAN(fVar31))) &&
       (fVar33 < extraout_s12_00 == (NAN(fVar33) || NAN(extraout_s12_00)))) {
      uVar6 = *(undefined4 *)(unaff_r4 + 0x60c);
      if ((fVar37 < 35.0 == NAN(fVar37)) && (fVar31 < 20.0 == NAN(fVar31))) {
        FUN_0c40a9fe(uVar6,1);
        FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),0);
        bVar28 = true;
        uVar6 = *(undefined4 *)(unaff_r4 + 0x608);
      }
      else {
        bVar28 = fVar35 <= 600.0;
      }
      FUN_0c40a9fe(uVar6,bVar28);
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),0);
      bVar28 = true;
    }
    else {
      if (((((*(char *)((int)unaff_r5 + 0x1b) == '\0') && ((char)unaff_r5[5] == '\x01')) &&
           (fVar37 != 30.0 && fVar37 < 30.0 == NAN(fVar37))) &&
          ((fVar34 = *(float *)(unaff_r4 + 0x2c8), (int)((uint)(fVar34 < 41.0) << 0x1f) < 0 &&
           (fVar34 != 1.0 && fVar34 < 1.0 == NAN(fVar34))))) && (fVar31 < 15.0 == NAN(fVar31))) {
        FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c));
      }
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c),fVar35 <= 600.0);
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),uVar3);
    }
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar28);
    if ((*(char *)(unaff_r4 + 0xf) == '\0') && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x604) + 2))) {
      uVar18 = 1;
LAB_0c41571e:
      *(undefined1 *)(unaff_r4 + 0xf) = uVar18;
    }
    else if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
            ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 && (*(char *)(*unaff_r5 + 3) == '\0'))
            )) {
      if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
        if (4 < *(ushort *)(unaff_r4 + 0x5e8)) {
          uVar18 = 0;
          goto LAB_0c41571e;
        }
      }
      else if (7 < *(ushort *)(unaff_r4 + 0x5e8)) {
        *(undefined1 *)(unaff_r4 + 0xf) = 0;
      }
    }
    uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2);
    uVar20 = (ushort)(8 < uVar2);
    if (8 < uVar2) {
      *(bool *)(unaff_r4 + 0x10) = 8 < uVar2;
      uVar20 = *(ushort *)(unaff_r4 + 0x5e8);
    }
    if (uVar2 < 9) {
      *(char *)(unaff_r4 + 0x10) = (char)uVar20;
    }
    else {
      uVar20 = uVar20 + 1;
    }
    *(ushort *)(unaff_r4 + 0x5e8) = uVar20;
    FUN_0c486028(*(undefined4 *)(*unaff_r5 + 0x5c));
    FUN_0c486028(fVar33);
    FUN_0c486028(fVar36);
    FUN_0c486028(fVar37);
    FUN_0c486028(fVar31);
    FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x2c8));
    sVar19 = 0x45;
    city_list_create(4,0x2c76456c,0x2c764cee);
    iVar10 = (uint)(fVar35 < 50.0) << 0x1f;
    if (iVar10 < 0) {
      sVar19 = *(short *)(unaff_r4 + 0x5e2) + 1;
    }
    if (iVar10 < 0) {
      *(short *)(unaff_r4 + 0x5e2) = sVar19;
    }
    if ((int)((uint)(fVar35 < 200.0) << 0x1f) < 0) {
      *(short *)(unaff_r4 + 0x5e4) = *(short *)(unaff_r4 + 0x5e4) + 1;
    }
  }
  *(int *)(unaff_r4 + 0x5b8) = (int)unaff_d8;
  if ((*(byte *)(*unaff_r5 + 3) < 3) || (*(char *)((int)unaff_r5 + 0x15) == '\x01')) {
    uVar3 = (uint)*(byte *)(unaff_r4 + 0x5bd);
    if ((0x59 < uVar3) && (0x68 < *(uint *)(unaff_r4 + 0x634))) {
      uVar14 = 0;
      uVar2 = 0;
      do {
        pfVar27 = (float *)(unaff_r4 + 0x2d4 + uVar14 * 4);
        if ((int)((uint)(pfVar27[1] * *pfVar27 < 0.0) << 0x1f) < 0) {
          uVar2 = uVar2 + 1;
        }
        uVar14 = uVar14 + 1 & 0xff;
      } while ((int)uVar14 < (int)(uVar3 - 1));
      pfVar27 = (float *)(unaff_r4 + 0x43c);
      FUN_0c45d008(*(undefined4 *)(unaff_r4 + 0x628),unaff_r4 + 0x2d4,uVar3,pfVar27);
      fVar31 = 0.0;
      uVar14 = 0;
      uVar3 = (uint)*(byte *)(unaff_r4 + 0x5ff);
      do {
        uVar23 = (uint)*(byte *)(unaff_r4 + 0x601);
        if (((uVar14 & 0xff) < uVar3) || (uVar23 <= (uVar14 & 0xff))) {
          *pfVar27 = 0.0;
        }
        else {
          fVar35 = *pfVar27;
          bVar28 = fVar35 < fVar31 == (NAN(fVar35) || NAN(fVar31));
          fVar31 = (float)((uint)(fVar35 != fVar31 && bVar28) * (int)fVar35 +
                          (uint)(fVar35 == fVar31 || !bVar28) * (int)fVar31);
        }
        uVar14 = uVar14 + 1;
        pfVar27 = pfVar27 + 1;
      } while (uVar14 != 0x41);
      if (0x40 < uVar23) {
        uVar23 = 0x41;
      }
      pfVar27 = (float *)(unaff_r4 + (uVar3 + 0x10f) * 4);
      for (; uVar3 < uVar23; uVar3 = uVar3 + 1 & 0xff) {
        fVar35 = *pfVar27;
        if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
          fVar35 = -fVar35;
        }
        *pfVar27 = fVar35 / fVar31;
        pfVar27 = pfVar27 + 1;
      }
      cVar13 = '\x03';
      _bStack00000090 = 0;
      iVar10 = 0;
      pfVar27 = (float *)(unaff_r4 + 0x444);
      do {
        fVar31 = pfVar27[1];
        iVar22 = iVar10;
        if (((int)((uint)(*pfVar27 < fVar31) << 0x1f) < 0) &&
           (fVar31 < pfVar27[2] == (NAN(fVar31) || NAN(pfVar27[2])))) {
          pcVar5 = (char *)&stack0x00000090;
          cVar1 = '\0';
          do {
            cVar8 = cVar1;
            iVar26 = (int)cVar8;
            if (iVar10 <= iVar26) {
              iVar26 = iVar10;
              if (3 < iVar10) goto LAB_0c415af6;
              goto LAB_0c415adc;
            }
            fVar35 = *(float *)(unaff_r4 + (*pcVar5 + 0x10e) * 4 + 4);
            pcVar5 = pcVar5 + 1;
            cVar1 = cVar8 + '\x01';
          } while (fVar31 == fVar35 || fVar31 < fVar35 != (NAN(fVar31) || NAN(fVar35)));
          uVar3 = (uint)(byte)(3 - cVar8);
          iVar11 = 3 - uVar3;
          iVar7 = 4 - uVar3;
          if (3 < iVar26) {
            iVar11 = 3;
            iVar7 = 4;
            uVar3 = 0;
          }
          func_0x0c434b28((int)&stack0x00000090 + iVar7,(int)&stack0x00000090 + iVar11,uVar3);
LAB_0c415adc:
          if (iVar10 < 4) {
            iVar22 = iVar10 + 1;
          }
          *(char *)((int)&stack0x00000090 + iVar26) = cVar13;
          if (iVar10 < 4) {
            iVar22 = (int)(char)iVar22;
          }
        }
LAB_0c415af6:
        cVar13 = cVar13 + '\x01';
        iVar10 = iVar22;
        pfVar27 = pfVar27 + 1;
      } while (cVar13 != '@');
      fVar31 = (float)(longlong)
                      (int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)(char)bStack00000090) * 60.0
               * 0.00390625;
      fVar35 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) *
               60.0 * 0.00390625;
      if ((int)((uint)(fVar31 < fVar35) << 0x1f) < 0) {
        fVar31 = fVar35;
      }
      *(float *)(unaff_r4 + 0x2cc) = fVar31;
      *(float *)(unaff_r4 + 0x2d0) = fVar35;
      if ((fVar31 == 0.0) || (fVar35 == 0.0)) {
        bVar28 = true;
      }
      else {
        fVar31 = fVar31 / fVar35 - 2.0;
        if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
          bVar28 = fVar31 < -0.3 == NAN(fVar31);
        }
        else {
          bVar28 = fVar31 <= 0.3;
        }
      }
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x610),bVar28);
      fVar31 = ((float)uVar2 / 3.6) * 0.5 * extraout_s12_01;
      *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5bc) + 0x150) * 4) =
           (float)((uint)(0.0 < fVar31) * (int)fVar31 & 0xffff);
      fVar31 = (float)FUN_0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x618));
      uVar3 = *(uint *)(unaff_r4 + 0x5d4);
      bVar28 = 8 < *(uint *)(unaff_r4 + 0x5d0);
      if (uVar3 == 0 && bVar28 <= uVar3) {
        cVar13 = *(char *)(unaff_r4 + 0x5bc);
        func_0x0c4349c0(&stack0x00000090,0,0x24,uVar3 - !bVar28);
        bVar24 = cVar13 + 1;
        puVar12 = (undefined4 *)(unaff_r4 + 0x540);
        puVar17 = (undefined4 *)&stack0x00000090;
        for (bVar25 = 0; bVar25 < bVar24; bVar25 = bVar25 + 1) {
          *puVar17 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar17 = puVar17 + 1;
        }
        FUN_0c3f11b8(&stack0x00000090,bVar24);
        bVar25 = bVar24 >> 1;
        if ((bVar24 & 1) == 0) {
          fVar31 = ((&stack0x0000008c)[bVar25] +
                   *(float *)((int)&stack0x00000090 + (uint)bVar25 * 4)) * 0.5;
        }
        else {
          fVar31 = *(float *)((int)&stack0x00000090 + (uint)bVar25 * 4);
        }
        uVar3 = (uint)(0.0 < fVar31) * (int)fVar31;
      }
      else {
        uVar3 = (uint)(0.0 < fVar31) * (int)fVar31;
      }
      uVar3 = uVar3 & 0xffff;
      if (7 < *(byte *)(unaff_r4 + 0x5bc)) {
        _bStack00000090 = 0;
        fVar31 = (float)FUN_0c43ea78(unaff_r4 + 0x540,*(byte *)(unaff_r4 + 0x5bc),&stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5ca) =
             (ushort)(fVar31 != _FUN_0c415a5c &&
                     fVar31 < _FUN_0c415a5c == (NAN(fVar31) || NAN(_FUN_0c415a5c)));
      }
      uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
      if (uVar3 < 0x15e) {
        if (uVar3 - 0xb4 < 0xaa) {
          if ((uVar2 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c415c1a;
          *(short *)(unaff_r4 + 0x5c4) = *(short *)(unaff_r4 + 0x5c4) + 1;
        }
        else if ((uVar3 - 0x79 < 0x3b) && ((uVar2 < 5 || (*(char *)((int)unaff_r5 + 0x1b) != '\0')))
                ) {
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
      uVar3 = *(uint *)(unaff_r4 + 0x5d0);
      *(uint *)(unaff_r4 + 0x5d0) = uVar3 + 1;
      *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar3);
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
  uVar16 = (uint)*(ushort *)(unaff_r4 + 0x5c2);
  uVar3 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar23 = (uint)*(ushort *)(unaff_r4 + 0x5c8);
  iVar10 = uVar16 + *(ushort *)(unaff_r4 + 0x5c4);
  uVar14 = uVar3 + iVar10 + uVar23 & 0xffff;
  fVar31 = 0.0;
  if (uVar14 - 0xf < 0x24) {
    fVar35 = (float)(longlong)(int)uVar14;
    if (*(int *)(unaff_r4 + 0x5c4) != 0) {
      fVar31 = (float)uVar3 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar3);
    }
    fVar36 = (float)uVar23 / fVar35;
    if (uVar16 == 0) {
      if (uVar23 != 0) {
        fVar35 = (float)(longlong)(int)(uVar3 + uVar23) / fVar35;
        if ((fVar35 == 0.6 || fVar35 < 0.6 != NAN(fVar35)) ||
           ((fVar31 == 0.5 || fVar31 < 0.5 != NAN(fVar31) &&
            (fVar36 == 0.3 || fVar36 < 0.3 != NAN(fVar36))))) {
          uVar21 = 0x402;
        }
        else {
          uVar21 = 0x301;
        }
        goto LAB_0c415cda;
      }
      if ((((int)((uint)(fVar31 < 0.3) << 0x1f) < 0) && (0x14 < uVar14)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar21 = 0x100;
        goto LAB_0c415cda;
      }
      if (fVar31 < _FUN_0c416074 == (NAN(fVar31) || NAN(_FUN_0c416074))) {
        uVar21 = 0x202;
        goto LAB_0c415cda;
      }
    }
    else {
      fVar33 = (float)uVar16 / fVar35;
      if (uVar23 == 0) {
        fVar35 = (float)(longlong)iVar10 / fVar35;
        if ((fVar35 == 0.6 || fVar35 < 0.6 != NAN(fVar35)) ||
           (((-1 < (int)((uint)(fVar31 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar33 == 0.3 || fVar33 < 0.3 != NAN(fVar33))))) {
          uVar21 = 0x602;
        }
        else {
          uVar21 = 0x500;
        }
      }
      else if ((fVar36 == 0.6 || fVar36 < 0.6 != NAN(fVar36)) ||
              (-1 < (int)((uint)(fVar33 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar36 < 0.3) << 0x1f) < 0) &&
           (fVar33 != 0.6 && fVar33 < 0.6 == NAN(fVar33))) {
          uVar21 = 0x900;
        }
        else {
          uVar21 = 0x802;
        }
      }
      else {
        uVar21 = 0x701;
      }
LAB_0c415cda:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar21;
    }
    if (*(short *)(unaff_r4 + 0x5ca) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ca) = 0;
      uVar21 = 0xa02;
LAB_0c415cf0:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar21;
    }
  }
  else if (0x32 < uVar14) {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    uVar21 = 3;
    goto LAB_0c415cf0;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5bd)) {
    uVar3 = (uint)*(byte *)(unaff_r4 + 0x5bd) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5bd) = (char)uVar3;
    FUN_0c474dc0(unaff_r4 + 0x48,unaff_r4 + 0x48 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                 (uVar3 & 0xff) << 2);
    FUN_0c474dc0(unaff_r4 + 0x2d4,unaff_r4 + 0x2d4 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                 (uint)*(byte *)(unaff_r4 + 0x5bd) << 2);
  }
  fVar31 = (float)FUN_0c409e64();
  _bStack00000090 = 0;
  in_stack_0000008c = 0.0;
  if ((*(float *)(unaff_r4 + 0x2c) == 0.0) || (*(float *)(unaff_r4 + 0x44) == 0.0)) {
    fVar36 = 0.0;
    fVar35 = fVar36;
  }
  else {
    fVar36 = (float)FUN_0c43ea78(unaff_r4 + 0x18,6,&stack0x0000008c);
    fVar35 = (float)FUN_0c43ea78(unaff_r4 + 0x30,6,&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar36) * (short)(int)fVar36;
  }
  uVar3 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar14 = (uint)*(ushort *)(unaff_r4 + 0x5c2) + (uint)*(ushort *)(unaff_r4 + 0x5c4) + uVar3 +
           (uint)*(ushort *)(unaff_r4 + 0x5c8) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c4) == 0) {
    fVar33 = 0.0;
  }
  else {
    fVar33 = (float)uVar3 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar3);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c415dd4:
      uVar3 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar3 || uVar3 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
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
          (-1 < (int)((uint)(fVar36 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar35 < 0.5) << 0x1f) ||
          (in_stack_0000008c == 55.0 || in_stack_0000008c < 55.0 != NAN(in_stack_0000008c))))) {
        if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar14 != 0)) {
          uVar18 = 0;
LAB_0c416278:
          *(undefined1 *)(unaff_r4 + 0x5bf) = uVar18;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (in_stack_0000008c != 160.0 && in_stack_0000008c < 160.0 == NAN(in_stack_0000008c)))
             && ((int)((uint)(fVar36 < 5.0) << 0x1f) < 0)) {
FUN_0c416276:
            uVar18 = 0xc;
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
            ((*(ushort *)(unaff_r4 + 0x5c2) == uVar14 && (*(char *)(unaff_r5[1] + 0x638) != '\x02'))
            )))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764d8a,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto FUN_0c416160;
        }
        if ((1000.0 < fVar31) || (*(ushort *)(unaff_r4 + 0x5c2) < 4)) {
LAB_0c41632a:
          if (fVar36 != 16.0 && fVar36 < 16.0 == NAN(fVar36)) goto LAB_0c416486;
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
        if (fVar36 != 16.0 && fVar36 < 16.0 == NAN(fVar36)) {
LAB_0c416486:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c41651c;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar33 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5c8) != 0 ||
              (uVar3 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar3 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar3 - unaff_r7))
             )) goto LAB_0c41633a;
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
          if ((((fVar36 == 16.0 || fVar36 < 16.0 != NAN(fVar36)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar31)) ||
             (uVar3 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar3 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar3 - unaff_r7))
          {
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
        uVar23 = unaff_r5[0x10];
        uVar3 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar23);
        if (uVar3 < unaff_r7 || unaff_r7 - uVar3 < (uint)(uVar23 + 35000 <= unaff_r6)) {
          if (((fVar36 < 15.0 == NAN(fVar36)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5be) == '\0')) {
            FUN_0c486a24();
            uVar6 = 0x2c764e33;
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
            if (fVar36 < 5.0 == NAN(fVar36)) {
              uVar6 = 0x2c764e53;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c2) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c416d62;
              uVar6 = 0x2c764e73;
            }
          }
          city_list_create(4,0x2c76456c,uVar6,0x45);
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
        iVar10 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar10 + 4)) && (0x23 < *(uint *)(iVar10 + 0xc))) &&
           (uVar3 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar23),
           uVar3 < unaff_r7 || unaff_r7 - uVar3 < (uint)(uVar23 + 5000 <= unaff_r6))) {
          uVar2 = *(ushort *)(iVar10 + 0x2c);
          if ((short)uVar2 < 0) {
            uVar2 = -uVar2;
          }
          if (uVar2 < 300) {
            iVar22 = (int)*(short *)(iVar10 + 0x28);
            if (iVar22 < 0) {
              iVar22 = -iVar22;
            }
            if ((iVar22 - 0x33fU & 0xffff) < 0x9f) {
              uVar2 = *(ushort *)(iVar10 + 0x2a);
              if ((short)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (((uVar2 < 500) && (uVar14 != 0)) &&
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
  if (((*(char *)(unaff_r4 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar36 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar35 < 0.5) << 0x1f) ||
      (in_stack_0000008c == 50.0 || in_stack_0000008c < 50.0 != NAN(in_stack_0000008c))))) {
    if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar14 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5bf) = 0;
    }
  }
  else {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
    uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar3 || uVar3 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c764fb1,0x45);
      }
LAB_0c416248:
      uVar18 = 1;
LAB_0c41624a:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar18;
      goto LAB_0c4169fa;
    }
LAB_0c416992:
    cVar13 = *(char *)(unaff_r4 + 0xf);
    if (cVar13 == '\0') {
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
    else if (((cVar13 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c765037,0x45);
      }
      goto LAB_0c416248;
    }
    uVar3 = unaff_r5[0xe];
    uVar14 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar3);
    if (uVar14 <= unaff_r7 && (uint)(unaff_r6 <= uVar3 + 35000) <= uVar14 - unaff_r7)
    goto LAB_0c4169fa;
    uVar14 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar3);
    if ((unaff_r7 <= uVar14 && (uint)(uVar3 + 20000 <= unaff_r6) <= unaff_r7 - uVar14) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar36 < 20.0 != NAN(fVar36)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar13 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar36 < 19.0 == NAN(fVar36) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c765056,0x45);
      uVar18 = 0;
      goto LAB_0c41624a;
    }
    if (fVar36 < 20.0 == NAN(fVar36)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
       (uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar3 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar3 - unaff_r7))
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
    if (fVar36 < 20.0 == NAN(fVar36)) {
LAB_0c416a06:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c416bf8;
      uVar3 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar3 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar3)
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
      uVar3 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar3 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar3)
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
     (uVar3 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar3 < unaff_r7 || unaff_r7 - uVar3 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar31 == 600.0 || fVar31 < 600.0 != NAN(fVar31)) &&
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
    uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar3 || uVar3 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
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


