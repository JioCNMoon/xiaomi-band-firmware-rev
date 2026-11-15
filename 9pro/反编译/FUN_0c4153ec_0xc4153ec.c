//  @ 0xc4153ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4153ec(char *param_1,uint param_2,byte *param_3)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  short sVar13;
  ushort uVar14;
  undefined2 uVar15;
  uint uVar16;
  uint uVar17;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  byte bVar18;
  int iVar19;
  int iVar20;
  undefined1 unaff_r9;
  char cVar21;
  byte bVar22;
  uint unaff_r10;
  char unaff_r11;
  int iVar23;
  byte *in_r12;
  float *pfVar24;
  int in_lr;
  bool bVar25;
  bool bVar26;
  undefined8 uVar27;
  float fVar28;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float extraout_s15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar33;
  char in_stack_0000007c;
  char *in_stack_00000080;
  float in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  
code_r0x0c4153ec:
  *(float *)((int)&stack0x00000090 + param_2 * 4) = (float)in_r12[1];
  uVar16 = (uint)(char)(unaff_r11 + '\x01');
  in_r12 = in_r12 + 1;
  while( true ) {
    bVar22 = (byte)unaff_r10;
    unaff_r11 = (char)uVar16;
    param_2 = unaff_r10 + (uVar16 & 0xff) & 0xff;
    if ((int)uVar16 < in_lr) goto code_r0x0c4153ec;
    if (-1 < in_lr) {
      bVar22 = bVar22 + (char)in_lr;
    }
    unaff_r10 = (uint)bVar22;
    param_3 = param_3 + 4;
    if (in_stack_00000080 == param_1) break;
    uVar16 = 0;
    param_1 = param_1 + 1;
    in_lr = (int)*param_1;
    in_r12 = param_3;
  }
  func_0x0c3f11b8(&stack0x00000090);
  uVar16 = (uint)(bVar22 >> 1);
  if ((bVar22 & 1) == 0) {
    fVar32 = (*(float *)(&stack0x00000094 + uVar16 * 4) +
             *(float *)((int)&stack0x00000090 + uVar16 * 4)) * 0.5;
  }
  else {
    fVar32 = *(float *)((int)&stack0x00000090 + uVar16 * 4);
  }
  uVar16 = (uint)*(ushort *)(unaff_r4 + 0x5dc);
  *(float *)(unaff_r4 + 0x2c8) = fVar32;
  if (((int)(uVar16 << 0x1f) < 0) || (uVar16 < 2)) {
    uVar4 = uVar16;
    if (0x32 < uVar16) {
      uVar4 = 0;
    }
    if (0x32 < uVar16) {
      *(uint *)(unaff_r4 + 0x5dc) = uVar4;
    }
  }
  else {
    fVar30 = fVar32 - *(float *)(unaff_r4 + 0x5d8);
    if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
      fVar30 = -fVar30;
    }
    fVar30 = fVar30 / 1.2;
    if ((fVar30 == 6.6 || fVar30 < 6.6 != NAN(fVar30)) || (*(uint *)(*unaff_r5 + 0xc) < 8)) {
      if (*(ushort *)(unaff_r4 + 0x5de) < 0xb) goto LAB_0c4154ba;
      sVar13 = 0;
    }
    else {
      sVar13 = *(ushort *)(unaff_r4 + 0x5de) + 1;
    }
    *(short *)(unaff_r4 + 0x5de) = sVar13;
  }
