//  @ 0xc415424  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c415424(char *param_1,undefined4 param_2,byte *param_3,char *param_4)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined1 uVar14;
  short sVar15;
  ushort uVar16;
  undefined2 uVar17;
  uint uVar18;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  byte bVar19;
  int iVar20;
  int iVar21;
  undefined1 unaff_r9;
  char cVar22;
  uint unaff_r10;
  int iVar23;
  byte *pbVar24;
  float *pfVar25;
  bool bVar26;
  bool bVar27;
  undefined8 uVar28;
  float fVar29;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float extraout_s15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar34;
  char in_stack_0000007c;
  char *in_stack_00000080;
  float in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  
  while (param_3 = param_3 + 4, param_4 != param_1) {
    uVar11 = 0;
    param_1 = param_1 + 1;
    iVar21 = (int)*param_1;
    pbVar24 = param_3;
    while( true ) {
      if (iVar21 <= (int)uVar11) break;
      pbVar24 = pbVar24 + 1;
      *(float *)((int)&stack0x00000090 + (unaff_r10 + (uVar11 & 0xff) & 0xff) * 4) = (float)*pbVar24
      ;
      uVar11 = (uint)(char)((char)uVar11 + '\x01');
    }
    if (-1 < iVar21) {
      unaff_r10 = unaff_r10 + iVar21;
    }
    unaff_r10 = unaff_r10 & 0xff;
    param_4 = in_stack_00000080;
  }
  func_0x0c3f11b8(&stack0x00000090);
  uVar11 = unaff_r10 >> 1;
  if ((unaff_r10 & 1) == 0) {
    fVar33 = (*(float *)(&stack0x00000094 + uVar11 * 4) +
             *(float *)((int)&stack0x00000090 + uVar11 * 4)) * 0.5;
  }
  else {
    fVar33 = *(float *)((int)&stack0x00000090 + uVar11 * 4);
  }
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5dc);
  *(float *)(unaff_r4 + 0x2c8) = fVar33;
  if (((int)(uVar11 << 0x1f) < 0) || (uVar11 < 2)) {
    uVar4 = uVar11;
    if (0x32 < uVar11) {
      uVar4 = 0;
    }
    if (0x32 < uVar11) {
      *(uint *)(unaff_r4 + 0x5dc) = uVar4;
    }
  }
  else {
    fVar31 = fVar33 - *(float *)(unaff_r4 + 0x5d8);
    if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
      fVar31 = -fVar31;
    }
    fVar31 = fVar31 / 1.2;
    if ((fVar31 == 6.6 || fVar31 < 6.6 != NAN(fVar31)) || (*(uint *)(*unaff_r5 + 0xc) < 8)) {
      if (*(ushort *)(unaff_r4 + 0x5de) < 0xb) goto LAB_0c4154ba;
      sVar15 = 0;
    }
    else {
      sVar15 = *(ushort *)(unaff_r4 + 0x5de) + 1;
    }
    *(short *)(unaff_r4 + 0x5de) = sVar15;
  }
