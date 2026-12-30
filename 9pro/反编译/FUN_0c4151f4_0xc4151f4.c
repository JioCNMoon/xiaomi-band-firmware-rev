// FUN_0c4151f4 @ 0xc4151f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4151f4(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined1 uVar15;
  short sVar16;
  ushort uVar17;
  undefined2 uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  byte bVar22;
  int unaff_r8;
  char cVar23;
  byte bVar24;
  byte *unaff_r10;
  int iVar25;
  char *in_r12;
  float *pfVar26;
  bool bVar27;
  bool bVar28;
  undefined8 uVar29;
  float fVar30;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float in_s13;
  float fVar31;
  float in_s14;
  float fVar32;
  float fVar33;
  float extraout_s15;
  float fVar34;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar35;
  char in_stack_0000007c;
  float in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  
  *(char *)(param_4 + 0x5fa) = (char)unaff_r8;
  fVar30 = *(float *)(unaff_r4 + 0x2c8);
  uVar11 = param_3;
  if (param_3 < 3) {
    uVar11 = param_3 + 1;
  }
  uVar15 = (undefined1)uVar11;
  if (2 < param_3) {
    uVar15 = 0;
  }
  *(undefined1 *)(unaff_r4 + 0x5fe) = uVar15;
  if (fVar30 == -1000.0) {
    iVar8 = 0;
  }
  else {
    fVar32 = fVar30 - (float)(longlong)
                             (int)(short)(int)((float)(longlong)(param_1 * cStack00000090) * in_s13
                                              * in_s14);
    if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
      fVar32 = -fVar32;
    }
    iVar8 = 0;
    iVar19 = (int)(short)(int)fVar32;
    for (cVar23 = '\x01'; cVar23 < unaff_r8; cVar23 = cVar23 + '\x01') {
      in_r12 = in_r12 + 1;
      fVar35 = fVar30 - (float)(longlong)
                               (int)(short)(int)((float)(longlong)(param_1 * *in_r12) * in_s13 *
                                                in_s14);
      fVar33 = (float)(longlong)iVar19;
      fVar32 = fVar35;
      if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
        fVar32 = -fVar35;
      }
      if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) {
        if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
          fVar35 = -fVar35;
        }
        iVar19 = (int)(short)(int)fVar35;
        iVar8 = (int)cVar23;
      }
    }
  }
  *(char *)((uint)*(byte *)(unaff_r4 + 0x5e6) + unaff_r4 + 0x2c3) =
       (char)(int)((float)(longlong)(int)(param_1 * (uint)*(byte *)((int)&stack0x00000090 + iVar8))
                   * in_s13 * in_s14);
  if (*(char *)(unaff_r4 + 0x2c7) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x2c8) = 0xc47a0000;
  }
  else {
    fVar30 = 0.0;
    _cStack00000090 = 0;
    pbVar12 = (byte *)(unaff_r4 + 0x2c3);
    pbVar3 = unaff_r10;
    do {
      pbVar12 = pbVar12 + 1;
      fVar30 = fVar30 + (float)*pbVar12;
      *pbVar3 = *pbVar12;
      pbVar3 = pbVar3 + 1;
    } while ((byte *)(unaff_r4 + 0x2c7) != pbVar12);
    fVar32 = 0.0 - fVar30 * 0.25;
    cVar23 = '\x03';
    fVar32 = fVar32 * fVar32;
    do {
      unaff_r10 = unaff_r10 + 1;
      cVar23 = cVar23 + -1;
      fVar33 = (float)*unaff_r10 - fVar30 * 0.25;
      fVar32 = fVar32 + fVar33 * fVar33;
    } while (cVar23 != '\0');
    fVar30 = (float)FUN_0c487eb0(fVar32 * 0.25);
    func_0x0c4349c0();
    pcVar4 = (char *)(unaff_r4 + 0x5f9);
    pbVar12 = (byte *)(unaff_r4 + 0x5e9);
    uVar11 = 0;
    do {
      bVar24 = (byte)uVar11;
      uVar20 = 0;
      pcVar4 = pcVar4 + 1;
      cVar23 = *pcVar4;
      pbVar3 = pbVar12;
      while( true ) {
        if ((int)cVar23 <= (int)uVar20) break;
        pbVar3 = pbVar3 + 1;
        *(float *)((int)&stack0x00000090 + (uVar11 + (uVar20 & 0xff) & 0xff) * 4) = (float)*pbVar3;
        uVar20 = (uint)(char)((char)uVar20 + '\x01');
      }
      if (-1 < cVar23) {
        bVar24 = bVar24 + cVar23;
      }
      uVar11 = (uint)bVar24;
      pbVar12 = pbVar12 + 4;
    } while ((char *)(unaff_r4 + 0x5fd) != pcVar4);
    FUN_0c3f11b8(&stack0x00000090);
    uVar11 = (uint)(bVar24 >> 1);
    if ((bVar24 & 1) == 0) {
      fVar32 = (*(float *)(&stack0x00000094 + uVar11 * 4) +
               *(float *)((int)&stack0x00000090 + uVar11 * 4)) * 0.5;
    }
    else {
      fVar32 = *(float *)((int)&stack0x00000090 + uVar11 * 4);
    }
    uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5dc);
    *(float *)(unaff_r4 + 0x2c8) = fVar32;
    if (((int)(uVar11 << 0x1f) < 0) || (uVar11 < 2)) {
      uVar20 = uVar11;
      if (0x32 < uVar11) {
        uVar20 = 0;
      }
      if (0x32 < uVar11) {
        *(uint *)(unaff_r4 + 0x5dc) = uVar20;
      }
    }
    else {
      fVar33 = fVar32 - *(float *)(unaff_r4 + 0x5d8);
      if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
        fVar33 = -fVar33;
      }
      fVar33 = fVar33 / 1.2;
      if ((fVar33 == 6.6 || fVar33 < 6.6 != NAN(fVar33)) || (*(uint *)(*unaff_r5 + 0xc) < 8)) {
        if (*(ushort *)(unaff_r4 + 0x5de) < 0xb) goto LAB_0c4154ba;
        sVar16 = 0;
      }
      else {
        sVar16 = *(ushort *)(unaff_r4 + 0x5de) + 1;
      }
      *(short *)(unaff_r4 + 0x5de) = sVar16;
    }
