// FUN_0c41537c @ 0xc41537c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c41537c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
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
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  byte bVar19;
  int unaff_r8;
  int iVar20;
  int iVar21;
  char unaff_r9;
  char cVar22;
  byte bVar23;
  byte *unaff_r10;
  uint uVar24;
  int iVar25;
  char *in_r12;
  float *pfVar26;
  int in_lr;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar27;
  bool bVar28;
  undefined8 uVar29;
  int in_s10;
  float fVar30;
  float in_s12;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float in_s13;
  float fVar31;
  float in_s14;
  float fVar32;
  float fVar33;
  float in_s15;
  float extraout_s15;
  float fVar34;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar35;
  char in_stack_0000007c;
  float in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  
  while( true ) {
    fVar30 = (float)(longlong)in_s10;
    fVar32 = in_s15;
    if ((bool)in_ZR || in_NG != in_OV) {
      fVar32 = -in_s15;
    }
    if (fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32))) {
      if (in_s15 == 0.0 || in_s15 < 0.0 != NAN(in_s15)) {
        in_s15 = -in_s15;
      }
      param_4 = (int)(short)(int)in_s15;
      param_2 = in_lr;
    }
    unaff_r9 = unaff_r9 + '\x01';
    in_lr = (int)unaff_r9;
    if (unaff_r8 <= in_lr) break;
    in_r12 = in_r12 + 1;
    in_s15 = in_s12 - (float)(longlong)
                             (int)(short)(int)((float)(longlong)(param_1 * *in_r12) * in_s13 *
                                              in_s14);
    in_NG = in_s15 < 0.0;
    in_ZR = in_s15 == 0.0;
    in_OV = NAN(in_s15);
    in_s10 = param_4;
  }
  *(char *)((uint)*(byte *)(unaff_r4 + 0x5e6) + unaff_r4 + 0x2c3) =
       (char)(int)((float)(longlong)
                          (int)(param_1 * (uint)*(byte *)((int)&stack0x00000090 + param_2)) * in_s13
                  * in_s14);
  if (*(char *)(unaff_r4 + 0x2c7) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x2c8) = 0xc47a0000;
  }
  else {
    fVar32 = 0.0;
    _cStack00000090 = 0;
    pbVar10 = (byte *)(unaff_r4 + 0x2c3);
    pbVar3 = unaff_r10;
    do {
      pbVar10 = pbVar10 + 1;
      fVar32 = fVar32 + (float)*pbVar10;
      *pbVar3 = *pbVar10;
      pbVar3 = pbVar3 + 1;
    } while ((byte *)(unaff_r4 + 0x2c7) != pbVar10);
    fVar30 = 0.0 - fVar32 * 0.25;
    cVar22 = '\x03';
    fVar30 = fVar30 * fVar30;
    do {
      unaff_r10 = unaff_r10 + 1;
      cVar22 = cVar22 + -1;
      fVar33 = (float)*unaff_r10 - fVar32 * 0.25;
      fVar30 = fVar30 + fVar33 * fVar33;
    } while (cVar22 != '\0');
    fVar32 = (float)FUN_0c487eb0(fVar30 * 0.25);
    func_0x0c4349c0();
    pcVar4 = (char *)(unaff_r4 + 0x5f9);
    pbVar10 = (byte *)(unaff_r4 + 0x5e9);
    uVar24 = 0;
    do {
      bVar23 = (byte)uVar24;
      uVar17 = 0;
      pcVar4 = pcVar4 + 1;
      cVar22 = *pcVar4;
      pbVar3 = pbVar10;
      while( true ) {
        if ((int)cVar22 <= (int)uVar17) break;
        pbVar3 = pbVar3 + 1;
        *(float *)((int)&stack0x00000090 + (uVar24 + (uVar17 & 0xff) & 0xff) * 4) = (float)*pbVar3;
        uVar17 = (uint)(char)((char)uVar17 + '\x01');
      }
      if (-1 < cVar22) {
        bVar23 = bVar23 + cVar22;
      }
      uVar24 = (uint)bVar23;
      pbVar10 = pbVar10 + 4;
    } while ((char *)(unaff_r4 + 0x5fd) != pcVar4);
    FUN_0c3f11b8(&stack0x00000090);
    uVar24 = (uint)(bVar23 >> 1);
    if ((bVar23 & 1) == 0) {
      fVar30 = (*(float *)(&stack0x00000094 + uVar24 * 4) +
               *(float *)((int)&stack0x00000090 + uVar24 * 4)) * 0.5;
    }
    else {
      fVar30 = *(float *)((int)&stack0x00000090 + uVar24 * 4);
    }
    uVar24 = (uint)*(ushort *)(unaff_r4 + 0x5dc);
    *(float *)(unaff_r4 + 0x2c8) = fVar30;
    if (((int)(uVar24 << 0x1f) < 0) || (uVar24 < 2)) {
      uVar17 = uVar24;
      if (0x32 < uVar24) {
        uVar17 = 0;
      }
      if (0x32 < uVar24) {
        *(uint *)(unaff_r4 + 0x5dc) = uVar17;
      }
    }
    else {
      fVar33 = fVar30 - *(float *)(unaff_r4 + 0x5d8);
      if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
        fVar33 = -fVar33;
      }
      fVar33 = fVar33 / 1.2;
      if ((fVar33 == 6.6 || fVar33 < 6.6 != NAN(fVar33)) || (*(uint *)(*unaff_r5 + 0xc) < 8)) {
        if (*(ushort *)(unaff_r4 + 0x5de) < 0xb) goto LAB_0c4154ba;
        sVar14 = 0;
      }
      else {
        sVar14 = *(ushort *)(unaff_r4 + 0x5de) + 1;
      }
      *(short *)(unaff_r4 + 0x5de) = sVar14;
    }