LAB_0c4154ba:
  if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0x5dc) << 0x1f)) {
    *(float *)(unaff_r4 + 0x5d8) = fVar33;
  }
  *(ushort *)(unaff_r4 + 0x5dc) = *(ushort *)(unaff_r4 + 0x5dc) + 1;
  if ((*(int *)(unaff_r4 + 0x14) == *(int *)(*unaff_r5 + 0xc)) || (*(int *)(*unaff_r5 + 0xc) == 0))
  {
    *(undefined2 *)(unaff_r4 + 0x5de) = 0;
  }
  fVar31 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
    unaff_d8 = CONCAT44(-fVar31,(int)unaff_d8);
  }
  *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(*unaff_r5 + 0xc);
  *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r4 + 0x11) * 4 + 0x18) = fVar33;
  uVar3 = func_0x0c486028((int)((ulonglong)unaff_d8 >> 0x20));
  uVar28 = func_0x0c48f1e8(uVar3);
  uVar3 = func_0x0c4866c8((int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
  fVar33 = _FUN_0c4153c4;
  uVar11 = (uint)*(byte *)(unaff_r4 + 0x11);
  *(undefined4 *)(unaff_r4 + (uVar11 + 0xc) * 4) = uVar3;
  fVar33 = *(float *)(unaff_r4 + 0x2c8) - fVar33;
  if ((int)((uint)(fVar33 < -2.5) << 0x1f) < 0) {
    fVar33 = 1.0;
  }
  else if ((2.5 < fVar33) || (fVar33 < -2.5 != NAN(fVar33))) {
    fVar33 = 0.0;
  }
  else {
    fVar33 = 1.0 - (fVar33 * fRam0c4153c8 + 0.5);
  }
  fVar31 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (fVar31 != 12.0 && fVar31 < 12.0 == NAN(fVar31)) {
    uVar18 = (uint)*(byte *)(unaff_r4 + 0x5e6);
    uVar4 = uVar18 - 1 & 0xff;
    if (uVar4 == 3) {
      uVar18 = 0;
      uVar12 = 1;
LAB_0c4155a0:
      bVar7 = (char)uVar18 + 2;
    }
    else {
      if (uVar18 < 3) {
        uVar12 = uVar18 + 1 & 0xff;
        if (uVar18 != 2) goto LAB_0c4155a0;
      }
      else {
        uVar12 = uVar18 - 3 & 0xff;
      }
      bVar7 = *(byte *)(unaff_r4 + 0x5e6) - 2;
    }
    if ((((*(byte *)(uVar18 + unaff_r4 + 0x2c4) < 0x2b) &&
         (uVar18 = (uint)*(byte *)((uint)bVar7 + unaff_r4 + 0x2c4),
         (*(byte *)(uVar12 + unaff_r4 + 0x2c4) - uVar18) + 7 < 0xf)) &&
        ((uVar18 - *(byte *)(uVar4 + unaff_r4 + 0x2c4)) + 7 < 0xf)) &&
       (0x3b < *(byte *)(unaff_r4 + 0x2c5))) {
      unaff_d9 = CONCAT44(fVar31 * FUN_0c4153ca,(int)unaff_d9);
    }
  }
  if (uVar11 < 5) {
    uVar11 = uVar11 + 1;
    unaff_r9 = (undefined1)uVar11;
  }
  *(undefined1 *)(unaff_r4 + 0x11) = unaff_r9;
  if ((((*(char *)(unaff_r5[1] + 0xf) == '\x01') ||
       (((short)(*(short *)(unaff_r4 + 0x5c6) +
                *(short *)(unaff_r4 + 0x5c2) + *(short *)(unaff_r4 + 0x5c4)) == 0 &&
        (4 < *(ushort *)(unaff_r4 + 0x5c8))))) && (*(char *)((int)unaff_r5 + 0x1b) != '\0')) &&
     (4 < *(ushort *)(unaff_r5 + 4))) {
    fVar30 = 0.5;
    fVar31 = 0.8;
    fVar29 = fRam0c4153d0;
  }
  else {
    fVar30 = 1.0;
    fVar31 = fVar30;
    fVar29 = fVar30;
  }
  fVar32 = (float)unaff_d8;
  fVar34 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar31 = fVar31 * 0.025 * fVar34 + fVar30 * 0.021 * fVar32 + fVar29 * 0.65 * fVar33;
  iVar21 = (uint)(fVar31 < fRam0c4153d0) << 0x1f;
  if (iVar21 < 0) {
    uVar11 = 1;
  }
  if (-1 < iVar21) {
    uVar11 = 0;
  }
  FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),uVar11);
  bVar26 = fVar31 < extraout_s12 == (NAN(fVar31) || NAN(extraout_s12));
  FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar26);
  fVar29 = (float)unaff_d9;
  if (((fVar32 < extraout_s15 == (NAN(fVar32) || NAN(extraout_s15))) &&
      (fVar34 < 18.0 == NAN(fVar34))) &&
     (fVar31 < extraout_s12_00 == (NAN(fVar31) || NAN(extraout_s12_00)))) {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x60c);
    if ((fVar32 < 35.0 == NAN(fVar32)) && (fVar34 < 20.0 == NAN(fVar34))) {
      FUN_0c40a9fe(uVar3,1);
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),0);
      bVar26 = true;
      uVar3 = *(undefined4 *)(unaff_r4 + 0x608);
    }
    else {
      bVar26 = fVar29 <= 600.0;
    }
    FUN_0c40a9fe(uVar3,bVar26);
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),0);
    bVar26 = true;
  }
  else {
    if (((((*(char *)((int)unaff_r5 + 0x1b) == '\0') && ((char)unaff_r5[5] == '\x01')) &&
         (fVar32 != 30.0 && fVar32 < 30.0 == NAN(fVar32))) &&
        ((fVar30 = *(float *)(unaff_r4 + 0x2c8), (int)((uint)(fVar30 < 41.0) << 0x1f) < 0 &&
         (fVar30 != 1.0 && fVar30 < 1.0 == NAN(fVar30))))) && (fVar34 < 15.0 == NAN(fVar34))) {
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c));
    }
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c),fVar29 <= 600.0);
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),uVar11);
  }
  FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar26);
  if ((*(char *)(unaff_r4 + 0xf) == '\0') && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x604) + 2))) {
    uVar14 = 1;
LAB_0c41571e:
    *(undefined1 *)(unaff_r4 + 0xf) = uVar14;
  }
  else if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
          ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 && (*(char *)(*unaff_r5 + 3) == '\0'))))
  {
    if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
      if (4 < *(ushort *)(unaff_r4 + 0x5e8)) {
        uVar14 = 0;
        goto LAB_0c41571e;
      }
    }
    else if (7 < *(ushort *)(unaff_r4 + 0x5e8)) {
      *(undefined1 *)(unaff_r4 + 0xf) = 0;
    }
  }
  uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2);
  uVar16 = (ushort)(8 < uVar2);
  if (8 < uVar2) {
    *(bool *)(unaff_r4 + 0x10) = 8 < uVar2;
    uVar16 = *(ushort *)(unaff_r4 + 0x5e8);
  }
  if (uVar2 < 9) {
    *(char *)(unaff_r4 + 0x10) = (char)uVar16;
  }
  else {
    uVar16 = uVar16 + 1;
  }
  *(ushort *)(unaff_r4 + 0x5e8) = uVar16;
  func_0x0c486028(*(undefined4 *)(*unaff_r5 + 0x5c));
  func_0x0c486028(fVar31);
  func_0x0c486028(fVar33);
  func_0x0c486028(fVar32);
  func_0x0c486028(fVar34);
  func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x2c8));
  sVar15 = 0x45;
  func_0x0c18b3e0(4,0x2c76456c,0x2c764cee);
  iVar21 = (uint)(fVar29 < 50.0) << 0x1f;
  if (iVar21 < 0) {
    sVar15 = *(short *)(unaff_r4 + 0x5e2) + 1;
  }
  if (iVar21 < 0) {
    *(short *)(unaff_r4 + 0x5e2) = sVar15;
  }
  if ((int)((uint)(fVar29 < 200.0) << 0x1f) < 0) {
    *(short *)(unaff_r4 + 0x5e4) = *(short *)(unaff_r4 + 0x5e4) + 1;
  }
  *(float *)(unaff_r4 + 0x5b8) = fVar32;
  if ((*(byte *)(*unaff_r5 + 3) < 3) || (*(char *)((int)unaff_r5 + 0x15) == '\x01')) {
    uVar11 = (uint)*(byte *)(unaff_r4 + 0x5bd);
    if ((0x59 < uVar11) && (0x68 < *(uint *)(unaff_r4 + 0x634))) {
      uVar4 = 0;
      uVar2 = 0;
      do {
        pfVar25 = (float *)(unaff_r4 + 0x2d4 + uVar4 * 4);
        if ((int)((uint)(pfVar25[1] * *pfVar25 < 0.0) << 0x1f) < 0) {
          uVar2 = uVar2 + 1;
        }
        uVar4 = uVar4 + 1 & 0xff;
      } while ((int)uVar4 < (int)(uVar11 - 1));
      pfVar25 = (float *)(unaff_r4 + 0x43c);
      func_0x0c45d008(*(undefined4 *)(unaff_r4 + 0x628),unaff_r4 + 0x2d4,uVar11,pfVar25);
      fVar33 = 0.0;
      uVar4 = 0;
      uVar11 = (uint)*(byte *)(unaff_r4 + 0x5ff);
      do {
        uVar18 = (uint)*(byte *)(unaff_r4 + 0x601);
        if (((uVar4 & 0xff) < uVar11) || (uVar18 <= (uVar4 & 0xff))) {
          *pfVar25 = 0.0;
        }
        else {
          fVar31 = *pfVar25;
          bVar26 = fVar31 < fVar33 == (NAN(fVar31) || NAN(fVar33));
          fVar33 = (float)((uint)(fVar31 != fVar33 && bVar26) * (int)fVar31 +
                          (uint)(fVar31 == fVar33 || !bVar26) * (int)fVar33);
        }
        uVar4 = uVar4 + 1;
        pfVar25 = pfVar25 + 1;
      } while (uVar4 != 0x41);
      if (0x40 < uVar18) {
        uVar18 = 0x41;
      }
      pfVar25 = (float *)(unaff_r4 + (uVar11 + 0x10f) * 4);
      for (; uVar11 < uVar18; uVar11 = uVar11 + 1 & 0xff) {
        fVar31 = *pfVar25;
        if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
          fVar31 = -fVar31;
        }
        *pfVar25 = fVar31 / fVar33;
        pfVar25 = pfVar25 + 1;
      }
      cVar22 = '\x03';
      _cStack00000090 = 0;
      iVar21 = 0;
      pfVar25 = (float *)(unaff_r4 + 0x444);
      do {
        fVar33 = pfVar25[1];
        iVar20 = iVar21;
        if (((int)((uint)(*pfVar25 < fVar33) << 0x1f) < 0) &&
           (fVar33 < pfVar25[2] == (NAN(fVar33) || NAN(pfVar25[2])))) {
          pcVar5 = &stack0x00000090;
          cVar1 = '\0';
          do {
            cVar8 = cVar1;
            iVar23 = (int)cVar8;
            if (iVar21 <= iVar23) {
              iVar23 = iVar21;
              if (iVar21 < 4) goto LAB_0c415adc;
              goto LAB_0c415af6;
            }
            fVar31 = *(float *)(unaff_r4 + (*pcVar5 + 0x10e) * 4 + 4);
            pcVar5 = pcVar5 + 1;
            cVar1 = cVar8 + '\x01';
          } while (fVar33 == fVar31 || fVar33 < fVar31 != (NAN(fVar33) || NAN(fVar31)));
          uVar11 = (uint)(byte)(3 - cVar8);
          iVar9 = 3 - uVar11;
          iVar6 = 4 - uVar11;
          if (3 < iVar23) {
            iVar9 = 3;
            iVar6 = 4;
            uVar11 = 0;
          }
          func_0x0c434b28((int)&stack0x00000090 + iVar6,(int)&stack0x00000090 + iVar9,uVar11);
LAB_0c415adc:
          if (iVar21 < 4) {
            iVar20 = iVar21 + 1;
          }
          *(char *)((int)&stack0x00000090 + iVar23) = cVar22;
          if (iVar21 < 4) {
            iVar20 = (int)(char)iVar20;
          }
        }
LAB_0c415af6:
        cVar22 = cVar22 + '\x01';
        iVar21 = iVar20;
        pfVar25 = pfVar25 + 1;
      } while (cVar22 != '@');
      fVar33 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000090) *
               60.0 * 0.00390625;
      fVar31 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) *
               60.0 * 0.00390625;
      if ((int)((uint)(fVar33 < fVar31) << 0x1f) < 0) {
        fVar33 = fVar31;
      }
      *(float *)(unaff_r4 + 0x2cc) = fVar33;
      *(float *)(unaff_r4 + 0x2d0) = fVar31;
      if ((fVar33 == 0.0) || (fVar31 == 0.0)) {
        bVar26 = true;
      }
      else {
        fVar33 = fVar33 / fVar31 - 2.0;
        if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
          bVar26 = fVar33 < -0.3 == NAN(fVar33);
        }
        else {
          bVar26 = fVar33 <= 0.3;
        }
      }
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x610),bVar26);
      fVar33 = ((float)uVar2 / 3.6) * 0.5 * extraout_s12_01;
      *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5bc) + 0x150) * 4) =
           (float)((uint)(0.0 < fVar33) * (int)fVar33 & 0xffff);
      fVar33 = (float)func_0x0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x618));
      uVar11 = *(uint *)(unaff_r4 + 0x5d4);
      bVar26 = 8 < *(uint *)(unaff_r4 + 0x5d0);
      if (uVar11 == 0 && bVar26 <= uVar11) {
        cVar22 = *(char *)(unaff_r4 + 0x5bc);
        func_0x0c4349c0(&stack0x00000090,0,0x24,uVar11 - !bVar26);
        bVar19 = cVar22 + 1;
        puVar10 = (undefined4 *)(unaff_r4 + 0x540);
        puVar13 = (undefined4 *)&stack0x00000090;
        for (bVar7 = 0; bVar7 < bVar19; bVar7 = bVar7 + 1) {
          *puVar13 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar13 = puVar13 + 1;
        }
        func_0x0c3f11b8(&stack0x00000090,bVar19);
        bVar7 = bVar19 >> 1;
        if ((bVar19 & 1) == 0) {
          fVar33 = ((&stack0x0000008c)[bVar7] + *(float *)((int)&stack0x00000090 + (uint)bVar7 * 4))
                   * 0.5;
        }
        else {
          fVar33 = *(float *)((int)&stack0x00000090 + (uint)bVar7 * 4);
        }
        uVar11 = (uint)(0.0 < fVar33) * (int)fVar33;
      }
      else {
        uVar11 = (uint)(0.0 < fVar33) * (int)fVar33;
      }
      uVar11 = uVar11 & 0xffff;
      if (7 < *(byte *)(unaff_r4 + 0x5bc)) {
        _cStack00000090 = 0;
        fVar33 = (float)func_0x0c43ea78(unaff_r4 + 0x540,*(byte *)(unaff_r4 + 0x5bc),
                                        &stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5ca) = (ushort)(fVar33 != 70.0 && fVar33 < 70.0 == NAN(fVar33));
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
    func_0x0c18b3e0(2,0x2c76456c,0x2c764d5a,0x49);
  }
  uVar12 = (uint)*(ushort *)(unaff_r4 + 0x5c2);
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar18 = (uint)*(ushort *)(unaff_r4 + 0x5c8);
  iVar21 = uVar12 + *(ushort *)(unaff_r4 + 0x5c4);
  uVar4 = uVar11 + iVar21 + uVar18 & 0xffff;
  fVar33 = 0.0;
  if (uVar4 - 0xf < 0x24) {
    fVar31 = (float)(longlong)(int)uVar4;
    if (*(int *)(unaff_r4 + 0x5c4) != 0) {
      fVar33 = (float)uVar11 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar11);
    }
    fVar29 = (float)uVar18 / fVar31;
    if (uVar12 == 0) {
      if (uVar18 != 0) {
        fVar31 = (float)(longlong)(int)(uVar11 + uVar18) / fVar31;
        if ((fVar31 == 0.6 || fVar31 < 0.6 != NAN(fVar31)) ||
           ((fVar33 == 0.5 || fVar33 < 0.5 != NAN(fVar33) &&
            (fVar29 == 0.3 || fVar29 < 0.3 != NAN(fVar29))))) {
          uVar17 = 0x402;
        }
        else {
          uVar17 = 0x301;
        }
        goto LAB_0c415cda;
      }
      if ((((int)((uint)(fVar33 < 0.3) << 0x1f) < 0) && (0x14 < uVar4)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar17 = 0x100;
        goto LAB_0c415cda;
      }
      if (fVar33 < 0.2 == NAN(fVar33)) {
        uVar17 = 0x202;
        goto LAB_0c415cda;
      }
    }
    else {
      fVar30 = (float)uVar12 / fVar31;
      if (uVar18 == 0) {
        fVar31 = (float)(longlong)iVar21 / fVar31;
        if ((fVar31 == 0.6 || fVar31 < 0.6 != NAN(fVar31)) ||
           (((-1 < (int)((uint)(fVar33 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar30 == 0.3 || fVar30 < 0.3 != NAN(fVar30))))) {
          uVar17 = 0x602;
        }
        else {
          uVar17 = 0x500;
        }
      }
      else if ((fVar29 == 0.6 || fVar29 < 0.6 != NAN(fVar29)) ||
              (-1 < (int)((uint)(fVar30 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar29 < 0.3) << 0x1f) < 0) &&
           (fVar30 != 0.6 && fVar30 < 0.6 == NAN(fVar30))) {
          uVar17 = 0x900;
        }
        else {
          uVar17 = 0x802;
        }
      }
      else {
        uVar17 = 0x701;
      }
LAB_0c415cda:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar17;
    }
    if (*(short *)(unaff_r4 + 0x5ca) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ca) = 0;
      uVar17 = 0xa02;
LAB_0c415cf0:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar17;
    }
  }
  else if (0x32 < uVar4) {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    uVar17 = 3;
    goto LAB_0c415cf0;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5bd)) {
    uVar11 = (uint)*(byte *)(unaff_r4 + 0x5bd) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5bd) = (char)uVar11;
    func_0x0c474dc0(unaff_r4 + 0x48,unaff_r4 + 0x48 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uVar11 & 0xff) << 2);
    func_0x0c474dc0(unaff_r4 + 0x2d4,unaff_r4 + 0x2d4 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uint)*(byte *)(unaff_r4 + 0x5bd) << 2);
  }
  fVar33 = (float)FUN_0c409e64();
  _cStack00000090 = 0;
  in_stack_0000008c = 0.0;
  if ((*(float *)(unaff_r4 + 0x2c) == 0.0) || (*(float *)(unaff_r4 + 0x44) == 0.0)) {
    fVar29 = 0.0;
    fVar31 = fVar29;
  }
  else {
    fVar29 = (float)func_0x0c43ea78(unaff_r4 + 0x18,6,&stack0x0000008c);
    fVar31 = (float)func_0x0c43ea78(unaff_r4 + 0x30,6,&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar29) * (short)(int)fVar29;
  }
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar4 = (uint)*(ushort *)(unaff_r4 + 0x5c2) + (uint)*(ushort *)(unaff_r4 + 0x5c4) + uVar11 +
          (uint)*(ushort *)(unaff_r4 + 0x5c8) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c4) == 0) {
    fVar30 = 0.0;
  }
  else {
    fVar30 = (float)uVar11 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar11);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c415dd4:
      uVar11 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar11 || uVar11 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
        if ((*(char *)(unaff_r4 + 0x5be) == '\x01') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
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
             (((*(char *)(unaff_r4 + 0x10) != '\0' || (*(char *)(unaff_r4 + 0x5be) != '\x01')) ||
              (*(char *)(unaff_r5[1] + 0x638) == '\x02')))) {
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
          (-1 < (int)((uint)(fVar29 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar31 < 0.5) << 0x1f) ||
          (in_stack_0000008c == 55.0 || in_stack_0000008c < 55.0 != NAN(in_stack_0000008c))))) {
        if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar4 != 0)) {
          uVar14 = 0;
LAB_0c416278:
          *(undefined1 *)(unaff_r4 + 0x5bf) = uVar14;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (in_stack_0000008c != 160.0 && in_stack_0000008c < 160.0 == NAN(in_stack_0000008c)))
             && ((int)((uint)(fVar29 < 5.0) << 0x1f) < 0)) {
LAB_0c416276:
            uVar14 = 0xc;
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
            (*(char *)(unaff_r4 + 0x5be) == '\0')) && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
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
            ((*(ushort *)(unaff_r4 + 0x5c2) == uVar4 && (*(char *)(unaff_r5[1] + 0x638) != '\x02')))
            ))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c764d8a,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c416160;
        }
        if ((1000.0 < fVar33) || (*(ushort *)(unaff_r4 + 0x5c2) < 4)) {
LAB_0c41632a:
          if (fVar29 != 16.0 && fVar29 < 16.0 == NAN(fVar29)) goto LAB_0c416486;
          goto LAB_0c41633a;
        }
        fVar32 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2cc);
        if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
          if ((int)((uint)(fVar32 < -20.0) << 0x1f) < 0) goto LAB_0c4163b8;
          goto LAB_0c41632a;
        }
        if (fVar32 == 20.0 || fVar32 < 20.0 != NAN(fVar32)) goto LAB_0c41632a;