LAB_0c4154ba:
    if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0x5dc) << 0x1f)) {
      *(float *)(unaff_r4 + 0x5d8) = fVar32;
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
    *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r4 + 0x11) * 4 + 0x18) = fVar32;
    uVar5 = FUN_0c486028((int)((ulonglong)unaff_d8 >> 0x20));
    uVar29 = FUN_0c48f1e8(uVar5);
    uVar5 = FUN_0c4866c8((int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
    fVar32 = _FUN_0c4153c4;
    uVar11 = (uint)*(byte *)(unaff_r4 + 0x11);
    *(undefined4 *)(unaff_r4 + (uVar11 + 0xc) * 4) = uVar5;
    fVar32 = *(float *)(unaff_r4 + 0x2c8) - fVar32;
    if ((int)((uint)(fVar32 < -2.5) << 0x1f) < 0) {
      fVar32 = 1.0;
    }
    else if ((2.5 < fVar32) || (fVar32 < -2.5 != NAN(fVar32))) {
      fVar32 = 0.0;
    }
    else {
      fVar32 = 1.0 - (fVar32 * 0.2 + 0.5);
    }
    if (fVar30 != 12.0 && fVar30 < 12.0 == NAN(fVar30)) {
      uVar21 = (uint)*(byte *)(unaff_r4 + 0x5e6);
      uVar20 = uVar21 - 1 & 0xff;
      if (uVar20 == 3) {
        uVar21 = 0;
        uVar13 = 1;
FUN_0c4155a0:
        bVar24 = (char)uVar21 + 2;
      }
      else {
        if (uVar21 < 3) {
          uVar13 = uVar21 + 1 & 0xff;
          if (uVar21 != 2) goto FUN_0c4155a0;
        }
        else {
          uVar13 = uVar21 - 3 & 0xff;
        }
        bVar24 = *(byte *)(unaff_r4 + 0x5e6) - 2;
      }
      if ((((*(byte *)(uVar21 + unaff_r4 + 0x2c4) < 0x2b) &&
           (uVar21 = (uint)*(byte *)((uint)bVar24 + unaff_r4 + 0x2c4),
           (*(byte *)(uVar13 + unaff_r4 + 0x2c4) - uVar21) + 7 < 0xf)) &&
          ((uVar21 - *(byte *)(uVar20 + unaff_r4 + 0x2c4)) + 7 < 0xf)) &&
         (0x3b < *(byte *)(unaff_r4 + 0x2c5))) {
        fVar30 = fVar30 * 0.1;
      }
    }
    uVar15 = 0;
    if (uVar11 < 5) {
      uVar11 = uVar11 + 1;
      uVar15 = (undefined1)uVar11;
    }
    *(undefined1 *)(unaff_r4 + 0x11) = uVar15;
    if ((((*(char *)(unaff_r5[1] + 0xf) == '\x01') ||
         (((short)(*(short *)(unaff_r4 + 0x5c6) +
                  *(short *)(unaff_r4 + 0x5c2) + *(short *)(unaff_r4 + 0x5c4)) == 0 &&
          (4 < *(ushort *)(unaff_r4 + 0x5c8))))) && (*(char *)((int)unaff_r5 + 0x1b) != '\0')) &&
       (4 < *(ushort *)(unaff_r5 + 4))) {
      fVar31 = 0.5;
      fVar33 = 0.8;
      fVar35 = 0.85;
    }
    else {
      fVar31 = 1.0;
      fVar33 = fVar31;
      fVar35 = fVar31;
    }
    fVar34 = (float)unaff_d8;
    fVar33 = fVar33 * 0.025 * fVar30 + fVar31 * 0.021 * fVar34 + fVar35 * 0.65 * fVar32;
    unaff_d8 = CONCAT44(fVar33,fVar34);
    iVar8 = (uint)(fVar33 < 0.85) << 0x1f;
    if (iVar8 < 0) {
      uVar11 = 1;
    }
    if (-1 < iVar8) {
      uVar11 = 0;
    }
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),uVar11);
    bVar27 = fVar33 < extraout_s12 == (NAN(fVar33) || NAN(extraout_s12));
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar27);
    if (((fVar34 < extraout_s15 == (NAN(fVar34) || NAN(extraout_s15))) &&
        (fVar30 < 18.0 == NAN(fVar30))) &&
       (fVar33 < extraout_s12_00 == (NAN(fVar33) || NAN(extraout_s12_00)))) {
      uVar5 = *(undefined4 *)(unaff_r4 + 0x60c);
      if ((fVar34 < 35.0 == NAN(fVar34)) && (fVar30 < 20.0 == NAN(fVar30))) {
        FUN_0c40a9fe(uVar5,1);
        FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),0);
        bVar27 = true;
        uVar5 = *(undefined4 *)(unaff_r4 + 0x608);
      }
      else {
        bVar27 = unaff_s18 <= 600.0;
      }
      FUN_0c40a9fe(uVar5,bVar27);
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),0);
      bVar27 = true;
    }
    else {
      if (((((*(char *)((int)unaff_r5 + 0x1b) == '\0') && ((char)unaff_r5[5] == '\x01')) &&
           (fVar34 != 30.0 && fVar34 < 30.0 == NAN(fVar34))) &&
          ((fVar35 = *(float *)(unaff_r4 + 0x2c8), (int)((uint)(fVar35 < 41.0) << 0x1f) < 0 &&
           (fVar35 != 1.0 && fVar35 < 1.0 == NAN(fVar35))))) && (fVar30 < 15.0 == NAN(fVar30))) {
        FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c));
      }
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c),unaff_s18 <= 600.0);
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),uVar11);
    }
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar27);
    if ((*(char *)(unaff_r4 + 0xf) == '\0') && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x604) + 2))) {
      uVar15 = 1;
LAB_0c41571e:
      *(undefined1 *)(unaff_r4 + 0xf) = uVar15;
    }
    else if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
            ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 && (*(char *)(*unaff_r5 + 3) == '\0'))
            )) {
      if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
        if (4 < *(ushort *)(unaff_r4 + 0x5e8)) {
          uVar15 = 0;
          goto LAB_0c41571e;
        }
      }
      else if (7 < *(ushort *)(unaff_r4 + 0x5e8)) {
        *(undefined1 *)(unaff_r4 + 0xf) = 0;
      }
    }
    uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2);
    uVar17 = (ushort)(8 < uVar2);
    if (8 < uVar2) {
      *(bool *)(unaff_r4 + 0x10) = 8 < uVar2;
      uVar17 = *(ushort *)(unaff_r4 + 0x5e8);
    }
    if (uVar2 < 9) {
      *(char *)(unaff_r4 + 0x10) = (char)uVar17;
    }
    else {
      uVar17 = uVar17 + 1;
    }
    *(ushort *)(unaff_r4 + 0x5e8) = uVar17;
    FUN_0c486028(*(undefined4 *)(*unaff_r5 + 0x5c));
    FUN_0c486028(fVar33);
    FUN_0c486028(fVar32);
    FUN_0c486028(fVar34);
    FUN_0c486028(fVar30);
    FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x2c8));
    sVar16 = 0x45;
    city_list_create(4,0x2c76456c,0x2c764cee);
    iVar8 = (uint)(unaff_s18 < 50.0) << 0x1f;
    if (iVar8 < 0) {
      sVar16 = *(short *)(unaff_r4 + 0x5e2) + 1;
    }
    if (iVar8 < 0) {
      *(short *)(unaff_r4 + 0x5e2) = sVar16;
    }
    if ((int)((uint)(unaff_s18 < 200.0) << 0x1f) < 0) {
      *(short *)(unaff_r4 + 0x5e4) = *(short *)(unaff_r4 + 0x5e4) + 1;
    }
  }
  *(int *)(unaff_r4 + 0x5b8) = (int)unaff_d8;
  if ((*(byte *)(*unaff_r5 + 3) < 3) || (*(char *)((int)unaff_r5 + 0x15) == '\x01')) {
    uVar11 = (uint)*(byte *)(unaff_r4 + 0x5bd);
    if ((0x59 < uVar11) && (0x68 < *(uint *)(unaff_r4 + 0x634))) {
      uVar20 = 0;
      uVar2 = 0;
      do {
        pfVar26 = (float *)(unaff_r4 + 0x2d4 + uVar20 * 4);
        if ((int)((uint)(pfVar26[1] * *pfVar26 < 0.0) << 0x1f) < 0) {
          uVar2 = uVar2 + 1;
        }
        uVar20 = uVar20 + 1 & 0xff;
      } while ((int)uVar20 < (int)(uVar11 - 1));
      pfVar26 = (float *)(unaff_r4 + 0x43c);
      FUN_0c45d008(*(undefined4 *)(unaff_r4 + 0x628),unaff_r4 + 0x2d4,uVar11,pfVar26);
      fVar30 = 0.0;
      uVar20 = 0;
      uVar11 = (uint)*(byte *)(unaff_r4 + 0x5ff);
      do {
        uVar21 = (uint)*(byte *)(unaff_r4 + 0x601);
        if (((uVar20 & 0xff) < uVar11) || (uVar21 <= (uVar20 & 0xff))) {
          *pfVar26 = 0.0;
        }
        else {
          fVar32 = *pfVar26;
          bVar27 = fVar32 < fVar30 == (NAN(fVar32) || NAN(fVar30));
          fVar30 = (float)((uint)(fVar32 != fVar30 && bVar27) * (int)fVar32 +
                          (uint)(fVar32 == fVar30 || !bVar27) * (int)fVar30);
        }
        uVar20 = uVar20 + 1;
        pfVar26 = pfVar26 + 1;
      } while (uVar20 != 0x41);
      if (0x40 < uVar21) {
        uVar21 = 0x41;
      }
      pfVar26 = (float *)(unaff_r4 + (uVar11 + 0x10f) * 4);
      for (; uVar11 < uVar21; uVar11 = uVar11 + 1 & 0xff) {
        fVar32 = *pfVar26;
        if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
          fVar32 = -fVar32;
        }
        *pfVar26 = fVar32 / fVar30;
        pfVar26 = pfVar26 + 1;
      }
      cVar23 = '\x03';
      _cStack00000090 = 0;
      iVar8 = 0;
      pfVar26 = (float *)(unaff_r4 + 0x444);
      do {
        fVar30 = pfVar26[1];
        iVar19 = iVar8;
        if (((int)((uint)(*pfVar26 < fVar30) << 0x1f) < 0) &&
           (fVar30 < pfVar26[2] == (NAN(fVar30) || NAN(pfVar26[2])))) {
          pcVar4 = &stack0x00000090;
          cVar1 = '\0';
          do {
            cVar7 = cVar1;
            iVar25 = (int)cVar7;
            if (iVar8 <= iVar25) {
              iVar25 = iVar8;
              if (iVar8 < 4) goto LAB_0c415adc;
              goto LAB_0c415af6;
            }
            fVar32 = *(float *)(unaff_r4 + (*pcVar4 + 0x10e) * 4 + 4);
            pcVar4 = pcVar4 + 1;
            cVar1 = cVar7 + '\x01';
          } while (fVar30 == fVar32 || fVar30 < fVar32 != (NAN(fVar30) || NAN(fVar32)));
          uVar11 = (uint)(byte)(3 - cVar7);
          iVar9 = 3 - uVar11;
          iVar6 = 4 - uVar11;
          if (3 < iVar25) {
            iVar9 = 3;
            iVar6 = 4;
            uVar11 = 0;
          }
          func_0x0c434b28((int)&stack0x00000090 + iVar6,(int)&stack0x00000090 + iVar9,uVar11);
LAB_0c415adc:
          if (iVar8 < 4) {
            iVar19 = iVar8 + 1;
          }
          *(char *)((int)&stack0x00000090 + iVar25) = cVar23;
          if (iVar8 < 4) {
            iVar19 = (int)(char)iVar19;
          }
        }
LAB_0c415af6:
        cVar23 = cVar23 + '\x01';
        iVar8 = iVar19;
        pfVar26 = pfVar26 + 1;
      } while (cVar23 != '@');
      fVar30 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000090) *
               60.0 * 0.00390625;
      fVar32 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) *
               60.0 * 0.00390625;
      if ((int)((uint)(fVar30 < fVar32) << 0x1f) < 0) {
        fVar30 = fVar32;
      }
      *(float *)(unaff_r4 + 0x2cc) = fVar30;
      *(float *)(unaff_r4 + 0x2d0) = fVar32;
      if ((fVar30 == 0.0) || (fVar32 == 0.0)) {
        bVar27 = true;
      }
      else {
        fVar30 = fVar30 / fVar32 - 2.0;
        if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
          bVar27 = fVar30 < -0.3 == NAN(fVar30);
        }
        else {
          bVar27 = fVar30 <= 0.3;
        }
      }
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x610),bVar27);
      fVar30 = ((float)uVar2 / 3.6) * 0.5 * extraout_s12_01;
      *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5bc) + 0x150) * 4) =
           (float)((uint)(0.0 < fVar30) * (int)fVar30 & 0xffff);
      fVar30 = (float)FUN_0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x618));
      uVar11 = *(uint *)(unaff_r4 + 0x5d4);
      bVar27 = 8 < *(uint *)(unaff_r4 + 0x5d0);
      if (uVar11 == 0 && bVar27 <= uVar11) {
        cVar23 = *(char *)(unaff_r4 + 0x5bc);
        func_0x0c4349c0(&stack0x00000090,0,0x24,uVar11 - !bVar27);
        bVar22 = cVar23 + 1;
        puVar10 = (undefined4 *)(unaff_r4 + 0x540);
        puVar14 = (undefined4 *)&stack0x00000090;
        for (bVar24 = 0; bVar24 < bVar22; bVar24 = bVar24 + 1) {
          *puVar14 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar14 = puVar14 + 1;
        }
        FUN_0c3f11b8(&stack0x00000090,bVar22);
        bVar24 = bVar22 >> 1;
        if ((bVar22 & 1) == 0) {
          fVar30 = ((&stack0x0000008c)[bVar24] +
                   *(float *)((int)&stack0x00000090 + (uint)bVar24 * 4)) * 0.5;
        }
        else {
          fVar30 = *(float *)((int)&stack0x00000090 + (uint)bVar24 * 4);
        }
        uVar11 = (uint)(0.0 < fVar30) * (int)fVar30;
      }
      else {
        uVar11 = (uint)(0.0 < fVar30) * (int)fVar30;
      }
      uVar11 = uVar11 & 0xffff;
      if (7 < *(byte *)(unaff_r4 + 0x5bc)) {
        _cStack00000090 = 0;
        fVar30 = (float)FUN_0c43ea78(unaff_r4 + 0x540,*(byte *)(unaff_r4 + 0x5bc),&stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5ca) =
             (ushort)(fVar30 != _FUN_0c415a5c &&
                     fVar30 < _FUN_0c415a5c == (NAN(fVar30) || NAN(_FUN_0c415a5c)));
      }
      uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
      if (uVar11 < 0x15e) {
        if (uVar11 - 0xb4 < 0xaa) {
          if ((uVar2 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c415c1a;
          *(short *)(unaff_r4 + 0x5c4) = *(short *)(unaff_r4 + 0x5c4) + 1;
        }
        else if ((uVar11 - 0x79 < 0x3b) &&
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
      uVar11 = *(uint *)(unaff_r4 + 0x5d0);
      *(uint *)(unaff_r4 + 0x5d0) = uVar11 + 1;
      *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar11);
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
  uVar13 = (uint)*(ushort *)(unaff_r4 + 0x5c2);
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar21 = (uint)*(ushort *)(unaff_r4 + 0x5c8);
  iVar8 = uVar13 + *(ushort *)(unaff_r4 + 0x5c4);
  uVar20 = uVar11 + iVar8 + uVar21 & 0xffff;
  fVar30 = 0.0;
  if (uVar20 - 0xf < 0x24) {
    fVar32 = (float)(longlong)(int)uVar20;
    if (*(int *)(unaff_r4 + 0x5c4) != 0) {
      fVar30 = (float)uVar11 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar11);
    }
    fVar33 = (float)uVar21 / fVar32;
    if (uVar13 == 0) {
      if (uVar21 != 0) {
        fVar32 = (float)(longlong)(int)(uVar11 + uVar21) / fVar32;
        if ((fVar32 == 0.6 || fVar32 < 0.6 != NAN(fVar32)) ||
           ((fVar30 == 0.5 || fVar30 < 0.5 != NAN(fVar30) &&
            (fVar33 == 0.3 || fVar33 < 0.3 != NAN(fVar33))))) {
          uVar18 = 0x402;
        }
        else {
          uVar18 = 0x301;
        }
        goto LAB_0c415cda;
      }
      if ((((int)((uint)(fVar30 < 0.3) << 0x1f) < 0) && (0x14 < uVar20)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar18 = 0x100;
        goto LAB_0c415cda;
      }
      if (fVar30 < _FUN_0c416074 == (NAN(fVar30) || NAN(_FUN_0c416074))) {
        uVar18 = 0x202;
        goto LAB_0c415cda;
      }
    }
    else {
      fVar35 = (float)uVar13 / fVar32;
      if (uVar21 == 0) {
        fVar32 = (float)(longlong)iVar8 / fVar32;
        if ((fVar32 == 0.6 || fVar32 < 0.6 != NAN(fVar32)) ||
           (((-1 < (int)((uint)(fVar30 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar35 == 0.3 || fVar35 < 0.3 != NAN(fVar35))))) {
          uVar18 = 0x602;
        }
        else {
          uVar18 = 0x500;
        }
      }
      else if ((fVar33 == 0.6 || fVar33 < 0.6 != NAN(fVar33)) ||
              (-1 < (int)((uint)(fVar35 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar33 < 0.3) << 0x1f) < 0) &&
           (fVar35 != 0.6 && fVar35 < 0.6 == NAN(fVar35))) {
          uVar18 = 0x900;
        }
        else {
          uVar18 = 0x802;
        }
      }
      else {
        uVar18 = 0x701;
      }
LAB_0c415cda:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar18;
    }
    if (*(short *)(unaff_r4 + 0x5ca) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ca) = 0;
      uVar18 = 0xa02;
LAB_0c415cf0:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar18;
    }
  }
  else if (0x32 < uVar20) {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    uVar18 = 3;
    goto LAB_0c415cf0;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5bd)) {
    uVar11 = (uint)*(byte *)(unaff_r4 + 0x5bd) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5bd) = (char)uVar11;
    FUN_0c474dc0(unaff_r4 + 0x48,unaff_r4 + 0x48 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                 (uVar11 & 0xff) << 2);
    FUN_0c474dc0(unaff_r4 + 0x2d4,unaff_r4 + 0x2d4 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                 (uint)*(byte *)(unaff_r4 + 0x5bd) << 2);
  }
  fVar30 = (float)FUN_0c409e64();
  _cStack00000090 = 0;
  in_stack_0000008c = 0.0;
  if ((*(float *)(unaff_r4 + 0x2c) == 0.0) || (*(float *)(unaff_r4 + 0x44) == 0.0)) {
    fVar33 = 0.0;
    fVar32 = fVar33;
  }
  else {
    fVar33 = (float)FUN_0c43ea78(unaff_r4 + 0x18,6,&stack0x0000008c);
    fVar32 = (float)FUN_0c43ea78(unaff_r4 + 0x30,6,&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar33) * (short)(int)fVar33;
  }
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar20 = (uint)*(ushort *)(unaff_r4 + 0x5c2) + (uint)*(ushort *)(unaff_r4 + 0x5c4) + uVar11 +
           (uint)*(ushort *)(unaff_r4 + 0x5c8) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c4) == 0) {
    fVar35 = 0.0;
  }
  else {
    fVar35 = (float)uVar11 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar11);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c415dd4:
      uVar11 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar11 || uVar11 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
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
          (-1 < (int)((uint)(fVar33 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar32 < 0.5) << 0x1f) ||
          (in_stack_0000008c == 55.0 || in_stack_0000008c < 55.0 != NAN(in_stack_0000008c))))) {
        if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar20 != 0)) {
          uVar15 = 0;
LAB_0c416278:
          *(undefined1 *)(unaff_r4 + 0x5bf) = uVar15;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (in_stack_0000008c != 160.0 && in_stack_0000008c < 160.0 == NAN(in_stack_0000008c)))
             && ((int)((uint)(fVar33 < 5.0) << 0x1f) < 0)) {
FUN_0c416276:
            uVar15 = 0xc;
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
            ((*(ushort *)(unaff_r4 + 0x5c2) == uVar20 && (*(char *)(unaff_r5[1] + 0x638) != '\x02'))
            )))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764d8a,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto FUN_0c416160;
        }
        if ((1000.0 < fVar30) || (*(ushort *)(unaff_r4 + 0x5c2) < 4)) {
LAB_0c41632a:
          if (fVar33 != 16.0 && fVar33 < 16.0 == NAN(fVar33)) goto LAB_0c416486;
          goto LAB_0c41633a;
        }
        fVar31 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2cc);
        if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
          if ((int)((uint)(fVar31 < -20.0) << 0x1f) < 0) goto LAB_0c4163b8;
          goto LAB_0c41632a;
        }
        if (fVar31 == 20.0 || fVar31 < 20.0 != NAN(fVar31)) goto LAB_0c41632a;