LAB_0c4154ba:
  if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0x5dc) << 0x1f)) {
    *(float *)(unaff_r4 + 0x5d8) = fVar32;
  }
  *(ushort *)(unaff_r4 + 0x5dc) = *(ushort *)(unaff_r4 + 0x5dc) + 1;
  if ((*(int *)(unaff_r4 + 0x14) == *(int *)(*unaff_r5 + 0xc)) || (*(int *)(*unaff_r5 + 0xc) == 0))
  {
    *(undefined2 *)(unaff_r4 + 0x5de) = 0;
  }
  fVar30 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
    unaff_d8 = CONCAT44(-fVar30,(int)unaff_d8);
  }
  *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(*unaff_r5 + 0xc);
  *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r4 + 0x11) * 4 + 0x18) = fVar32;
  uVar3 = func_0x0c486028((int)((ulonglong)unaff_d8 >> 0x20));
  uVar27 = func_0x0c48f1e8(uVar3);
  uVar3 = func_0x0c4866c8((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  fVar32 = _FUN_0c4153c4;
  uVar16 = (uint)*(byte *)(unaff_r4 + 0x11);
  *(undefined4 *)(unaff_r4 + (uVar16 + 0xc) * 4) = uVar3;
  fVar32 = *(float *)(unaff_r4 + 0x2c8) - fVar32;
  if ((int)((uint)(fVar32 < -2.5) << 0x1f) < 0) {
    fVar32 = 1.0;
  }
  else if ((2.5 < fVar32) || (fVar32 < -2.5 != NAN(fVar32))) {
    fVar32 = 0.0;
  }
  else {
    fVar32 = 1.0 - (fVar32 * fRam0c4153c8 + 0.5);
  }
  fVar30 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (fVar30 != 12.0 && fVar30 < 12.0 == NAN(fVar30)) {
    uVar17 = (uint)*(byte *)(unaff_r4 + 0x5e6);
    uVar4 = uVar17 - 1 & 0xff;
    if (uVar4 == 3) {
      uVar17 = 0;
      uVar10 = 1;
LAB_0c4155a0:
      bVar22 = (char)uVar17 + 2;
    }
    else {
      if (uVar17 < 3) {
        uVar10 = uVar17 + 1 & 0xff;
        if (uVar17 != 2) goto LAB_0c4155a0;
      }
      else {
        uVar10 = uVar17 - 3 & 0xff;
      }
      bVar22 = *(byte *)(unaff_r4 + 0x5e6) - 2;
    }
    if ((((*(byte *)(uVar17 + unaff_r4 + 0x2c4) < 0x2b) &&
         (uVar17 = (uint)*(byte *)((uint)bVar22 + unaff_r4 + 0x2c4),
         (*(byte *)(uVar10 + unaff_r4 + 0x2c4) - uVar17) + 7 < 0xf)) &&
        ((uVar17 - *(byte *)(uVar4 + unaff_r4 + 0x2c4)) + 7 < 0xf)) &&
       (0x3b < *(byte *)(unaff_r4 + 0x2c5))) {
      unaff_d9 = CONCAT44(fVar30 * FUN_0c4153ca,(int)unaff_d9);
    }
  }
  if (uVar16 < 5) {
    uVar16 = uVar16 + 1;
    unaff_r9 = (undefined1)uVar16;
  }
  *(undefined1 *)(unaff_r4 + 0x11) = unaff_r9;
  if ((((*(char *)(unaff_r5[1] + 0xf) == '\x01') ||
       (((short)(*(short *)(unaff_r4 + 0x5c6) +
                *(short *)(unaff_r4 + 0x5c2) + *(short *)(unaff_r4 + 0x5c4)) == 0 &&
        (4 < *(ushort *)(unaff_r4 + 0x5c8))))) && (*(char *)((int)unaff_r5 + 0x1b) != '\0')) &&
     (4 < *(ushort *)(unaff_r5 + 4))) {
    fVar29 = 0.5;
    fVar30 = 0.8;
    fVar28 = fRam0c4153d0;
  }
  else {
    fVar29 = 1.0;
    fVar30 = fVar29;
    fVar28 = fVar29;
  }
  fVar31 = (float)unaff_d8;
  fVar33 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar30 = fVar30 * 0.025 * fVar33 + fVar29 * 0.021 * fVar31 + fVar28 * 0.65 * fVar32;
  iVar20 = (uint)(fVar30 < fRam0c4153d0) << 0x1f;
  if (iVar20 < 0) {
    uVar16 = 1;
  }
  if (-1 < iVar20) {
    uVar16 = 0;
  }
  FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),uVar16);
  bVar25 = fVar30 < extraout_s12 == (NAN(fVar30) || NAN(extraout_s12));
  FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar25);
  fVar28 = (float)unaff_d9;
  if (((fVar31 < extraout_s15 == (NAN(fVar31) || NAN(extraout_s15))) &&
      (fVar33 < 18.0 == NAN(fVar33))) &&
     (fVar30 < extraout_s12_00 == (NAN(fVar30) || NAN(extraout_s12_00)))) {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x60c);
    if ((fVar31 < 35.0 == NAN(fVar31)) && (fVar33 < 20.0 == NAN(fVar33))) {
      FUN_0c40a9fe(uVar3,1);
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),0);
      bVar25 = true;
      uVar3 = *(undefined4 *)(unaff_r4 + 0x608);
    }
    else {
      bVar25 = fVar28 <= 600.0;
    }
    FUN_0c40a9fe(uVar3,bVar25);
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),0);
    bVar25 = true;
  }
  else {
    if (((((*(char *)((int)unaff_r5 + 0x1b) == '\0') && ((char)unaff_r5[5] == '\x01')) &&
         (fVar31 != 30.0 && fVar31 < 30.0 == NAN(fVar31))) &&
        ((fVar29 = *(float *)(unaff_r4 + 0x2c8), (int)((uint)(fVar29 < 41.0) << 0x1f) < 0 &&
         (fVar29 != 1.0 && fVar29 < 1.0 == NAN(fVar29))))) && (fVar33 < 15.0 == NAN(fVar33))) {
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c));
    }
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c),fVar28 <= 600.0);
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),uVar16);
  }
  FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar25);
  if ((*(char *)(unaff_r4 + 0xf) == '\0') && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x604) + 2))) {
    uVar12 = 1;
LAB_0c41571e:
    *(undefined1 *)(unaff_r4 + 0xf) = uVar12;
  }
  else if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
          ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 && (*(char *)(*unaff_r5 + 3) == '\0'))))
  {
    if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
      if (4 < *(ushort *)(unaff_r4 + 0x5e8)) {
        uVar12 = 0;
        goto LAB_0c41571e;
      }
    }
    else if (7 < *(ushort *)(unaff_r4 + 0x5e8)) {
      *(undefined1 *)(unaff_r4 + 0xf) = 0;
    }
  }
  uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2);
  uVar14 = (ushort)(8 < uVar2);
  if (8 < uVar2) {
    *(bool *)(unaff_r4 + 0x10) = 8 < uVar2;
    uVar14 = *(ushort *)(unaff_r4 + 0x5e8);
  }
  if (uVar2 < 9) {
    *(char *)(unaff_r4 + 0x10) = (char)uVar14;
  }
  else {
    uVar14 = uVar14 + 1;
  }
  *(ushort *)(unaff_r4 + 0x5e8) = uVar14;
  func_0x0c486028(*(undefined4 *)(*unaff_r5 + 0x5c));
  func_0x0c486028(fVar30);
  func_0x0c486028(fVar32);
  func_0x0c486028(fVar31);
  func_0x0c486028(fVar33);
  func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x2c8));
  sVar13 = 0x45;
  func_0x0c18b3e0(4,0x2c76456c,0x2c764cee);
  iVar20 = (uint)(fVar28 < 50.0) << 0x1f;
  if (iVar20 < 0) {
    sVar13 = *(short *)(unaff_r4 + 0x5e2) + 1;
  }
  if (iVar20 < 0) {
    *(short *)(unaff_r4 + 0x5e2) = sVar13;
  }
  if ((int)((uint)(fVar28 < 200.0) << 0x1f) < 0) {
    *(short *)(unaff_r4 + 0x5e4) = *(short *)(unaff_r4 + 0x5e4) + 1;
  }
  *(float *)(unaff_r4 + 0x5b8) = fVar31;
  if ((2 < *(byte *)(*unaff_r5 + 3)) && (*(char *)((int)unaff_r5 + 0x15) != '\x01')) {
    *(undefined1 *)(unaff_r4 + 0x5be) = 3;
    func_0x0c18b3e0(2,0x2c76456c,0x2c764d5a,0x49);
    goto LAB_0c415c4a;
  }
  uVar16 = (uint)*(byte *)(unaff_r4 + 0x5bd);
  if ((uVar16 < 0x5a) || (*(uint *)(unaff_r4 + 0x634) < 0x69)) goto LAB_0c415c4a;
  uVar4 = 0;
  uVar2 = 0;
  do {
    pfVar24 = (float *)(unaff_r4 + 0x2d4 + uVar4 * 4);
    if ((int)((uint)(pfVar24[1] * *pfVar24 < 0.0) << 0x1f) < 0) {
      uVar2 = uVar2 + 1;
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while ((int)uVar4 < (int)(uVar16 - 1));
  pfVar24 = (float *)(unaff_r4 + 0x43c);
  func_0x0c45d008(*(undefined4 *)(unaff_r4 + 0x628),unaff_r4 + 0x2d4,uVar16,pfVar24);
  fVar32 = 0.0;
  uVar4 = 0;
  uVar16 = (uint)*(byte *)(unaff_r4 + 0x5ff);
  do {
    uVar17 = (uint)*(byte *)(unaff_r4 + 0x601);
    if (((uVar4 & 0xff) < uVar16) || (uVar17 <= (uVar4 & 0xff))) {
      *pfVar24 = 0.0;
    }
    else {
      fVar30 = *pfVar24;
      bVar25 = fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32));
      fVar32 = (float)((uint)(fVar30 != fVar32 && bVar25) * (int)fVar30 +
                      (uint)(fVar30 == fVar32 || !bVar25) * (int)fVar32);
    }
    uVar4 = uVar4 + 1;
    pfVar24 = pfVar24 + 1;
  } while (uVar4 != 0x41);
  if (0x40 < uVar17) {
    uVar17 = 0x41;
  }
  pfVar24 = (float *)(unaff_r4 + (uVar16 + 0x10f) * 4);
  for (; uVar16 < uVar17; uVar16 = uVar16 + 1 & 0xff) {
    fVar30 = *pfVar24;
    if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
      fVar30 = -fVar30;
    }
    *pfVar24 = fVar30 / fVar32;
    pfVar24 = pfVar24 + 1;
  }
  cVar21 = '\x03';
  _cStack00000090 = 0;
  iVar20 = 0;
  pfVar24 = (float *)(unaff_r4 + 0x444);
  do {
    fVar32 = pfVar24[1];
    iVar19 = iVar20;
    if (((int)((uint)(*pfVar24 < fVar32) << 0x1f) < 0) &&
       (fVar32 < pfVar24[2] == (NAN(fVar32) || NAN(pfVar24[2])))) {
      pcVar5 = &stack0x00000090;
      cVar1 = '\0';
      do {
        cVar7 = cVar1;
        iVar23 = (int)cVar7;
        if (iVar20 <= iVar23) {
          iVar23 = iVar20;
          if (3 < iVar20) goto LAB_0c415af6;
          goto LAB_0c415adc;
        }
        fVar30 = *(float *)(unaff_r4 + (*pcVar5 + 0x10e) * 4 + 4);
        pcVar5 = pcVar5 + 1;
        cVar1 = cVar7 + '\x01';
      } while (fVar32 == fVar30 || fVar32 < fVar30 != (NAN(fVar32) || NAN(fVar30)));
      uVar16 = (uint)(byte)(3 - cVar7);
      iVar8 = 3 - uVar16;
      iVar6 = 4 - uVar16;
      if (3 < iVar23) {
        iVar8 = 3;
        iVar6 = 4;
        uVar16 = 0;
      }
      func_0x0c434b28((int)&stack0x00000090 + iVar6,(int)&stack0x00000090 + iVar8,uVar16);
LAB_0c415adc:
      if (iVar20 < 4) {
        iVar19 = iVar20 + 1;
      }
      *(char *)((int)&stack0x00000090 + iVar23) = cVar21;
      if (iVar20 < 4) {
        iVar19 = (int)(char)iVar19;
      }
    }
LAB_0c415af6:
    cVar21 = cVar21 + '\x01';
    iVar20 = iVar19;
    pfVar24 = pfVar24 + 1;
    if (cVar21 == '@') {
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
        bVar25 = true;
      }
      else {
        fVar32 = fVar32 / fVar30 - 2.0;
        if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
          bVar25 = fVar32 < -0.3 == NAN(fVar32);
        }
        else {
          bVar25 = fVar32 <= 0.3;
        }
      }
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x610),bVar25);
      fVar32 = ((float)uVar2 / 3.6) * 0.5 * extraout_s12_01;
      *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5bc) + 0x150) * 4) =
           (float)((uint)(0.0 < fVar32) * (int)fVar32 & 0xffff);
      fVar32 = (float)func_0x0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x618));
      uVar16 = *(uint *)(unaff_r4 + 0x5d4);
      bVar25 = 8 < *(uint *)(unaff_r4 + 0x5d0);
      if (uVar16 == 0 && bVar25 <= uVar16) {
        cVar21 = *(char *)(unaff_r4 + 0x5bc);
        func_0x0c4349c0(&stack0x00000090,0,0x24,uVar16 - !bVar25);
        bVar18 = cVar21 + 1;
        puVar9 = (undefined4 *)(unaff_r4 + 0x540);
        puVar11 = (undefined4 *)&stack0x00000090;
        for (bVar22 = 0; bVar22 < bVar18; bVar22 = bVar22 + 1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        func_0x0c3f11b8(&stack0x00000090,bVar18);
        bVar22 = bVar18 >> 1;
        if ((bVar18 & 1) == 0) {
          fVar32 = ((&stack0x0000008c)[bVar22] +
                   *(float *)((int)&stack0x00000090 + (uint)bVar22 * 4)) * 0.5;
        }
        else {
          fVar32 = *(float *)((int)&stack0x00000090 + (uint)bVar22 * 4);
        }
        uVar16 = (uint)(0.0 < fVar32) * (int)fVar32;
      }
      else {
        uVar16 = (uint)(0.0 < fVar32) * (int)fVar32;
      }
      uVar16 = uVar16 & 0xffff;
      if (7 < *(byte *)(unaff_r4 + 0x5bc)) {
        _cStack00000090 = 0;
        fVar32 = (float)func_0x0c43ea78(unaff_r4 + 0x540,*(byte *)(unaff_r4 + 0x5bc),
                                        &stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5ca) = (ushort)(fVar32 != 70.0 && fVar32 < 70.0 == NAN(fVar32));
      }
      uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
      if (uVar16 < 0x15e) {
        if (uVar16 - 0xb4 < 0xaa) {
          if ((uVar2 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c415c1a;
          *(short *)(unaff_r4 + 0x5c4) = *(short *)(unaff_r4 + 0x5c4) + 1;
        }
        else if ((uVar16 - 0x79 < 0x3b) &&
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
      uVar16 = *(uint *)(unaff_r4 + 0x5d0);
      *(uint *)(unaff_r4 + 0x5d0) = uVar16 + 1;
      *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar16);
      if (*(byte *)(unaff_r4 + 0x5bc) < 8) {
        in_stack_0000007c = *(byte *)(unaff_r4 + 0x5bc) + 1;
      }
      *(char *)(unaff_r4 + 0x5bc) = in_stack_0000007c;
LAB_0c415c4a:
      uVar10 = (uint)*(ushort *)(unaff_r4 + 0x5c2);
      uVar16 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
      uVar17 = (uint)*(ushort *)(unaff_r4 + 0x5c8);
      iVar20 = uVar10 + *(ushort *)(unaff_r4 + 0x5c4);
      uVar4 = uVar16 + iVar20 + uVar17 & 0xffff;
      fVar32 = 0.0;
      if (uVar4 - 0xf < 0x24) {
        fVar30 = (float)(longlong)(int)uVar4;
        if (*(int *)(unaff_r4 + 0x5c4) != 0) {
          fVar32 = (float)uVar16 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar16);
        }
        fVar28 = (float)uVar17 / fVar30;
        if (uVar10 == 0) {
          if (uVar17 != 0) {
            fVar30 = (float)(longlong)(int)(uVar16 + uVar17) / fVar30;
            if ((fVar30 == 0.6 || fVar30 < 0.6 != NAN(fVar30)) ||
               ((fVar32 == 0.5 || fVar32 < 0.5 != NAN(fVar32) &&
                (fVar28 == 0.3 || fVar28 < 0.3 != NAN(fVar28))))) {
              uVar15 = 0x402;
            }
            else {
              uVar15 = 0x301;
            }
            goto LAB_0c415cda;
          }
          if ((((int)((uint)(fVar32 < 0.3) << 0x1f) < 0) && (0x14 < uVar4)) &&
             (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
            uVar15 = 0x100;
            goto LAB_0c415cda;
          }
          if (fVar32 < 0.2 == NAN(fVar32)) {
            uVar15 = 0x202;
            goto LAB_0c415cda;
          }
        }
        else {
          fVar29 = (float)uVar10 / fVar30;
          if (uVar17 == 0) {
            fVar30 = (float)(longlong)iVar20 / fVar30;
            if ((fVar30 == 0.6 || fVar30 < 0.6 != NAN(fVar30)) ||
               (((-1 < (int)((uint)(fVar32 < 0.5) << 0x1f) ||
                 (*(char *)((int)unaff_r5 + 0x1b) != '\0')) &&
                (fVar29 == 0.3 || fVar29 < 0.3 != NAN(fVar29))))) {
              uVar15 = 0x602;
            }
            else {
              uVar15 = 0x500;
            }
          }
          else if ((fVar28 == 0.6 || fVar28 < 0.6 != NAN(fVar28)) ||
                  (-1 < (int)((uint)(fVar29 < 0.3) << 0x1f))) {
            if (((int)((uint)(fVar28 < 0.3) << 0x1f) < 0) &&
               (fVar29 != 0.6 && fVar29 < 0.6 == NAN(fVar29))) {
              uVar15 = 0x900;
            }
            else {
              uVar15 = 0x802;
            }
          }
          else {
            uVar15 = 0x701;
          }
LAB_0c415cda:
          *(undefined2 *)(unaff_r4 + 0x5be) = uVar15;
        }
        if (*(short *)(unaff_r4 + 0x5ca) == 1) {
          *(undefined2 *)(unaff_r4 + 0x5ca) = 0;
          uVar15 = 0xa02;
LAB_0c415cf0:
          *(undefined2 *)(unaff_r4 + 0x5be) = uVar15;
        }
      }
      else if (0x32 < uVar4) {
        func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
        uVar15 = 3;
        goto LAB_0c415cf0;
      }
      if (0x59 < *(byte *)(unaff_r4 + 0x5bd)) {
        uVar16 = (uint)*(byte *)(unaff_r4 + 0x5bd) - (uint)*(byte *)(unaff_r4 + 0xc);
        *(char *)(unaff_r4 + 0x5bd) = (char)uVar16;
        func_0x0c474dc0(unaff_r4 + 0x48,unaff_r4 + 0x48 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                        (uVar16 & 0xff) << 2);
        func_0x0c474dc0(unaff_r4 + 0x2d4,unaff_r4 + 0x2d4 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                        (uint)*(byte *)(unaff_r4 + 0x5bd) << 2);
      }
      fVar32 = (float)FUN_0c409e64();
      _cStack00000090 = 0;
      in_stack_0000008c = 0.0;
      if ((*(float *)(unaff_r4 + 0x2c) == 0.0) || (*(float *)(unaff_r4 + 0x44) == 0.0)) {
        fVar28 = 0.0;
        fVar30 = fVar28;
      }
      else {
        fVar28 = (float)func_0x0c43ea78(unaff_r4 + 0x18,6,&stack0x0000008c);
        fVar30 = (float)func_0x0c43ea78(unaff_r4 + 0x30,6,&stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar28) * (short)(int)fVar28;
      }
      uVar16 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
      uVar4 = (uint)*(ushort *)(unaff_r4 + 0x5c2) + (uint)*(ushort *)(unaff_r4 + 0x5c4) + uVar16 +
              (uint)*(ushort *)(unaff_r4 + 0x5c8) & 0xffff;
      if (*(int *)(unaff_r4 + 0x5c4) == 0) {
        fVar29 = 0.0;
      }
      else {
        fVar29 = (float)uVar16 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar16);
      }
      if ((char)unaff_r5[5] == '\x01') {
        if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c415dd4:
          uVar16 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
          if (unaff_r7 < uVar16 || uVar16 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U))
          {
            if ((*(char *)(unaff_r4 + 0x5be) == '\x01') &&
               (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
              *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
              func_0x0c486a24();
              func_0x0c18b3e0(4,0x2c76456c,0x2c764f20,0x45);
              FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
              FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
LAB_0c41680a:
              *(undefined2 *)(unaff_r5 + 5) = 0;
            }
            else {
              if ((*(char *)(unaff_r4 + 0xf) != '\x01') ||
                 (((*(char *)(unaff_r4 + 0x10) != '\0' || (*(char *)(unaff_r4 + 0x5be) != '\x01'))
                  || (*(char *)(unaff_r5[1] + 0x638) == '\x02')))) {
                if ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 5) ||
                   (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto LAB_0c416180;
                *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                func_0x0c486a24();
                func_0x0c18b3e0(4,0x2c76456c,0x2c764f6b,0x45);
                FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
                FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
                *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
                goto LAB_0c41680a;
              }
              *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
              func_0x0c486a24();
              func_0x0c18b3e0(4,0x2c76456c,0x2c764f4a,0x45);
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
            func_0x0c486a24();
            func_0x0c18b3e0(2,0x2c76456c,0x2c764f8f,0x49);
            FUN_0c40f538();
          }
        }
        else {
          if ((((*(char *)(unaff_r4 + 0x5be) == '\x01') || (*(char *)(unaff_r4 + 0xf) != '\x01')) ||
              (-1 < (int)((uint)(fVar28 < 7.0) << 0x1f))) ||
             ((-1 < (int)((uint)(fVar30 < 0.5) << 0x1f) ||
              (in_stack_0000008c == 55.0 || in_stack_0000008c < 55.0 != NAN(in_stack_0000008c))))) {
            if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar4 != 0)) {
              uVar12 = 0;
LAB_0c416278:
              *(undefined1 *)(unaff_r4 + 0x5bf) = uVar12;
            }
          }
          else {
            if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
              if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
                  (in_stack_0000008c != 160.0 && in_stack_0000008c < 160.0 == NAN(in_stack_0000008c)
                  )) && ((int)((uint)(fVar28 < 5.0) << 0x1f) < 0)) {
LAB_0c416276:
                uVar12 = 0xc;
                goto LAB_0c416278;
              }
            }
            else if (0x96 < *(uint *)(*unaff_r5 + 0xc)) goto LAB_0c416276;
            func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
            *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
          }
          if (*(char *)(unaff_r4 + 0xf) == '\0') {
            if (*(char *)(unaff_r4 + 0x10) != '\x01') goto LAB_0c41632a;
            if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
                (*(char *)(unaff_r4 + 0x5be) == '\0')) && (*(char *)(unaff_r5[1] + 0x638) != '\x02')
               ) {
              *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
              func_0x0c486a24();
              func_0x0c18b3e0(4,0x2c76456c,0x2c764d6e,0x45);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c416160:
              *(undefined1 *)(unaff_r5 + 0x12) = 1;
              goto LAB_0c416164;
            }
            if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
                (*(char *)(unaff_r4 + 0x5bf) == '\v')) &&
               ((9 < *(ushort *)(unaff_r4 + 0x5c2) &&
                ((*(ushort *)(unaff_r4 + 0x5c2) == uVar4 &&
                 (*(char *)(unaff_r5[1] + 0x638) != '\x02')))))) {
              *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
              func_0x0c486a24();
              func_0x0c18b3e0(4,0x2c76456c,0x2c764d8a,0x45);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
              goto LAB_0c416160;
            }
            if ((1000.0 < fVar32) || (*(ushort *)(unaff_r4 + 0x5c2) < 4)) {
LAB_0c41632a:
              if (fVar28 != 16.0 && fVar28 < 16.0 == NAN(fVar28)) goto LAB_0c416486;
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
            func_0x0c486a24();
            func_0x0c18b3e0(4,0x2c76456c,0x2c764da8,0x45);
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
            if (fVar28 != 16.0 && fVar28 < 16.0 == NAN(fVar28)) {
LAB_0c416486:
              if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
              goto LAB_0c41651c;
              if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar29 < 0.35) << 0x1f))
                  ) || ((*(short *)(unaff_r4 + 0x5c8) != 0 ||
                        (uVar16 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
                        uVar16 <= unaff_r7 &&
                        (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar16 - unaff_r7))))
              goto LAB_0c41633a;
              func_0x0c486a24();
              func_0x0c18b3e0(4,0x2c76456c,0x2c764dcd,0x45);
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
                ((*(char *)(unaff_r4 + 0x10) == '\0' && (*(char *)(unaff_r4 + 0x5be) == '\x01'))))
               && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
              *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
              func_0x0c486a24();
              if ((((fVar28 == 16.0 || fVar28 < 16.0 != NAN(fVar28)) ||
                   (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar32)) ||
                 (uVar16 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
                 uVar16 <= unaff_r7 &&
                 (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar16 - unaff_r7)) {
                func_0x0c18b3e0(4,0x2c76456c,0x2c764e12,0x45);
                *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              }
              else {
                func_0x0c18b3e0(4,0x2c76456c,0x2c764df1,0x45);
                *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
                *(undefined1 *)(unaff_r5 + 0x12) = 1;
              }
              goto LAB_0c416164;
            }
LAB_0c41633a:
            uVar17 = unaff_r5[0x10];
            uVar16 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar17);
            if (uVar16 < unaff_r7 || unaff_r7 - uVar16 < (uint)(uVar17 + 35000 <= unaff_r6)) {
              if (((fVar28 < 15.0 == NAN(fVar28)) &&
                  (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) ||
                 (*(char *)(unaff_r4 + 0x5be) == '\0')) {
                func_0x0c486a24();
                uVar3 = 0x2c764e33;
              }
              else {
                func_0x0c486a24();
                if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51))
                   || (*(short *)(unaff_r4 + 0x5de) == 0)) {
LAB_0c416d62:
                  func_0x0c18b3e0(4,0x2c76456c,0x2c764e93,0x45);
                  *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
                  goto LAB_0c416502;
                }
                if (fVar28 < 5.0 == NAN(fVar28)) {
                  uVar3 = 0x2c764e53;
                }
                else {
                  if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c2) < 10))
                     || ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                         (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c416d62;
                  uVar3 = 0x2c764e73;
                }
              }
              func_0x0c18b3e0(4,0x2c76456c,uVar3,0x45);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
              *(undefined1 *)(unaff_r5 + 0x12) = 1;
              goto LAB_0c416502;
            }
            if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
              if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
                *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                func_0x0c486a24();
                func_0x0c18b3e0(4,0x2c76456c,0x2c764eb1,0x45);
                *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
                goto LAB_0c416164;
              }
            }
            else if ((*(char *)(unaff_r4 + 0x5be) == '\0') &&
                    (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
              *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
              func_0x0c486a24();
              func_0x0c18b3e0(4,0x2c76456c,0x2c764eda,0x45);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
              goto LAB_0c416434;
            }
            iVar20 = *unaff_r5;
            if (((0x23 < *(ushort *)(iVar20 + 4)) && (0x23 < *(uint *)(iVar20 + 0xc))) &&
               (uVar16 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar17),
               uVar16 < unaff_r7 || unaff_r7 - uVar16 < (uint)(uVar17 + 5000 <= unaff_r6))) {
              uVar2 = *(ushort *)(iVar20 + 0x2c);
              if ((short)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (uVar2 < 300) {
                iVar19 = (int)*(short *)(iVar20 + 0x28);
                if (iVar19 < 0) {
                  iVar19 = -iVar19;
                }
                if ((iVar19 - 0x33fU & 0xffff) < 0x9f) {
                  uVar2 = *(ushort *)(iVar20 + 0x2a);
                  if ((short)uVar2 < 0) {
                    uVar2 = -uVar2;
                  }
                  if (((uVar2 < 500) && (uVar4 != 0)) &&
                     ((*(short *)(unaff_r4 + 0x5c8) == 0 &&
                      ((fVar29 = *(float *)(unaff_r4 + 0x5b8),
                       fVar29 != 30.0 && fVar29 < 30.0 == NAN(fVar29) &&
                       (*(short *)(unaff_r4 + 0x5de) != 0)))))) {
                    func_0x0c486a24();
                    func_0x0c18b3e0(4,0x2c76456c,0x2c764f03,0x45);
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
        bVar25 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
        if (bVar25) {
          *(ushort *)(unaff_r4 + 0x5e2) = uVar2;
        }
        if (bVar25) {
          *(ushort *)(unaff_r4 + 0x5e4) = uVar2;
        }
      }
      if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
        return 0;
      }
      if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
        return 0;
      }
      if (((*(char *)(unaff_r4 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar28 < 10.0) << 0x1f)))
         || ((-1 < (int)((uint)(fVar30 < 0.5) << 0x1f) ||
             (in_stack_0000008c == 50.0 || in_stack_0000008c < 50.0 != NAN(in_stack_0000008c))))) {
        if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar4 != 0)) {
          *(undefined1 *)(unaff_r4 + 0x5bf) = 0;
        }
      }
      else {
        func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
        *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
      }
      if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
        uVar16 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
        if (unaff_r7 < uVar16 || uVar16 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
          if (*(char *)(unaff_r4 + 0xe) == '\0') {
            *(undefined1 *)(unaff_r4 + 0xe) = 1;
            func_0x0c486a24();
            func_0x0c18b3e0(4,0x2c76456c,0x2c764fb1,0x45);
          }
LAB_0c416248:
          uVar12 = 1;
LAB_0c41624a:
          *(undefined1 *)((int)unaff_r5 + 0x19) = uVar12;
          goto LAB_0c4169fa;
        }
