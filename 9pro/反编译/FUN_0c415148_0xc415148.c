// FUN_0c415148 @ 0xc415148  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c415148(char *param_1,byte param_2,uint param_3,char *param_4)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined1 uVar19;
  short sVar20;
  ushort uVar21;
  undefined2 uVar22;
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
  int in_r12;
  float *pfVar27;
  bool bVar28;
  bool bVar29;
  undefined8 uVar30;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float in_s15;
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
  
code_r0x0c415148:
  fVar32 = *(float *)(unaff_r4 + in_r12 * 4 + 0x1b0);
  if (in_s15 == fVar32 || in_s15 < fVar32 != (NAN(in_s15) || NAN(fVar32))) goto LAB_0c415078;
  uVar14 = 3 - param_3 & 0xff;
  iVar9 = 3 - uVar14;
  iVar3 = 4 - uVar14;
  if (3 < unaff_r11) {
    iVar9 = 3;
    iVar3 = 4;
    uVar14 = 0;
  }
  func_0x0c434b28(param_4 + iVar3,param_4 + iVar9,uVar14);
  iVar9 = unaff_r8;
LAB_0c41517c:
  unaff_r8 = iVar9;
  if (iVar9 < 4) {
    unaff_r8 = iVar9 + 1;
  }
  *(char *)((int)&stack0x00000090 + unaff_r11) = unaff_r9;
  if (iVar9 < 4) {
    unaff_r8 = (int)(char)unaff_r8;
  }