LAB_0c4163b8:
        fVar31 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
          if (fVar31 <= -15.0) goto LAB_0c4163d8;
          goto LAB_0c41632a;
        }
        if (fVar31 < 15.0 != NAN(fVar31)) goto LAB_0c41632a;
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
        if (fVar33 != 16.0 && fVar33 < 16.0 == NAN(fVar33)) {
LAB_0c416486:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c41651c;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar35 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5c8) != 0 ||
              (uVar11 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar11 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar11 - unaff_r7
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
          if ((((fVar33 == 16.0 || fVar33 < 16.0 != NAN(fVar33)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar30)) ||
             (uVar11 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar11 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar11 - unaff_r7)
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
        uVar21 = unaff_r5[0x10];
        uVar11 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar21);
        if (uVar11 < unaff_r7 || unaff_r7 - uVar11 < (uint)(uVar21 + 35000 <= unaff_r6)) {
          if (((fVar33 < 15.0 == NAN(fVar33)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5be) == '\0')) {
            FUN_0c486a24();
            uVar5 = 0x2c764e33;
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
            if (fVar33 < 5.0 == NAN(fVar33)) {
              uVar5 = 0x2c764e53;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c2) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c416d62;
              uVar5 = 0x2c764e73;
            }
          }
          city_list_create(4,0x2c76456c,uVar5,0x45);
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
        iVar8 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar8 + 4)) && (0x23 < *(uint *)(iVar8 + 0xc))) &&
           (uVar11 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar21),
           uVar11 < unaff_r7 || unaff_r7 - uVar11 < (uint)(uVar21 + 5000 <= unaff_r6))) {
          uVar2 = *(ushort *)(iVar8 + 0x2c);
          if ((short)uVar2 < 0) {
            uVar2 = -uVar2;
          }
          if (uVar2 < 300) {
            iVar19 = (int)*(short *)(iVar8 + 0x28);
            if (iVar19 < 0) {
              iVar19 = -iVar19;
            }
            if ((iVar19 - 0x33fU & 0xffff) < 0x9f) {
              uVar2 = *(ushort *)(iVar8 + 0x2a);
              if ((short)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (((uVar2 < 500) && (uVar20 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5c8) == 0 &&
                  ((fVar35 = *(float *)(unaff_r4 + 0x5b8),
                   fVar35 != 30.0 && fVar35 < 30.0 == NAN(fVar35) &&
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
    bVar27 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
    if (bVar27) {
      *(ushort *)(unaff_r4 + 0x5e2) = uVar2;
    }
    if (bVar27) {
      *(ushort *)(unaff_r4 + 0x5e4) = uVar2;
    }
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar33 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar32 < 0.5) << 0x1f) ||
      (in_stack_0000008c == 50.0 || in_stack_0000008c < 50.0 != NAN(in_stack_0000008c))))) {
    if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar20 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5bf) = 0;
    }
  }
  else {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
    uVar11 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar11 || uVar11 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c764fb1,0x45);
      }
