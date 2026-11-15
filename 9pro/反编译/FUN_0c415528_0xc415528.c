//  @ 0xc415528  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c415528(undefined4 param_1)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  ushort uVar14;
  short sVar15;
  undefined2 uVar16;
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
  uint unaff_r10;
  undefined4 *unaff_r11;
  int iVar22;
  float *pfVar23;
  uint uVar24;
  bool bVar25;
  bool bVar26;
  float fVar27;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float fVar28;
  float in_s14;
  float fVar29;
  float fVar30;
  float extraout_s15;
  float unaff_s16;
  float fVar31;
  undefined8 unaff_d9;
  char in_stack_0000007c;
  float in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  
  *unaff_r11 = param_1;
  fVar30 = *(float *)(unaff_r4 + 0x2c8) - in_s14;
  if ((int)((uint)(fVar30 < -2.5) << 0x1f) < 0) {
    fVar30 = 1.0;
  }
  else if ((2.5 < fVar30) || (fVar30 < -2.5 != NAN(fVar30))) {
    fVar30 = 0.0;
  }
  else {
    fVar30 = 1.0 - (fVar30 * FUN_0c4153c4 + 0.5);
  }
  fVar31 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (fVar31 != 12.0 && fVar31 < 12.0 == NAN(fVar31)) {
    uVar17 = (uint)*(byte *)(unaff_r4 + 0x5e6);
    uVar3 = uVar17 - 1 & 0xff;
    if (uVar3 == 3) {
      uVar17 = 0;
      uVar11 = 1;
LAB_0c4155a0:
      bVar7 = (char)uVar17 + 2;
    }
    else {
      if (uVar17 < 3) {
        uVar11 = uVar17 + 1 & 0xff;
        if (uVar17 != 2) goto LAB_0c4155a0;
      }
      else {
        uVar11 = uVar17 - 3 & 0xff;
      }
      bVar7 = *(byte *)(unaff_r4 + 0x5e6) - 2;
    }
    if ((((*(byte *)(uVar17 + unaff_r4 + 0x2c4) < 0x2b) &&
         (uVar17 = (uint)*(byte *)((uint)bVar7 + unaff_r4 + 0x2c4),
         (*(byte *)(uVar11 + unaff_r4 + 0x2c4) - uVar17) + 7 < 0xf)) &&
        ((uVar17 - *(byte *)(uVar3 + unaff_r4 + 0x2c4)) + 7 < 0xf)) &&
       (0x3b < *(byte *)(unaff_r4 + 0x2c5))) {
      unaff_d9 = CONCAT44(fVar31 * FUN_0c4153ca,(int)unaff_d9);
    }
  }
  if (unaff_r10 < 5) {
    unaff_r10 = unaff_r10 + 1;
    unaff_r9 = (undefined1)unaff_r10;
  }
  *(undefined1 *)(unaff_r4 + 0x11) = unaff_r9;
  if ((((*(char *)(unaff_r5[1] + 0xf) == '\x01') ||
       (((short)(*(short *)(unaff_r4 + 0x5c6) +
                *(short *)(unaff_r4 + 0x5c2) + *(short *)(unaff_r4 + 0x5c4)) == 0 &&
        (4 < *(ushort *)(unaff_r4 + 0x5c8))))) && (*(char *)((int)unaff_r5 + 0x1b) != '\0')) &&
     (4 < *(ushort *)(unaff_r5 + 4))) {
    fVar28 = 0.5;
    fVar31 = 0.8;
    fVar27 = fRam0c4153d0;
  }
  else {
    fVar28 = 1.0;
    fVar31 = fVar28;
    fVar27 = fVar28;
  }
  fVar29 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar31 = fVar31 * 0.025 * fVar29 + fVar28 * 0.021 * unaff_s16 + fVar27 * 0.65 * fVar30;
  iVar20 = (uint)(fVar31 < fRam0c4153d0) << 0x1f;
  if (iVar20 < 0) {
    unaff_r10 = 1;
  }
  if (-1 < iVar20) {
    unaff_r10 = 0;
  }
  FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),unaff_r10);
  bVar25 = fVar31 < extraout_s12 == (NAN(fVar31) || NAN(extraout_s12));
  FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar25);
  fVar27 = (float)unaff_d9;
  if (((unaff_s16 < extraout_s15 == (NAN(unaff_s16) || NAN(extraout_s15))) &&
      (fVar29 < 18.0 == NAN(fVar29))) &&
     (fVar31 < extraout_s12_00 == (NAN(fVar31) || NAN(extraout_s12_00)))) {
    uVar4 = *(undefined4 *)(unaff_r4 + 0x60c);
    if ((unaff_s16 < 35.0 == NAN(unaff_s16)) && (fVar29 < 20.0 == NAN(fVar29))) {
      FUN_0c40a9fe(uVar4,1);
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),0);
      bVar25 = true;
      uVar4 = *(undefined4 *)(unaff_r4 + 0x608);
    }
    else {
      bVar25 = fVar27 <= 600.0;
    }
    FUN_0c40a9fe(uVar4,bVar25);
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),0);
    bVar25 = true;
  }
  else {
    if (((((*(char *)((int)unaff_r5 + 0x1b) == '\0') && ((char)unaff_r5[5] == '\x01')) &&
         (unaff_s16 != 30.0 && unaff_s16 < 30.0 == NAN(unaff_s16))) &&
        ((fVar31 = *(float *)(unaff_r4 + 0x2c8), (int)((uint)(fVar31 < 41.0) << 0x1f) < 0 &&
         (fVar31 != 1.0 && fVar31 < 1.0 == NAN(fVar31))))) && (fVar29 < 15.0 == NAN(fVar29))) {
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c));
    }
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x60c),fVar27 <= 600.0);
    FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x604),unaff_r10);
  }
  FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x608),bVar25);
  if ((*(char *)(unaff_r4 + 0xf) == '\0') && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x604) + 2))) {
    uVar13 = 1;
LAB_0c41571e:
    *(undefined1 *)(unaff_r4 + 0xf) = uVar13;
  }
  else if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
          ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 && (*(char *)(*unaff_r5 + 3) == '\0'))))
  {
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
  func_0x0c486028();
  func_0x0c486028(fVar30);
  func_0x0c486028();
  func_0x0c486028(fVar29);
  func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x2c8));
  sVar15 = 0x45;
  func_0x0c18b3e0(4,0x2c76456c,0x2c764cee);
  iVar20 = (uint)(fVar27 < 50.0) << 0x1f;
  if (iVar20 < 0) {
    sVar15 = *(short *)(unaff_r4 + 0x5e2) + 1;
  }
  if (iVar20 < 0) {
    *(short *)(unaff_r4 + 0x5e2) = sVar15;
  }
  if ((int)((uint)(fVar27 < 200.0) << 0x1f) < 0) {
    *(short *)(unaff_r4 + 0x5e4) = *(short *)(unaff_r4 + 0x5e4) + 1;
  }
  *(float *)(unaff_r4 + 0x5b8) = unaff_s16;
  if ((*(byte *)(*unaff_r5 + 3) < 3) || (*(char *)((int)unaff_r5 + 0x15) == '\x01')) {
    uVar3 = (uint)*(byte *)(unaff_r4 + 0x5bd);
    if ((0x59 < uVar3) && (0x68 < *(uint *)(unaff_r4 + 0x634))) {
      uVar17 = 0;
      uVar2 = 0;
      do {
        pfVar23 = (float *)(unaff_r4 + 0x2d4 + uVar17 * 4);
        if ((int)((uint)(pfVar23[1] * *pfVar23 < 0.0) << 0x1f) < 0) {
          uVar2 = uVar2 + 1;
        }
        uVar17 = uVar17 + 1 & 0xff;
      } while ((int)uVar17 < (int)(uVar3 - 1));
      pfVar23 = (float *)(unaff_r4 + 0x43c);
      func_0x0c45d008(*(undefined4 *)(unaff_r4 + 0x628),unaff_r4 + 0x2d4,uVar3,pfVar23);
      fVar30 = 0.0;
      uVar17 = 0;
      uVar3 = (uint)*(byte *)(unaff_r4 + 0x5ff);
      do {
        uVar11 = (uint)*(byte *)(unaff_r4 + 0x601);
        if (((uVar17 & 0xff) < uVar3) || (uVar11 <= (uVar17 & 0xff))) {
          *pfVar23 = 0.0;
        }
        else {
          fVar31 = *pfVar23;
          bVar25 = fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30));
          fVar30 = (float)((uint)(fVar31 != fVar30 && bVar25) * (int)fVar31 +
                          (uint)(fVar31 == fVar30 || !bVar25) * (int)fVar30);
        }
        uVar17 = uVar17 + 1;
        pfVar23 = pfVar23 + 1;
      } while (uVar17 != 0x41);
      if (0x40 < uVar11) {
        uVar11 = 0x41;
      }
      pfVar23 = (float *)(unaff_r4 + (uVar3 + 0x10f) * 4);
      for (; uVar3 < uVar11; uVar3 = uVar3 + 1 & 0xff) {
        fVar31 = *pfVar23;
        if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
          fVar31 = -fVar31;
        }
        *pfVar23 = fVar31 / fVar30;
        pfVar23 = pfVar23 + 1;
      }
      cVar21 = '\x03';
      _cStack00000090 = 0;
      iVar20 = 0;
      pfVar23 = (float *)(unaff_r4 + 0x444);
      do {
        fVar30 = pfVar23[1];
        iVar19 = iVar20;
        if (((int)((uint)(*pfVar23 < fVar30) << 0x1f) < 0) &&
           (fVar30 < pfVar23[2] == (NAN(fVar30) || NAN(pfVar23[2])))) {
          pcVar5 = &stack0x00000090;
          cVar1 = '\0';
          do {
            cVar8 = cVar1;
            iVar22 = (int)cVar8;
            if (iVar20 <= iVar22) {
              iVar22 = iVar20;
              if (iVar20 < 4) goto LAB_0c415adc;
              goto LAB_0c415af6;
            }
            fVar31 = *(float *)(unaff_r4 + (*pcVar5 + 0x10e) * 4 + 4);
            pcVar5 = pcVar5 + 1;
            cVar1 = cVar8 + '\x01';
          } while (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31)));
          uVar3 = (uint)(byte)(3 - cVar8);
          iVar9 = 3 - uVar3;
          iVar6 = 4 - uVar3;
          if (3 < iVar22) {
            iVar9 = 3;
            iVar6 = 4;
            uVar3 = 0;
          }
          func_0x0c434b28((int)&stack0x00000090 + iVar6,(int)&stack0x00000090 + iVar9,uVar3);