LAB_0c4163b8:
        fVar32 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
          if (fVar32 <= -15.0) goto LAB_0c4163d8;
          goto LAB_0c41632a;
        }
        if (fVar32 < 15.0 != NAN(fVar32)) goto LAB_0c41632a;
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
        if (fVar29 != 16.0 && fVar29 < 16.0 == NAN(fVar29)) {
LAB_0c416486:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c41651c;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar30 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5c8) != 0 ||
              (uVar11 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar11 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar11 - unaff_r7
              )))) goto LAB_0c41633a;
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
            ((*(char *)(unaff_r4 + 0x10) == '\0' && (*(char *)(unaff_r4 + 0x5be) == '\x01')))) &&
           (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c486a24();
          if ((((fVar29 == 16.0 || fVar29 < 16.0 != NAN(fVar29)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar33)) ||
             (uVar11 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar11 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar11 - unaff_r7)
             ) {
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
        uVar18 = unaff_r5[0x10];
        uVar11 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar18);
        if (uVar11 < unaff_r7 || unaff_r7 - uVar11 < (uint)(uVar18 + 35000 <= unaff_r6)) {
          if (((fVar29 < 15.0 == NAN(fVar29)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5be) == '\0')) {
            func_0x0c486a24();
            uVar3 = 0x2c764e33;
          }
          else {
            func_0x0c486a24();
            if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
               (*(short *)(unaff_r4 + 0x5de) == 0)) {
LAB_0c416d62:
              func_0x0c18b3e0(4,0x2c76456c,0x2c764e93,0x45);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              goto LAB_0c416502;
            }
            if (fVar29 < 5.0 == NAN(fVar29)) {
              uVar3 = 0x2c764e53;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c2) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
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
        else if ((*(char *)(unaff_r4 + 0x5be) == '\0') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')
                ) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c764eda,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c416434;
        }
        iVar21 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar21 + 4)) && (0x23 < *(uint *)(iVar21 + 0xc))) &&
           (uVar11 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar18),
           uVar11 < unaff_r7 || unaff_r7 - uVar11 < (uint)(uVar18 + 5000 <= unaff_r6))) {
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
              if (((uVar2 < 500) && (uVar4 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5c8) == 0 &&
                  ((fVar30 = *(float *)(unaff_r4 + 0x5b8),
                   fVar30 != 30.0 && fVar30 < 30.0 == NAN(fVar30) &&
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
    bVar26 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
    if (bVar26) {
      *(ushort *)(unaff_r4 + 0x5e2) = uVar2;
    }
    if (bVar26) {
      *(ushort *)(unaff_r4 + 0x5e4) = uVar2;
    }
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar29 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar31 < 0.5) << 0x1f) ||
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
    uVar11 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar11 || uVar11 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c76456c,0x2c764fb1,0x45);
      }
LAB_0c416248:
      uVar14 = 1;
LAB_0c41624a:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar14;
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
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c764ff9,0x45);
        }
        else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') && (*(ushort *)(unaff_r5 + 4) < 0x15))
        {
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c765018,0x45);
          goto LAB_0c416982;
        }
        goto LAB_0c4169fa;
      }
    }
    else if (((cVar22 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c76456c,0x2c765037,0x45);
      }
      goto LAB_0c416248;
    }
    uVar11 = unaff_r5[0xe];
    uVar4 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar11);
    if (uVar4 <= unaff_r7 && (uint)(unaff_r6 <= uVar11 + 35000) <= uVar4 - unaff_r7)
    goto LAB_0c4169fa;
    uVar4 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar11);
    if ((unaff_r7 <= uVar4 && (uint)(uVar11 + 20000 <= unaff_r6) <= unaff_r7 - uVar4) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar29 < 20.0 != NAN(fVar29)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar22 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar29 < 19.0 == NAN(fVar29) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c765056,0x45);
      uVar14 = 0;
      goto LAB_0c41624a;
    }
    if (fVar29 < 20.0 == NAN(fVar29)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
       (uVar11 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar11 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar11 - unaff_r7))
    goto LAB_0c416992;
    uVar2 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar27 = 4 < uVar2;
      bVar26 = uVar2 == 5;
    }
    else {
      bVar27 = 0x13 < uVar2;
      bVar26 = uVar2 == 0x14;
    }
    if (!bVar27 || bVar26) {
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c4169fa:
    if (fVar29 < 20.0 == NAN(fVar29)) {
LAB_0c416a06:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c416bf8;
      uVar11 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar11 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar11)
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
  func_0x0c486a24();
  func_0x0c18b3e0(4,0x2c76456c,0x2c765098,0x45);
LAB_0c416c10:
  if ((*(char *)((int)unaff_r5 + 0x19) == '\x02') &&
     (uVar11 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar11 < unaff_r7 || unaff_r7 - uVar11 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar33 == 600.0 || fVar33 < 600.0 != NAN(fVar33)) &&
       ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 || (*(char *)(unaff_r4 + 0x10) != '\0'))))
    {
      if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) && (*(char *)(unaff_r4 + 0xf) == '\0')
           ) && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) &&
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
    uVar11 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar11 || uVar11 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
        (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
       ((*(char *)(unaff_r4 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))))
    {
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