LAB_0c416992:
        cVar21 = *(char *)(unaff_r4 + 0xf);
        if (cVar21 == '\0') {
          if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
             (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) {
            if (((ushort)(*(short *)(unaff_r4 + 0x5c8) - 2U) < 0xc) &&
               ((short)(*(short *)(unaff_r4 + 0x5c6) +
                       *(short *)(unaff_r4 + 0x5c2) + *(short *)(unaff_r4 + 0x5c4)) == 0)) {
              func_0x0c486a24();
              func_0x0c18b3e0(4,0x2c76456c,0x2c764ff9,0x45);
            }
            else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') &&
                    (*(ushort *)(unaff_r5 + 4) < 0x15)) {
              func_0x0c486a24();
              func_0x0c18b3e0(4,0x2c76456c,0x2c765018,0x45);
              goto LAB_0c416982;
            }
            goto LAB_0c4169fa;
          }
        }
        else if (((cVar21 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
                (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
          if (*(char *)(unaff_r4 + 0xe) == '\0') {
            *(undefined1 *)(unaff_r4 + 0xe) = 1;
            func_0x0c486a24();
            func_0x0c18b3e0(4,0x2c76456c,0x2c765037,0x45);
          }
          goto LAB_0c416248;
        }
        uVar16 = unaff_r5[0xe];
        uVar4 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar16);
        if (uVar4 <= unaff_r7 && (uint)(unaff_r6 <= uVar16 + 35000) <= uVar4 - unaff_r7)
        goto LAB_0c4169fa;
        uVar4 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar16);
        if ((unaff_r7 <= uVar4 && (uint)(uVar16 + 20000 <= unaff_r6) <= unaff_r7 - uVar4) ||
           (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
          if (fVar28 < 20.0 != NAN(fVar28)) goto LAB_0c416c10;
          goto LAB_0c416a06;
        }
        if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar21 == '\x01')) &&
             (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
            ((fVar28 < 19.0 == NAN(fVar28) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
           (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c765056,0x45);
          uVar12 = 0;
          goto LAB_0c41624a;
        }
        if (fVar28 < 20.0 == NAN(fVar28)) goto LAB_0c416a06;
      }
      else {
        if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
           (uVar16 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
           uVar16 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar16 - unaff_r7))
        goto LAB_0c416992;
        uVar2 = *(ushort *)(unaff_r5 + 4);
        if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
          bVar26 = 4 < uVar2;
          bVar25 = uVar2 == 5;
        }
        else {
          bVar26 = 0x13 < uVar2;
          bVar25 = uVar2 == 0x14;
        }
        if (!bVar26 || bVar25) {
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
        }