LAB_0c416248:
      uVar15 = 1;
LAB_0c41624a:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar15;
      goto LAB_0c4169fa;
    }
LAB_0c416992:
    cVar23 = *(char *)(unaff_r4 + 0xf);
    if (cVar23 == '\0') {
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
    else if (((cVar23 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c765037,0x45);
      }
      goto LAB_0c416248;
    }
    uVar11 = unaff_r5[0xe];
    uVar20 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar11);
    if (uVar20 <= unaff_r7 && (uint)(unaff_r6 <= uVar11 + 35000) <= uVar20 - unaff_r7)
    goto LAB_0c4169fa;
    uVar20 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar11);
    if ((unaff_r7 <= uVar20 && (uint)(uVar11 + 20000 <= unaff_r6) <= unaff_r7 - uVar20) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar33 < 20.0 != NAN(fVar33)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar23 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar33 < 19.0 == NAN(fVar33) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c765056,0x45);
      uVar15 = 0;
      goto LAB_0c41624a;
    }
    if (fVar33 < 20.0 == NAN(fVar33)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
       (uVar11 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar11 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar11 - unaff_r7))
    goto LAB_0c416992;
    uVar2 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar28 = 4 < uVar2;
      bVar27 = uVar2 == 5;
    }
    else {
      bVar28 = 0x13 < uVar2;
      bVar27 = uVar2 == 0x14;
    }
    if (!bVar28 || bVar27) {
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c4169fa:
    if (fVar33 < 20.0 == NAN(fVar33)) {
LAB_0c416a06:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c416bf8;
      uVar11 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar11 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar11)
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
      uVar11 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar11 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar11)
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
     (uVar11 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar11 < unaff_r7 || unaff_r7 - uVar11 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar30 == 600.0 || fVar30 < 600.0 != NAN(fVar30)) &&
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
    uVar11 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar11 || uVar11 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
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