LAB_0c4154ba:
    if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0x5dc) << 0x1f)) {
      *(float *)(unaff_r4 + 0x5d8) = fVar30;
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
    *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r4 + 0x11) * 4 + 0x18) = fVar30;
    uVar5 = FUN_0c486028((int)((ulonglong)unaff_d8 >> 0x20));
    uVar29 = FUN_0c48f1e8(uVar5);
    uVar5 = FUN_0c4866c8((int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
    fVar30 = _FUN_0c4153c4;
    uVar24 = (uint)*(byte *)(unaff_r4 + 0x11);
    *(undefined4 *)(unaff_r4 + (uVar24 + 0xc) * 4) = uVar5;
    fVar30 = *(float *)(unaff_r4 + 0x2c8) - fVar30;
    if ((int)((uint)(fVar30 < -2.5) << 0x1f) < 0) {
      fVar30 = 1.0;
    }
    else if ((2.5 < fVar30) || (fVar30 < -2.5 != NAN(fVar30))) {
      fVar30 = 0.0;
    }
    else {
      fVar30 = 1.0 - (fVar30 * 0.2 + 0.5);
    }
    if (fVar32 != 12.0 && fVar32 < 12.0 == NAN(fVar32)) {
      uVar18 = (uint)*(byte *)(unaff_r4 + 0x5e6);
      uVar17 = uVar18 - 1 & 0xff;
      if (uVar17 == 3) {
        uVar18 = 0;
        uVar11 = 1;
FUN_0c4155a0:
        bVar23 = (char)uVar18 + 2;
      }
      else {
        if (uVar18 < 3) {
          uVar11 = uVar18 + 1 & 0xff;
          if (uVar18 != 2) goto FUN_0c4155a0;
        }
        else {
          uVar11 = uVar18 - 3 & 0xff;
        }
        bVar23 = *(byte *)(unaff_r4 + 0x5e6) - 2;
      }
      if ((((*(byte *)(uVar18 + unaff_r4 + 0x2c4) < 0x2b) &&
           (uVar18 = (uint)*(byte *)((uint)bVar23 + unaff_r4 + 0x2c4),
           (*(byte *)(uVar11 + unaff_r4 + 0x2c4) - uVar18) + 7 < 0xf)) &&
          ((uVar18 - *(byte *)(uVar17 + unaff_r4 + 0x2c4)) + 7 < 0xf)) &&
         (0x3b < *(byte *)(unaff_r4 + 0x2c5))) {
        fVar32 = fVar32 * 0.1;
      }
    }
    uVar13 = 0;
    if (uVar24 < 5) {
      uVar24 = uVar24 + 1;
      uVar13 = (undefined1)uVar24;
    }
    *(undefined1 *)(unaff_r4 + 0x11) = uVar13;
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
    fVar33 = fVar33 * 0.025 * fVar32 + fVar31 * 0.021 * fVar34 + fVar35 * 0.65 * fVar30;
    unaff_d8 = CONCAT44(fVar33,fVar34);
    iVar21 = (uint)(fVar33 < 0.85) << 0x1f;
    if (iVar21 < 0) {
      uVar24 = 1;
    }
    if (-1 < iVar21) {
      uVar24 = 0;
    }
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),uVar24);
    bVar27 = fVar33 < extraout_s12 == (NAN(fVar33) || NAN(extraout_s12));
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar27);
    if (((fVar34 < extraout_s15 == (NAN(fVar34) || NAN(extraout_s15))) &&
        (fVar32 < 18.0 == NAN(fVar32))) &&
       (fVar33 < extraout_s12_00 == (NAN(fVar33) || NAN(extraout_s12_00)))) {
      uVar5 = *(undefined4 *)(unaff_r4 + 0x60c);
      if ((fVar34 < 35.0 == NAN(fVar34)) && (fVar32 < 20.0 == NAN(fVar32))) {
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
           (fVar35 != 1.0 && fVar35 < 1.0 == NAN(fVar35))))) && (fVar32 < 15.0 == NAN(fVar32))) {
        FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c));
      }
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c),unaff_s18 <= 600.0);
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),uVar24);
    }
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar27);
    if ((*(char *)(unaff_r4 + 0xf) == '\0') && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x604) + 2))) {
      uVar13 = 1;
LAB_0c41571e:
      *(undefined1 *)(unaff_r4 + 0xf) = uVar13;
    }
    else if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
            ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 && (*(char *)(*unaff_r5 + 3) == '\0'))
            )) {
      if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
        if (4 < *(ushort *)(unaff_r4 + 0x5e8)) {
          uVar13 = 0;
          goto LAB_0c41571e;
        }
      }
      else if (7 < *(ushort *)(unaff_r4 + 0x5e8)) {
        *(undefined1 *)(unaff_r4 + 0xf) = 0;
      }
    }
    uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2);
    uVar15 = (ushort)(8 < uVar2);
    if (8 < uVar2) {
      *(bool *)(unaff_r4 + 0x10) = 8 < uVar2;
      uVar15 = *(ushort *)(unaff_r4 + 0x5e8);
    }
    if (uVar2 < 9) {
      *(char *)(unaff_r4 + 0x10) = (char)uVar15;
    }
    else {
      uVar15 = uVar15 + 1;
    }
    *(ushort *)(unaff_r4 + 0x5e8) = uVar15;
    FUN_0c486028(*(undefined4 *)(*unaff_r5 + 0x5c));
    FUN_0c486028(fVar33);
    FUN_0c486028(fVar30);
    FUN_0c486028(fVar34);
    FUN_0c486028(fVar32);
    FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x2c8));
    sVar14 = 0x45;
    city_list_create(4,0x2c76456c,0x2c764cee);
    iVar21 = (uint)(unaff_s18 < 50.0) << 0x1f;
    if (iVar21 < 0) {
      sVar14 = *(short *)(unaff_r4 + 0x5e2) + 1;
    }
    if (iVar21 < 0) {
      *(short *)(unaff_r4 + 0x5e2) = sVar14;
    }
    if ((int)((uint)(unaff_s18 < 200.0) << 0x1f) < 0) {
      *(short *)(unaff_r4 + 0x5e4) = *(short *)(unaff_r4 + 0x5e4) + 1;
    }
  }
  *(int *)(unaff_r4 + 0x5b8) = (int)unaff_d8;
  if ((*(byte *)(*unaff_r5 + 3) < 3) || (*(char *)((int)unaff_r5 + 0x15) == '\x01')) {
    uVar24 = (uint)*(byte *)(unaff_r4 + 0x5bd);
    if ((0x59 < uVar24) && (0x68 < *(uint *)(unaff_r4 + 0x634))) {
      uVar17 = 0;
      uVar2 = 0;
      do {
        pfVar26 = (float *)(unaff_r4 + 0x2d4 + uVar17 * 4);
        if ((int)((uint)(pfVar26[1] * *pfVar26 < 0.0) << 0x1f) < 0) {
          uVar2 = uVar2 + 1;
        }
        uVar17 = uVar17 + 1 & 0xff;
      } while ((int)uVar17 < (int)(uVar24 - 1));
      pfVar26 = (float *)(unaff_r4 + 0x43c);
      FUN_0c45d008(*(undefined4 *)(unaff_r4 + 0x628),unaff_r4 + 0x2d4,uVar24,pfVar26);
      fVar32 = 0.0;
      uVar17 = 0;
      uVar24 = (uint)*(byte *)(unaff_r4 + 0x5ff);
      do {
        uVar18 = (uint)*(byte *)(unaff_r4 + 0x601);
        if (((uVar17 & 0xff) < uVar24) || (uVar18 <= (uVar17 & 0xff))) {
          *pfVar26 = 0.0;
        }
        else {
          fVar30 = *pfVar26;
          bVar27 = fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32));
          fVar32 = (float)((uint)(fVar30 != fVar32 && bVar27) * (int)fVar30 +
                          (uint)(fVar30 == fVar32 || !bVar27) * (int)fVar32);
        }
        uVar17 = uVar17 + 1;
        pfVar26 = pfVar26 + 1;
      } while (uVar17 != 0x41);
      if (0x40 < uVar18) {
        uVar18 = 0x41;
      }
      pfVar26 = (float *)(unaff_r4 + (uVar24 + 0x10f) * 4);
      for (; uVar24 < uVar18; uVar24 = uVar24 + 1 & 0xff) {
        fVar30 = *pfVar26;
        if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
          fVar30 = -fVar30;
        }
        *pfVar26 = fVar30 / fVar32;
        pfVar26 = pfVar26 + 1;
      }
      cVar22 = '\x03';
      _cStack00000090 = 0;
      iVar21 = 0;
      pfVar26 = (float *)(unaff_r4 + 0x444);
      do {
        fVar32 = pfVar26[1];
        iVar20 = iVar21;
        if (((int)((uint)(*pfVar26 < fVar32) << 0x1f) < 0) &&
           (fVar32 < pfVar26[2] == (NAN(fVar32) || NAN(pfVar26[2])))) {
          pcVar4 = &stack0x00000090;
          cVar1 = '\0';
          do {
            cVar7 = cVar1;
            iVar25 = (int)cVar7;
            if (iVar21 <= iVar25) {
              iVar25 = iVar21;
              if (iVar21 < 4) goto LAB_0c415adc;
              goto LAB_0c415af6;
            }
            fVar30 = *(float *)(unaff_r4 + (*pcVar4 + 0x10e) * 4 + 4);
            pcVar4 = pcVar4 + 1;
            cVar1 = cVar7 + '\x01';
          } while (fVar32 == fVar30 || fVar32 < fVar30 != (NAN(fVar32) || NAN(fVar30)));
          uVar24 = (uint)(byte)(3 - cVar7);
          iVar8 = 3 - uVar24;
          iVar6 = 4 - uVar24;
          if (3 < iVar25) {
            iVar8 = 3;
            iVar6 = 4;
            uVar24 = 0;
          }
          func_0x0c434b28((int)&stack0x00000090 + iVar6,(int)&stack0x00000090 + iVar8,uVar24);
LAB_0c415adc:
          if (iVar21 < 4) {
            iVar20 = iVar21 + 1;
          }
          *(char *)((int)&stack0x00000090 + iVar25) = cVar22;
          if (iVar21 < 4) {
            iVar20 = (int)(char)iVar20;
          }
        }
LAB_0c415af6:
        cVar22 = cVar22 + '\x01';
        iVar21 = iVar20;
        pfVar26 = pfVar26 + 1;
      } while (cVar22 != '@');
      fVar32 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000090) *
               60.0 * 0.00390625;
      fVar30 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) *
               60.0 * 0.00390625;
      if ((int)((uint)(fVar32 < fVar30) << 0x1f) < 0) {
        fVar32 = fVar30;
      }
      *(float *)(unaff_r4 + 0x2cc) = fVar32;
      *(float *)(unaff_r4 + 0x2d0) = fVar30;
      if ((fVar32 == 0.0) || (fVar30 == 0.0)) {
        bVar27 = true;
      }
      else {
        fVar32 = fVar32 / fVar30 - 2.0;
        if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
          bVar27 = fVar32 < -0.3 == NAN(fVar32);
        }
        else {
          bVar27 = fVar32 <= 0.3;
        }
      }
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x610),bVar27);
      fVar32 = ((float)uVar2 / 3.6) * 0.5 * extraout_s12_01;
      *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5bc) + 0x150) * 4) =
           (float)((uint)(0.0 < fVar32) * (int)fVar32 & 0xffff);
      fVar32 = (float)FUN_0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x618));
      uVar24 = *(uint *)(unaff_r4 + 0x5d4);
      bVar27 = 8 < *(uint *)(unaff_r4 + 0x5d0);
      if (uVar24 == 0 && bVar27 <= uVar24) {
        cVar22 = *(char *)(unaff_r4 + 0x5bc);
        func_0x0c4349c0(&stack0x00000090,0,0x24,uVar24 - !bVar27);
        bVar19 = cVar22 + 1;
        puVar9 = (undefined4 *)(unaff_r4 + 0x540);
        puVar12 = (undefined4 *)&stack0x00000090;
        for (bVar23 = 0; bVar23 < bVar19; bVar23 = bVar23 + 1) {
          *puVar12 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        }
        FUN_0c3f11b8(&stack0x00000090,bVar19);
        bVar23 = bVar19 >> 1;
        if ((bVar19 & 1) == 0) {
          fVar32 = ((&stack0x0000008c)[bVar23] +
                   *(float *)((int)&stack0x00000090 + (uint)bVar23 * 4)) * 0.5;
        }
        else {
          fVar32 = *(float *)((int)&stack0x00000090 + (uint)bVar23 * 4);
        }
        uVar24 = (uint)(0.0 < fVar32) * (int)fVar32;
      }
      else {
        uVar24 = (uint)(0.0 < fVar32) * (int)fVar32;
      }
      uVar24 = uVar24 & 0xffff;
      if (7 < *(byte *)(unaff_r4 + 0x5bc)) {
        _cStack00000090 = 0;
        fVar32 = (float)FUN_0c43ea78(unaff_r4 + 0x540,*(byte *)(unaff_r4 + 0x5bc),&stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5ca) =
             (ushort)(fVar32 != _FUN_0c415a5c &&
                     fVar32 < _FUN_0c415a5c == (NAN(fVar32) || NAN(_FUN_0c415a5c)));
      }
      uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
      if (uVar24 < 0x15e) {
        if (uVar24 - 0xb4 < 0xaa) {
          if ((uVar2 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c415c1a;
          *(short *)(unaff_r4 + 0x5c4) = *(short *)(unaff_r4 + 0x5c4) + 1;
        }
        else if ((uVar24 - 0x79 < 0x3b) &&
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
      uVar24 = *(uint *)(unaff_r4 + 0x5d0);
      *(uint *)(unaff_r4 + 0x5d0) = uVar24 + 1;
      *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar24);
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
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5c2);
  uVar24 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar18 = (uint)*(ushort *)(unaff_r4 + 0x5c8);
  iVar21 = uVar11 + *(ushort *)(unaff_r4 + 0x5c4);
  uVar17 = uVar24 + iVar21 + uVar18 & 0xffff;
  fVar32 = 0.0;
  if (uVar17 - 0xf < 0x24) {
    fVar30 = (float)(longlong)(int)uVar17;
    if (*(int *)(unaff_r4 + 0x5c4) != 0) {
      fVar32 = (float)uVar24 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar24);
    }
    fVar33 = (float)uVar18 / fVar30;
    if (uVar11 == 0) {
      if (uVar18 != 0) {
        fVar30 = (float)(longlong)(int)(uVar24 + uVar18) / fVar30;
        if ((fVar30 == 0.6 || fVar30 < 0.6 != NAN(fVar30)) ||
           ((fVar32 == 0.5 || fVar32 < 0.5 != NAN(fVar32) &&
            (fVar33 == 0.3 || fVar33 < 0.3 != NAN(fVar33))))) {
          uVar16 = 0x402;
        }
        else {
          uVar16 = 0x301;
        }
        goto LAB_0c415cda;
      }
      if ((((int)((uint)(fVar32 < 0.3) << 0x1f) < 0) && (0x14 < uVar17)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar16 = 0x100;
        goto LAB_0c415cda;
      }
      if (fVar32 < _FUN_0c416074 == (NAN(fVar32) || NAN(_FUN_0c416074))) {
        uVar16 = 0x202;
        goto LAB_0c415cda;
      }
    }
    else {
      fVar35 = (float)uVar11 / fVar30;
      if (uVar18 == 0) {
        fVar30 = (float)(longlong)iVar21 / fVar30;
        if ((fVar30 == 0.6 || fVar30 < 0.6 != NAN(fVar30)) ||
           (((-1 < (int)((uint)(fVar32 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar35 == 0.3 || fVar35 < 0.3 != NAN(fVar35))))) {
          uVar16 = 0x602;
        }
        else {
          uVar16 = 0x500;
        }
      }
      else if ((fVar33 == 0.6 || fVar33 < 0.6 != NAN(fVar33)) ||
              (-1 < (int)((uint)(fVar35 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar33 < 0.3) << 0x1f) < 0) &&
           (fVar35 != 0.6 && fVar35 < 0.6 == NAN(fVar35))) {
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
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar16;
    }
    if (*(short *)(unaff_r4 + 0x5ca) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ca) = 0;
      uVar16 = 0xa02;
LAB_0c415cf0:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar16;
    }
  }
  else if (0x32 < uVar17) {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    uVar16 = 3;
    goto LAB_0c415cf0;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5bd)) {
    uVar24 = (uint)*(byte *)(unaff_r4 + 0x5bd) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5bd) = (char)uVar24;
    FUN_0c474dc0(unaff_r4 + 0x48,unaff_r4 + 0x48 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                 (uVar24 & 0xff) << 2);
    FUN_0c474dc0(unaff_r4 + 0x2d4,unaff_r4 + 0x2d4 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                 (uint)*(byte *)(unaff_r4 + 0x5bd) << 2);
  }
  fVar32 = (float)FUN_0c409e64();
  _cStack00000090 = 0;
  in_stack_0000008c = 0.0;
  if ((*(float *)(unaff_r4 + 0x2c) == 0.0) || (*(float *)(unaff_r4 + 0x44) == 0.0)) {
    fVar33 = 0.0;
    fVar30 = fVar33;
  }
  else {
    fVar33 = (float)FUN_0c43ea78(unaff_r4 + 0x18,6,&stack0x0000008c);
    fVar30 = (float)FUN_0c43ea78(unaff_r4 + 0x30,6,&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar33) * (short)(int)fVar33;
  }
  uVar24 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar17 = (uint)*(ushort *)(unaff_r4 + 0x5c2) + (uint)*(ushort *)(unaff_r4 + 0x5c4) + uVar24 +
           (uint)*(ushort *)(unaff_r4 + 0x5c8) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c4) == 0) {
    fVar35 = 0.0;
  }
  else {
    fVar35 = (float)uVar24 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar24);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c415dd4:
      uVar24 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar24 || uVar24 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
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
         ((-1 < (int)((uint)(fVar30 < 0.5) << 0x1f) ||
          (in_stack_0000008c == 55.0 || in_stack_0000008c < 55.0 != NAN(in_stack_0000008c))))) {
        if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar17 != 0)) {
          uVar13 = 0;
LAB_0c416278:
          *(undefined1 *)(unaff_r4 + 0x5bf) = uVar13;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (in_stack_0000008c != 160.0 && in_stack_0000008c < 160.0 == NAN(in_stack_0000008c)))
             && ((int)((uint)(fVar33 < 5.0) << 0x1f) < 0)) {
FUN_0c416276:
            uVar13 = 0xc;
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
            ((*(ushort *)(unaff_r4 + 0x5c2) == uVar17 && (*(char *)(unaff_r5[1] + 0x638) != '\x02'))
            )))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764d8a,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto FUN_0c416160;
        }
        if ((1000.0 < fVar32) || (*(ushort *)(unaff_r4 + 0x5c2) < 4)) {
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
              (uVar24 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar24 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar24 - unaff_r7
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
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar32)) ||
             (uVar24 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar24 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar24 - unaff_r7)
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
        uVar18 = unaff_r5[0x10];
        uVar24 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar18);
        if (uVar24 < unaff_r7 || unaff_r7 - uVar24 < (uint)(uVar18 + 35000 <= unaff_r6)) {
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
        iVar21 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar21 + 4)) && (0x23 < *(uint *)(iVar21 + 0xc))) &&
           (uVar24 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar18),
           uVar24 < unaff_r7 || unaff_r7 - uVar24 < (uint)(uVar18 + 5000 <= unaff_r6))) {
          uVar2 = *(ushort *)(iVar21 + 0x2c);
          if ((short)uVar2 < 0) {
            uVar2 = -uVar2;
          }
          if (uVar2 < 300) {
            iVar20 = (int)*(short *)(iVar21 + 0x28);
            if (iVar20 < 0) {
              iVar20 = -iVar20;
            }
            if ((iVar20 - 0x33fU & 0xffff) < 0x9f) {
              uVar2 = *(ushort *)(iVar21 + 0x2a);
              if ((short)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (((uVar2 < 500) && (uVar17 != 0)) &&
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
     ((-1 < (int)((uint)(fVar30 < 0.5) << 0x1f) ||
      (in_stack_0000008c == 50.0 || in_stack_0000008c < 50.0 != NAN(in_stack_0000008c))))) {
    if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar17 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5bf) = 0;
    }
  }
  else {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
    uVar24 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar24 || uVar24 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c764fb1,0x45);
      }
LAB_0c416248:
      uVar13 = 1;
LAB_0c41624a:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar13;
      goto LAB_0c4169fa;
    }
LAB_0c416992:
    cVar22 = *(char *)(unaff_r4 + 0xf);
    if (cVar22 == '\0') {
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
    else if (((cVar22 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c765037,0x45);
      }
      goto LAB_0c416248;
    }
    uVar24 = unaff_r5[0xe];
    uVar17 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar24);
    if (uVar17 <= unaff_r7 && (uint)(unaff_r6 <= uVar24 + 35000) <= uVar17 - unaff_r7)
    goto LAB_0c4169fa;
    uVar17 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar24);
    if ((unaff_r7 <= uVar17 && (uint)(uVar24 + 20000 <= unaff_r6) <= unaff_r7 - uVar17) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar33 < 20.0 != NAN(fVar33)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar22 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar33 < 19.0 == NAN(fVar33) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c765056,0x45);
      uVar13 = 0;
      goto LAB_0c41624a;
    }
    if (fVar33 < 20.0 == NAN(fVar33)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
       (uVar24 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar24 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar24 - unaff_r7))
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
      uVar24 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar24 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar24)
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
      uVar24 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar24 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar24)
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
     (uVar24 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar24 < unaff_r7 || unaff_r7 - uVar24 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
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
    uVar24 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar24 || uVar24 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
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