LAB_0c415adc:
          if (iVar20 < 4) {
            iVar19 = iVar20 + 1;
          }
          *(char *)((int)&stack0x00000090 + iVar22) = cVar21;
          if (iVar20 < 4) {
            iVar19 = (int)(char)iVar19;
          }
        }
LAB_0c415af6:
        cVar21 = cVar21 + '\x01';
        iVar20 = iVar19;
        pfVar23 = pfVar23 + 1;
      } while (cVar21 != '@');
      fVar30 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000090) *
               60.0 * 0.00390625;
      fVar31 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) *
               60.0 * 0.00390625;
      if ((int)((uint)(fVar30 < fVar31) << 0x1f) < 0) {
        fVar30 = fVar31;
      }
      *(float *)(unaff_r4 + 0x2cc) = fVar30;
      *(float *)(unaff_r4 + 0x2d0) = fVar31;
      if ((fVar30 == 0.0) || (fVar31 == 0.0)) {
        bVar25 = true;
      }
      else {
        fVar30 = fVar30 / fVar31 - 2.0;
        if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
          bVar25 = fVar30 < -0.3 == NAN(fVar30);
        }
        else {
          bVar25 = fVar30 <= 0.3;
        }
      }
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x610),bVar25);
      fVar30 = ((float)uVar2 / 3.6) * 0.5 * extraout_s12_01;
      *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5bc) + 0x150) * 4) =
           (float)((uint)(0.0 < fVar30) * (int)fVar30 & 0xffff);
      fVar30 = (float)func_0x0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x618));
      uVar3 = *(uint *)(unaff_r4 + 0x5d4);
      bVar25 = 8 < *(uint *)(unaff_r4 + 0x5d0);
      if (uVar3 == 0 && bVar25 <= uVar3) {
        cVar21 = *(char *)(unaff_r4 + 0x5bc);
        func_0x0c4349c0(&stack0x00000090,0,0x24,uVar3 - !bVar25);
        bVar18 = cVar21 + 1;
        puVar10 = (undefined4 *)(unaff_r4 + 0x540);
        puVar12 = (undefined4 *)&stack0x00000090;
        for (bVar7 = 0; bVar7 < bVar18; bVar7 = bVar7 + 1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        func_0x0c3f11b8(&stack0x00000090,bVar18);
        bVar7 = bVar18 >> 1;
        if ((bVar18 & 1) == 0) {
          fVar30 = ((&stack0x0000008c)[bVar7] + *(float *)((int)&stack0x00000090 + (uint)bVar7 * 4))
                   * 0.5;
        }
        else {
          fVar30 = *(float *)((int)&stack0x00000090 + (uint)bVar7 * 4);
        }
        uVar3 = (uint)(0.0 < fVar30) * (int)fVar30;
      }
      else {
        uVar3 = (uint)(0.0 < fVar30) * (int)fVar30;
      }
      uVar3 = uVar3 & 0xffff;
      if (7 < *(byte *)(unaff_r4 + 0x5bc)) {
        _cStack00000090 = 0;
        fVar30 = (float)func_0x0c43ea78(unaff_r4 + 0x540,*(byte *)(unaff_r4 + 0x5bc),
                                        &stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5ca) = (ushort)(fVar30 != 70.0 && fVar30 < 70.0 == NAN(fVar30));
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
    func_0x0c18b3e0(2,0x2c76456c,0x2c764d5a,0x49);
  }
  uVar24 = (uint)*(ushort *)(unaff_r4 + 0x5c2);
  uVar3 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5c8);
  iVar20 = uVar24 + *(ushort *)(unaff_r4 + 0x5c4);
  uVar17 = uVar3 + iVar20 + uVar11 & 0xffff;
  fVar30 = 0.0;
  if (uVar17 - 0xf < 0x24) {
    fVar31 = (float)(longlong)(int)uVar17;
    if (*(int *)(unaff_r4 + 0x5c4) != 0) {
      fVar30 = (float)uVar3 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar3);
    }
    fVar27 = (float)uVar11 / fVar31;
    if (uVar24 == 0) {
      if (uVar11 != 0) {
        fVar31 = (float)(longlong)(int)(uVar3 + uVar11) / fVar31;
        if ((fVar31 == 0.6 || fVar31 < 0.6 != NAN(fVar31)) ||
           ((fVar30 == 0.5 || fVar30 < 0.5 != NAN(fVar30) &&
            (fVar27 == 0.3 || fVar27 < 0.3 != NAN(fVar27))))) {
          uVar16 = 0x402;
        }
        else {
          uVar16 = 0x301;
        }
        goto LAB_0c415cda;
      }
      if ((((int)((uint)(fVar30 < 0.3) << 0x1f) < 0) && (0x14 < uVar17)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar16 = 0x100;
        goto LAB_0c415cda;
      }
      if (fVar30 < 0.2 == NAN(fVar30)) {
        uVar16 = 0x202;
        goto LAB_0c415cda;
      }
    }
    else {
      fVar28 = (float)uVar24 / fVar31;
      if (uVar11 == 0) {
        fVar31 = (float)(longlong)iVar20 / fVar31;
        if ((fVar31 == 0.6 || fVar31 < 0.6 != NAN(fVar31)) ||
           (((-1 < (int)((uint)(fVar30 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar28 == 0.3 || fVar28 < 0.3 != NAN(fVar28))))) {
          uVar16 = 0x602;
        }
        else {
          uVar16 = 0x500;
        }
      }
      else if ((fVar27 == 0.6 || fVar27 < 0.6 != NAN(fVar27)) ||
              (-1 < (int)((uint)(fVar28 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar27 < 0.3) << 0x1f) < 0) &&
           (fVar28 != 0.6 && fVar28 < 0.6 == NAN(fVar28))) {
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
    uVar3 = (uint)*(byte *)(unaff_r4 + 0x5bd) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5bd) = (char)uVar3;
    func_0x0c474dc0(unaff_r4 + 0x48,unaff_r4 + 0x48 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uVar3 & 0xff) << 2);
    func_0x0c474dc0(unaff_r4 + 0x2d4,unaff_r4 + 0x2d4 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uint)*(byte *)(unaff_r4 + 0x5bd) << 2);
  }
  fVar30 = (float)FUN_0c409e64();
  _cStack00000090 = 0;
  in_stack_0000008c = 0.0;
  if ((*(float *)(unaff_r4 + 0x2c) == 0.0) || (*(float *)(unaff_r4 + 0x44) == 0.0)) {
    fVar27 = 0.0;
    fVar31 = fVar27;
  }
  else {
    fVar27 = (float)func_0x0c43ea78(unaff_r4 + 0x18,6,&stack0x0000008c);
    fVar31 = (float)func_0x0c43ea78(unaff_r4 + 0x30,6,&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar27) * (short)(int)fVar27;
  }
  uVar3 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar17 = (uint)*(ushort *)(unaff_r4 + 0x5c2) + (uint)*(ushort *)(unaff_r4 + 0x5c4) + uVar3 +
           (uint)*(ushort *)(unaff_r4 + 0x5c8) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c4) == 0) {
    fVar28 = 0.0;
  }
  else {
    fVar28 = (float)uVar3 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar3);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c415dd4:
      uVar3 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar3 || uVar3 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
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
          (-1 < (int)((uint)(fVar27 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar31 < 0.5) << 0x1f) ||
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
             && ((int)((uint)(fVar27 < 5.0) << 0x1f) < 0)) {
LAB_0c416276:
            uVar13 = 0xc;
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
            ((*(ushort *)(unaff_r4 + 0x5c2) == uVar17 && (*(char *)(unaff_r5[1] + 0x638) != '\x02'))
            )))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c764d8a,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c416160;
        }
        if ((1000.0 < fVar30) || (*(ushort *)(unaff_r4 + 0x5c2) < 4)) {
LAB_0c41632a:
          if (fVar27 != 16.0 && fVar27 < 16.0 == NAN(fVar27)) goto LAB_0c416486;
          goto LAB_0c41633a;
        }
        fVar29 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2cc);
        if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
          if ((int)((uint)(fVar29 < -20.0) << 0x1f) < 0) goto LAB_0c4163b8;
          goto LAB_0c41632a;
        }
        if (fVar29 == 20.0 || fVar29 < 20.0 != NAN(fVar29)) goto LAB_0c41632a;