LAB_0c4169fa:
        if (fVar28 < 20.0 == NAN(fVar28)) {
LAB_0c416a06:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
          goto LAB_0c416bf8;
          uVar16 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
          if (unaff_r7 <= uVar16 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar16)
          goto LAB_0c416c10;
          if (*(char *)((int)unaff_r5 + 0x1b) != '\x03') {
            func_0x0c486a24();
            func_0x0c18b3e0(4,0x2c76456c,0x2c765075,0x45);
            *(undefined1 *)(unaff_r5 + 0x12) = 1;
            *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
            goto LAB_0c416bf8;
          }
        }
        else {
LAB_0c416bf8:
          uVar16 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
          if (unaff_r7 <= uVar16 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar16)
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
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c765098,0x45);
LAB_0c416c10:
      if ((*(char *)((int)unaff_r5 + 0x19) == '\x02') &&
         (uVar16 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
         uVar16 < unaff_r7 || unaff_r7 - uVar16 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
        if ((fVar32 == 600.0 || fVar32 < 600.0 != NAN(fVar32)) &&
           ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 || (*(char *)(unaff_r4 + 0x10) != '\0')
            ))) {
          if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
               (*(char *)(unaff_r4 + 0xf) == '\0')) &&
              (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) &&
             (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
            func_0x0c486a24();
            func_0x0c18b3e0(4,0x2c76456c,0x2c7650cb,0x45);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
            *(undefined1 *)(unaff_r5 + 0x12) = 1;
          }
        }
        else {
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c7650af,0x45);
        }
        uVar16 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
        if (((unaff_r7 < uVar16 || uVar16 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U))
            && (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
           ((*(char *)(unaff_r4 + 0xf) == '\x01' &&
            (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))))) {
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c7650e9,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        }
      }
                    /* WARNING: Read-only address (ram,0x0c4153cc) is written */
                    /* WARNING: Read-only address (ram,0x0c4153d0) is written */
      return 0;
    }
  } while( true );
}