LAB_0c415196:
  pfVar27 = unaff_r10;
  unaff_r9 = unaff_r9 + '\x01';
  if (unaff_r9 != '@') {
    in_s15 = pfVar27[1];
    unaff_r10 = pfVar27 + 1;
    if (((-1 < (int)((uint)(*pfVar27 < in_s15) << 0x1f)) ||
        (in_s15 < pfVar27[2] != (NAN(in_s15) || NAN(pfVar27[2])))) ||
       (fVar32 = (float)((ulonglong)unaff_d9 >> 0x20),
       in_s15 == fVar32 || in_s15 < fVar32 != (NAN(in_s15) || NAN(fVar32)))) goto LAB_0c415196;
    param_1 = (char *)&stack0x00000090;
    param_2 = 0;
    param_4 = param_1;
LAB_0c415078:
    unaff_r11 = (int)(char)param_2;
    param_3 = (uint)param_2;
    if (unaff_r11 < unaff_r8) {
      in_r12 = (int)*param_1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      goto code_r0x0c415148;
    }
    iVar9 = unaff_r8;
    unaff_r11 = unaff_r8;
    if (3 < unaff_r8) goto LAB_0c415196;
    goto LAB_0c41517c;
  }
  bVar25 = *(byte *)(unaff_r4 + 0x5fe);
  uVar15 = (uint)bVar25;
  uVar14 = (uint)*(ushort *)(unaff_r4 + 0x630);
  puVar10 = (undefined1 *)(uVar15 * 4 + 0x5e9 + unaff_r4);
  pbVar16 = &stack0x00000090;
  do {
    puVar10 = puVar10 + 1;
    *puVar10 = (char)(int)((float)(longlong)(int)(uVar14 * (int)(char)*pbVar16) * 60.0 * 0.00390625)
    ;
    pbVar16 = pbVar16 + 1;
  } while ((undefined1 *)(unaff_r4 + 0x5ed + uVar15 * 4) != puVar10);
  *(char *)(unaff_r4 + uVar15 + 0x5fa) = (char)unaff_r8;
  fVar32 = *(float *)(unaff_r4 + 0x2c8);
  if (uVar15 < 3) {
    cVar13 = bVar25 + 1;
  }
  else {
    cVar13 = '\0';
  }
  *(char *)(unaff_r4 + 0x5fe) = cVar13;
  if (fVar32 == -1000.0) {
    iVar9 = 0;
  }
  else {
    fVar35 = fVar32 - (float)(longlong)
                             (int)(short)(int)((float)(longlong)
                                                      (int)(uVar14 * (int)(char)bStack00000090) *
                                               60.0 * 0.00390625);
    if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
      fVar35 = -fVar35;
    }
    iVar9 = 0;
    iVar3 = (int)(short)(int)fVar35;
    pbVar16 = &stack0x00000090;
    for (cVar13 = '\x01'; cVar13 < unaff_r8; cVar13 = cVar13 + '\x01') {
      pbVar16 = pbVar16 + 1;
      fVar33 = fVar32 - (float)(longlong)
                               (int)(short)(int)((float)(longlong)
                                                        (int)(uVar14 * (int)(char)*pbVar16) * 60.0 *
                                                0.00390625);
      fVar36 = (float)(longlong)iVar3;
      fVar35 = fVar33;
      if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
        fVar35 = -fVar33;
      }
      if (fVar36 != fVar35 && fVar36 < fVar35 == (NAN(fVar36) || NAN(fVar35))) {
        if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
          fVar33 = -fVar33;
        }
        iVar3 = (int)(short)(int)fVar33;
        iVar9 = (int)cVar13;
      }
    }
  }
  *(char *)((uint)*(byte *)(unaff_r4 + 0x5e6) + unaff_r4 + 0x2c3) =
       (char)(int)((float)(longlong)(int)(uVar14 * *(byte *)((int)&stack0x00000090 + iVar9)) * 60.0
                  * 0.00390625);
  if (*(char *)(unaff_r4 + 0x2c7) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x2c8) = 0xc47a0000;
  }
  else {
    fVar32 = 0.0;
    _bStack00000090 = 0;
    pbVar16 = (byte *)(unaff_r4 + 0x2c3);
    pbVar4 = &stack0x00000090;
    do {
      pbVar16 = pbVar16 + 1;
      fVar32 = fVar32 + (float)*pbVar16;
      *pbVar4 = *pbVar16;
      pbVar4 = pbVar4 + 1;
    } while ((byte *)(unaff_r4 + 0x2c7) != pbVar16);
    fVar35 = (float)(longlong)(int)(_bStack00000090 & 0xff) - fVar32 * 0.25;
    cVar13 = '\x03';
    fVar35 = fVar35 * fVar35;
    pbVar16 = &stack0x00000090;
    do {
      pbVar16 = pbVar16 + 1;
      cVar13 = cVar13 + -1;
      fVar36 = (float)*pbVar16 - fVar32 * 0.25;
      fVar35 = fVar35 + fVar36 * fVar36;
    } while (cVar13 != '\0');
    fVar32 = (float)FUN_0c487eb0(fVar35 * 0.25);
    fVar35 = (float)unaff_d9;
    func_0x0c4349c0(&stack0x00000090,0,0x40);
    pcVar5 = (char *)(unaff_r4 + 0x5f9);
    pbVar16 = (byte *)(unaff_r4 + 0x5e9);
    uVar14 = 0;
    do {
      bVar25 = (byte)uVar14;
      uVar15 = 0;
      pcVar5 = pcVar5 + 1;
      cVar13 = *pcVar5;
      pbVar4 = pbVar16;
      while( true ) {
        if ((int)cVar13 <= (int)uVar15) break;
        pbVar4 = pbVar4 + 1;
        *(float *)((int)&stack0x00000090 + (uVar14 + (uVar15 & 0xff) & 0xff) * 4) = (float)*pbVar4;
        uVar15 = (uint)(char)((char)uVar15 + '\x01');
      }
      if (-1 < cVar13) {
        bVar25 = bVar25 + cVar13;
      }
      uVar14 = (uint)bVar25;
      pbVar16 = pbVar16 + 4;
    } while ((char *)(unaff_r4 + 0x5fd) != pcVar5);
    FUN_0c3f11b8(&stack0x00000090);
    uVar14 = (uint)(bVar25 >> 1);
    if ((bVar25 & 1) == 0) {
      fVar36 = (*(float *)(&stack0x00000094 + uVar14 * 4) +
               *(float *)((int)&stack0x00000090 + uVar14 * 4)) * 0.5;
    }
    else {
      fVar36 = *(float *)((int)&stack0x00000090 + uVar14 * 4);
    }
    uVar14 = (uint)*(ushort *)(unaff_r4 + 0x5dc);
    *(float *)(unaff_r4 + 0x2c8) = fVar36;
    if (((int)(uVar14 << 0x1f) < 0) || (uVar14 < 2)) {
      uVar15 = uVar14;
      if (0x32 < uVar14) {
        uVar15 = 0;
      }
      if (0x32 < uVar14) {
        *(uint *)(unaff_r4 + 0x5dc) = uVar15;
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
        sVar20 = 0;
      }
      else {
        sVar20 = *(ushort *)(unaff_r4 + 0x5de) + 1;
      }
      *(short *)(unaff_r4 + 0x5de) = sVar20;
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
    uVar14 = (uint)*(byte *)(unaff_r4 + 0x11);
    *(undefined4 *)(unaff_r4 + (uVar14 + 0xc) * 4) = uVar6;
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
    if (fVar32 != 12.0 && fVar32 < 12.0 == NAN(fVar32)) {
      uVar23 = (uint)*(byte *)(unaff_r4 + 0x5e6);
      uVar15 = uVar23 - 1 & 0xff;
      if (uVar15 == 3) {
        uVar23 = 0;
        uVar17 = 1;
FUN_0c4155a0:
        bVar25 = (char)uVar23 + 2;
      }
      else {
        if (uVar23 < 3) {
          uVar17 = uVar23 + 1 & 0xff;
          if (uVar23 != 2) goto FUN_0c4155a0;
        }
        else {
          uVar17 = uVar23 - 3 & 0xff;
        }
        bVar25 = *(byte *)(unaff_r4 + 0x5e6) - 2;
      }
      if ((((*(byte *)(uVar23 + unaff_r4 + 0x2c4) < 0x2b) &&
           (uVar23 = (uint)*(byte *)((uint)bVar25 + unaff_r4 + 0x2c4),
           (*(byte *)(uVar17 + unaff_r4 + 0x2c4) - uVar23) + 7 < 0xf)) &&
          ((uVar23 - *(byte *)(uVar15 + unaff_r4 + 0x2c4)) + 7 < 0xf)) &&
         (0x3b < *(byte *)(unaff_r4 + 0x2c5))) {
        fVar32 = fVar32 * 0.1;
      }
    }
    uVar19 = 0;
    if (uVar14 < 5) {
      uVar14 = uVar14 + 1;
      uVar19 = (undefined1)uVar14;
    }
    *(undefined1 *)(unaff_r4 + 0x11) = uVar19;
    if ((((*(char *)(unaff_r5[1] + 0xf) == '\x01') ||
         (((short)(*(short *)(unaff_r4 + 0x5c6) +
                  *(short *)(unaff_r4 + 0x5c2) + *(short *)(unaff_r4 + 0x5c4)) == 0 &&
          (4 < *(ushort *)(unaff_r4 + 0x5c8))))) && (*(char *)((int)unaff_r5 + 0x1b) != '\0')) &&
       (4 < *(ushort *)(unaff_r5 + 4))) {
      fVar31 = 0.5;
      fVar33 = 0.8;
      fVar34 = 0.85;
    }
    else {
      fVar31 = 1.0;
      fVar33 = fVar31;
      fVar34 = fVar31;
    }
    fVar37 = (float)unaff_d8;
    fVar33 = fVar33 * 0.025 * fVar32 + fVar31 * 0.021 * fVar37 + fVar34 * 0.65 * fVar36;
    unaff_d8 = CONCAT44(fVar33,fVar37);
    iVar9 = (uint)(fVar33 < 0.85) << 0x1f;
    if (iVar9 < 0) {
      uVar14 = 1;
    }
    if (-1 < iVar9) {
      uVar14 = 0;
    }
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),uVar14);
    bVar28 = fVar33 < extraout_s12 == (NAN(fVar33) || NAN(extraout_s12));
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar28);
    if (((fVar37 < extraout_s15 == (NAN(fVar37) || NAN(extraout_s15))) &&
        (fVar32 < 18.0 == NAN(fVar32))) &&
       (fVar33 < extraout_s12_00 == (NAN(fVar33) || NAN(extraout_s12_00)))) {
      uVar6 = *(undefined4 *)(unaff_r4 + 0x60c);
      if ((fVar37 < 35.0 == NAN(fVar37)) && (fVar32 < 20.0 == NAN(fVar32))) {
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
           (fVar34 != 1.0 && fVar34 < 1.0 == NAN(fVar34))))) && (fVar32 < 15.0 == NAN(fVar32))) {
        FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c));
      }
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c),fVar35 <= 600.0);
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),uVar14);
    }
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar28);
    if ((*(char *)(unaff_r4 + 0xf) == '\0') && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x604) + 2))) {
      uVar19 = 1;
LAB_0c41571e:
      *(undefined1 *)(unaff_r4 + 0xf) = uVar19;
    }
    else if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
            ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 && (*(char *)(*unaff_r5 + 3) == '\0'))
            )) {
      if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
        if (4 < *(ushort *)(unaff_r4 + 0x5e8)) {
          uVar19 = 0;
          goto LAB_0c41571e;
        }
      }
      else if (7 < *(ushort *)(unaff_r4 + 0x5e8)) {
        *(undefined1 *)(unaff_r4 + 0xf) = 0;
      }
    }
    uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2);
    uVar21 = (ushort)(8 < uVar2);
    if (8 < uVar2) {
      *(bool *)(unaff_r4 + 0x10) = 8 < uVar2;
      uVar21 = *(ushort *)(unaff_r4 + 0x5e8);
    }
    if (uVar2 < 9) {
      *(char *)(unaff_r4 + 0x10) = (char)uVar21;
    }
    else {
      uVar21 = uVar21 + 1;
    }
    *(ushort *)(unaff_r4 + 0x5e8) = uVar21;
    FUN_0c486028(*(undefined4 *)(*unaff_r5 + 0x5c));
    FUN_0c486028(fVar33);
    FUN_0c486028(fVar36);
    FUN_0c486028(fVar37);
    FUN_0c486028(fVar32);
    FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x2c8));
    sVar20 = 0x45;
    city_list_create(4,0x2c76456c,0x2c764cee);
    iVar9 = (uint)(fVar35 < 50.0) << 0x1f;
    if (iVar9 < 0) {
      sVar20 = *(short *)(unaff_r4 + 0x5e2) + 1;
    }
    if (iVar9 < 0) {
      *(short *)(unaff_r4 + 0x5e2) = sVar20;
    }
    if ((int)((uint)(fVar35 < 200.0) << 0x1f) < 0) {
      *(short *)(unaff_r4 + 0x5e4) = *(short *)(unaff_r4 + 0x5e4) + 1;
    }
  }
  *(int *)(unaff_r4 + 0x5b8) = (int)unaff_d8;
  if ((*(byte *)(*unaff_r5 + 3) < 3) || (*(char *)((int)unaff_r5 + 0x15) == '\x01')) {
    uVar14 = (uint)*(byte *)(unaff_r4 + 0x5bd);
    if ((0x59 < uVar14) && (0x68 < *(uint *)(unaff_r4 + 0x634))) {
      uVar15 = 0;
      uVar2 = 0;
      do {
        pfVar27 = (float *)(unaff_r4 + 0x2d4 + uVar15 * 4);
        if ((int)((uint)(pfVar27[1] * *pfVar27 < 0.0) << 0x1f) < 0) {
          uVar2 = uVar2 + 1;
        }
        uVar15 = uVar15 + 1 & 0xff;
      } while ((int)uVar15 < (int)(uVar14 - 1));
      pfVar27 = (float *)(unaff_r4 + 0x43c);
      FUN_0c45d008(*(undefined4 *)(unaff_r4 + 0x628),unaff_r4 + 0x2d4,uVar14,pfVar27);
      fVar32 = 0.0;
      uVar15 = 0;
      uVar14 = (uint)*(byte *)(unaff_r4 + 0x5ff);
      do {
        uVar23 = (uint)*(byte *)(unaff_r4 + 0x601);
        if (((uVar15 & 0xff) < uVar14) || (uVar23 <= (uVar15 & 0xff))) {
          *pfVar27 = 0.0;
        }
        else {
          fVar35 = *pfVar27;
          bVar28 = fVar35 < fVar32 == (NAN(fVar35) || NAN(fVar32));
          fVar32 = (float)((uint)(fVar35 != fVar32 && bVar28) * (int)fVar35 +
                          (uint)(fVar35 == fVar32 || !bVar28) * (int)fVar32);
        }
        uVar15 = uVar15 + 1;
        pfVar27 = pfVar27 + 1;
      } while (uVar15 != 0x41);
      if (0x40 < uVar23) {
        uVar23 = 0x41;
      }
      pfVar27 = (float *)(unaff_r4 + (uVar14 + 0x10f) * 4);
      for (; uVar14 < uVar23; uVar14 = uVar14 + 1 & 0xff) {
        fVar35 = *pfVar27;
        if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
          fVar35 = -fVar35;
        }
        *pfVar27 = fVar35 / fVar32;
        pfVar27 = pfVar27 + 1;
      }
      cVar13 = '\x03';
      _bStack00000090 = 0;
      iVar9 = 0;
      pfVar27 = (float *)(unaff_r4 + 0x444);
      do {
        fVar32 = pfVar27[1];
        iVar3 = iVar9;
        if (((int)((uint)(*pfVar27 < fVar32) << 0x1f) < 0) &&
           (fVar32 < pfVar27[2] == (NAN(fVar32) || NAN(pfVar27[2])))) {
          pcVar5 = (char *)&stack0x00000090;
          cVar1 = '\0';
          do {
            cVar8 = cVar1;
            iVar26 = (int)cVar8;
            if (iVar9 <= iVar26) {
              iVar26 = iVar9;
              if (3 < iVar9) goto LAB_0c415af6;
              goto LAB_0c415adc;
            }
            fVar35 = *(float *)(unaff_r4 + (*pcVar5 + 0x10e) * 4 + 4);
            pcVar5 = pcVar5 + 1;
            cVar1 = cVar8 + '\x01';
          } while (fVar32 == fVar35 || fVar32 < fVar35 != (NAN(fVar32) || NAN(fVar35)));
          uVar14 = (uint)(byte)(3 - cVar8);
          iVar11 = 3 - uVar14;
          iVar7 = 4 - uVar14;
          if (3 < iVar26) {
            iVar11 = 3;
            iVar7 = 4;
            uVar14 = 0;
          }
          func_0x0c434b28((int)&stack0x00000090 + iVar7,(int)&stack0x00000090 + iVar11,uVar14);
LAB_0c415adc:
          if (iVar9 < 4) {
            iVar3 = iVar9 + 1;
          }
          *(char *)((int)&stack0x00000090 + iVar26) = cVar13;
          if (iVar9 < 4) {
            iVar3 = (int)(char)iVar3;
          }
        }
LAB_0c415af6:
        cVar13 = cVar13 + '\x01';
        iVar9 = iVar3;
        pfVar27 = pfVar27 + 1;
      } while (cVar13 != '@');
      fVar32 = (float)(longlong)
                      (int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)(char)bStack00000090) * 60.0
               * 0.00390625;
      fVar35 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) *
               60.0 * 0.00390625;
      if ((int)((uint)(fVar32 < fVar35) << 0x1f) < 0) {
        fVar32 = fVar35;
      }
      *(float *)(unaff_r4 + 0x2cc) = fVar32;
      *(float *)(unaff_r4 + 0x2d0) = fVar35;
      if ((fVar32 == 0.0) || (fVar35 == 0.0)) {
        bVar28 = true;
      }
      else {
        fVar32 = fVar32 / fVar35 - 2.0;
        if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
          bVar28 = fVar32 < -0.3 == NAN(fVar32);
        }
        else {
          bVar28 = fVar32 <= 0.3;
        }
      }
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x610),bVar28);
      fVar32 = ((float)uVar2 / 3.6) * 0.5 * extraout_s12_01;
      *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5bc) + 0x150) * 4) =
           (float)((uint)(0.0 < fVar32) * (int)fVar32 & 0xffff);
      fVar32 = (float)FUN_0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x618));
      uVar14 = *(uint *)(unaff_r4 + 0x5d4);
      bVar28 = 8 < *(uint *)(unaff_r4 + 0x5d0);
      if (uVar14 == 0 && bVar28 <= uVar14) {
        cVar13 = *(char *)(unaff_r4 + 0x5bc);
        func_0x0c4349c0(&stack0x00000090,0,0x24,uVar14 - !bVar28);
        bVar24 = cVar13 + 1;
        puVar12 = (undefined4 *)(unaff_r4 + 0x540);
        puVar18 = (undefined4 *)&stack0x00000090;
        for (bVar25 = 0; bVar25 < bVar24; bVar25 = bVar25 + 1) {
          *puVar18 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar18 = puVar18 + 1;
        }
        FUN_0c3f11b8(&stack0x00000090,bVar24);
        bVar25 = bVar24 >> 1;
        if ((bVar24 & 1) == 0) {
          fVar32 = ((&stack0x0000008c)[bVar25] +
                   *(float *)((int)&stack0x00000090 + (uint)bVar25 * 4)) * 0.5;
        }
        else {
          fVar32 = *(float *)((int)&stack0x00000090 + (uint)bVar25 * 4);
        }
        uVar14 = (uint)(0.0 < fVar32) * (int)fVar32;
      }
      else {
        uVar14 = (uint)(0.0 < fVar32) * (int)fVar32;
      }
      uVar14 = uVar14 & 0xffff;
      if (7 < *(byte *)(unaff_r4 + 0x5bc)) {
        _bStack00000090 = 0;
        fVar32 = (float)FUN_0c43ea78(unaff_r4 + 0x540,*(byte *)(unaff_r4 + 0x5bc),&stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5ca) =
             (ushort)(fVar32 != _FUN_0c415a5c &&
                     fVar32 < _FUN_0c415a5c == (NAN(fVar32) || NAN(_FUN_0c415a5c)));
      }
      uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
      if (uVar14 < 0x15e) {
        if (uVar14 - 0xb4 < 0xaa) {
          if ((uVar2 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c415c1a;
          *(short *)(unaff_r4 + 0x5c4) = *(short *)(unaff_r4 + 0x5c4) + 1;
        }
        else if ((uVar14 - 0x79 < 0x3b) &&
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
      uVar14 = *(uint *)(unaff_r4 + 0x5d0);
      *(uint *)(unaff_r4 + 0x5d0) = uVar14 + 1;
      *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar14);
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
  uVar17 = (uint)*(ushort *)(unaff_r4 + 0x5c2);
  uVar14 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar23 = (uint)*(ushort *)(unaff_r4 + 0x5c8);
  iVar9 = uVar17 + *(ushort *)(unaff_r4 + 0x5c4);
  uVar15 = uVar14 + iVar9 + uVar23 & 0xffff;
  fVar32 = 0.0;
  if (uVar15 - 0xf < 0x24) {
    fVar35 = (float)(longlong)(int)uVar15;
    if (*(int *)(unaff_r4 + 0x5c4) != 0) {
      fVar32 = (float)uVar14 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar14);
    }
    fVar36 = (float)uVar23 / fVar35;
    if (uVar17 == 0) {
      if (uVar23 != 0) {
        fVar35 = (float)(longlong)(int)(uVar14 + uVar23) / fVar35;
        if ((fVar35 == 0.6 || fVar35 < 0.6 != NAN(fVar35)) ||
           ((fVar32 == 0.5 || fVar32 < 0.5 != NAN(fVar32) &&
            (fVar36 == 0.3 || fVar36 < 0.3 != NAN(fVar36))))) {
          uVar22 = 0x402;
        }
        else {
          uVar22 = 0x301;
        }
        goto LAB_0c415cda;
      }
      if ((((int)((uint)(fVar32 < 0.3) << 0x1f) < 0) && (0x14 < uVar15)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar22 = 0x100;
        goto LAB_0c415cda;
      }
      if (fVar32 < _FUN_0c416074 == (NAN(fVar32) || NAN(_FUN_0c416074))) {
        uVar22 = 0x202;
        goto LAB_0c415cda;
      }
    }
    else {
      fVar33 = (float)uVar17 / fVar35;
      if (uVar23 == 0) {
        fVar35 = (float)(longlong)iVar9 / fVar35;
        if ((fVar35 == 0.6 || fVar35 < 0.6 != NAN(fVar35)) ||
           (((-1 < (int)((uint)(fVar32 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar33 == 0.3 || fVar33 < 0.3 != NAN(fVar33))))) {
          uVar22 = 0x602;
        }
        else {
          uVar22 = 0x500;
        }
      }
      else if ((fVar36 == 0.6 || fVar36 < 0.6 != NAN(fVar36)) ||
              (-1 < (int)((uint)(fVar33 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar36 < 0.3) << 0x1f) < 0) &&
           (fVar33 != 0.6 && fVar33 < 0.6 == NAN(fVar33))) {
          uVar22 = 0x900;
        }
        else {
          uVar22 = 0x802;
        }
      }
      else {
        uVar22 = 0x701;
      }
LAB_0c415cda:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar22;
    }
    if (*(short *)(unaff_r4 + 0x5ca) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ca) = 0;
      uVar22 = 0xa02;
LAB_0c415cf0:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar22;
    }
  }
  else if (0x32 < uVar15) {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    uVar22 = 3;
    goto LAB_0c415cf0;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5bd)) {
    uVar14 = (uint)*(byte *)(unaff_r4 + 0x5bd) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5bd) = (char)uVar14;
    FUN_0c474dc0(unaff_r4 + 0x48,unaff_r4 + 0x48 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                 (uVar14 & 0xff) << 2);
    FUN_0c474dc0(unaff_r4 + 0x2d4,unaff_r4 + 0x2d4 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                 (uint)*(byte *)(unaff_r4 + 0x5bd) << 2);
  }
  fVar32 = (float)FUN_0c409e64();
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
  uVar14 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar15 = (uint)*(ushort *)(unaff_r4 + 0x5c2) + (uint)*(ushort *)(unaff_r4 + 0x5c4) + uVar14 +
           (uint)*(ushort *)(unaff_r4 + 0x5c8) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c4) == 0) {
    fVar33 = 0.0;
  }
  else {
    fVar33 = (float)uVar14 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar14);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c415dd4:
      uVar14 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar14 || uVar14 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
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
        if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar15 != 0)) {
          uVar19 = 0;
LAB_0c416278:
          *(undefined1 *)(unaff_r4 + 0x5bf) = uVar19;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (in_stack_0000008c != 160.0 && in_stack_0000008c < 160.0 == NAN(in_stack_0000008c)))
             && ((int)((uint)(fVar36 < 5.0) << 0x1f) < 0)) {
FUN_0c416276:
            uVar19 = 0xc;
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
            ((*(ushort *)(unaff_r4 + 0x5c2) == uVar15 && (*(char *)(unaff_r5[1] + 0x638) != '\x02'))
            )))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764d8a,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto FUN_0c416160;
        }
        if ((1000.0 < fVar32) || (*(ushort *)(unaff_r4 + 0x5c2) < 4)) {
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
              (uVar14 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar14 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar14 - unaff_r7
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
          if ((((fVar36 == 16.0 || fVar36 < 16.0 != NAN(fVar36)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar32)) ||
             (uVar14 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar14 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar14 - unaff_r7)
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
        uVar23 = unaff_r5[0x10];
        uVar14 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar23);
        if (uVar14 < unaff_r7 || unaff_r7 - uVar14 < (uint)(uVar23 + 35000 <= unaff_r6)) {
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
        iVar9 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar9 + 4)) && (0x23 < *(uint *)(iVar9 + 0xc))) &&
           (uVar14 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar23),
           uVar14 < unaff_r7 || unaff_r7 - uVar14 < (uint)(uVar23 + 5000 <= unaff_r6))) {
          uVar2 = *(ushort *)(iVar9 + 0x2c);
          if ((short)uVar2 < 0) {
            uVar2 = -uVar2;
          }
          if (uVar2 < 300) {
            iVar3 = (int)*(short *)(iVar9 + 0x28);
            if (iVar3 < 0) {
              iVar3 = -iVar3;
            }
            if ((iVar3 - 0x33fU & 0xffff) < 0x9f) {
              uVar2 = *(ushort *)(iVar9 + 0x2a);
              if ((short)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (((uVar2 < 500) && (uVar15 != 0)) &&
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
    if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar15 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5bf) = 0;
    }
  }
  else {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
    uVar14 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar14 || uVar14 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c764fb1,0x45);
      }
LAB_0c416248:
      uVar19 = 1;
LAB_0c41624a:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar19;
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
    uVar14 = unaff_r5[0xe];
    uVar15 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar14);
    if (uVar15 <= unaff_r7 && (uint)(unaff_r6 <= uVar14 + 35000) <= uVar15 - unaff_r7)
    goto LAB_0c4169fa;
    uVar15 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar14);
    if ((unaff_r7 <= uVar15 && (uint)(uVar14 + 20000 <= unaff_r6) <= unaff_r7 - uVar15) ||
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
      uVar19 = 0;
      goto LAB_0c41624a;
    }
    if (fVar36 < 20.0 == NAN(fVar36)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
       (uVar14 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar14 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar14 - unaff_r7))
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
      uVar14 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar14 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar14)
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
      uVar14 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar14 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar14)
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
     (uVar14 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar14 < unaff_r7 || unaff_r7 - uVar14 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar32 == 600.0 || fVar32 < 600.0 != NAN(fVar32)) &&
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
    uVar14 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar14 || uVar14 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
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