LAB_0c4163b8:
        fVar29 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
          if (fVar29 <= -15.0) goto LAB_0c4163d8;
          goto LAB_0c41632a;
        }
        if (fVar29 < 15.0 != NAN(fVar29)) goto LAB_0c41632a;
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
        if (fVar27 != 16.0 && fVar27 < 16.0 == NAN(fVar27)) {
LAB_0c416486:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c41651c;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar28 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5c8) != 0 ||
              (uVar3 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar3 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar3 - unaff_r7))
             )) goto LAB_0c41633a;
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
          if ((((fVar27 == 16.0 || fVar27 < 16.0 != NAN(fVar27)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar30)) ||
             (uVar3 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar3 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar3 - unaff_r7))
          {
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
        uVar11 = unaff_r5[0x10];
        uVar3 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar11);
        if (uVar3 < unaff_r7 || unaff_r7 - uVar3 < (uint)(uVar11 + 35000 <= unaff_r6)) {
          if (((fVar27 < 15.0 == NAN(fVar27)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5be) == '\0')) {
            func_0x0c486a24();
            uVar4 = 0x2c764e33;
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
            if (fVar27 < 5.0 == NAN(fVar27)) {
              uVar4 = 0x2c764e53;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c2) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c416d62;
              uVar4 = 0x2c764e73;
            }
          }
          func_0x0c18b3e0(4,0x2c76456c,uVar4,0x45);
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
        iVar20 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar20 + 4)) && (0x23 < *(uint *)(iVar20 + 0xc))) &&
           (uVar3 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar11),
           uVar3 < unaff_r7 || unaff_r7 - uVar3 < (uint)(uVar11 + 5000 <= unaff_r6))) {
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
              if (((uVar2 < 500) && (uVar17 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5c8) == 0 &&
                  ((fVar28 = *(float *)(unaff_r4 + 0x5b8),
                   fVar28 != 30.0 && fVar28 < 30.0 == NAN(fVar28) &&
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
  if (((*(char *)(unaff_r4 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar27 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar31 < 0.5) << 0x1f) ||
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
    uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar3 || uVar3 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c76456c,0x2c764fb1,0x45);
      }
LAB_0c416248:
      uVar13 = 1;
LAB_0c41624a:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar13;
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
        else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') && (*(ushort *)(unaff_r5 + 4) < 0x15))
        {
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
    uVar3 = unaff_r5[0xe];
    uVar17 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar3);
    if (uVar17 <= unaff_r7 && (uint)(unaff_r6 <= uVar3 + 35000) <= uVar17 - unaff_r7)
    goto LAB_0c4169fa;
    uVar17 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar3);
    if ((unaff_r7 <= uVar17 && (uint)(uVar3 + 20000 <= unaff_r6) <= unaff_r7 - uVar17) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar27 < 20.0 != NAN(fVar27)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar21 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar27 < 19.0 == NAN(fVar27) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c765056,0x45);
      uVar13 = 0;
      goto LAB_0c41624a;
    }
    if (fVar27 < 20.0 == NAN(fVar27)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
       (uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar3 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar3 - unaff_r7))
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
    if (fVar27 < 20.0 == NAN(fVar27)) {
LAB_0c416a06:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c416bf8;
      uVar3 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar3 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar3)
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
  func_0x0c486a24();
  func_0x0c18b3e0(4,0x2c76456c,0x2c765098,0x45);
LAB_0c416c10:
  if ((*(char *)((int)unaff_r5 + 0x19) == '\x02') &&
     (uVar3 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar3 < unaff_r7 || unaff_r7 - uVar3 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar30 == 600.0 || fVar30 < 600.0 != NAN(fVar30)) &&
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
    uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar3 || uVar3 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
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


