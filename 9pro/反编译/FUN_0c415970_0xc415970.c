// FUN_0c415970 @ 0xc415970  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c415970(ushort param_1,int param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  byte bVar12;
  undefined1 uVar13;
  undefined2 uVar14;
  ushort uVar15;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  byte bVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  char cVar20;
  int iVar21;
  int in_lr;
  uint uVar22;
  bool bVar23;
  bool bVar24;
  float fVar25;
  float extraout_s12;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  char in_stack_0000007c;
  float in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  
  for (; (int)param_4 < in_lr; param_4 = param_4 + 1 & 0xff) {
    pfVar17 = (float *)(param_2 + param_4 * 4);
    if ((int)((uint)(pfVar17[1] * *pfVar17 < 0.0) << 0x1f) < 0) {
      param_1 = param_1 + 1;
    }
  }
  pfVar17 = (float *)(unaff_r4 + 0x43c);
  FUN_0c45d008(*(undefined4 *)(unaff_r4 + 0x628),param_2,param_3,pfVar17);
  fVar28 = 0.0;
  uVar6 = 0;
  uVar2 = (uint)*(byte *)(unaff_r4 + 0x5ff);
  do {
    uVar9 = (uint)*(byte *)(unaff_r4 + 0x601);
    if (((uVar6 & 0xff) < uVar2) || (uVar9 <= (uVar6 & 0xff))) {
      *pfVar17 = 0.0;
    }
    else {
      fVar26 = *pfVar17;
      bVar23 = fVar26 < fVar28 == (NAN(fVar26) || NAN(fVar28));
      fVar28 = (float)((uint)(fVar26 != fVar28 && bVar23) * (int)fVar26 +
                      (uint)(fVar26 == fVar28 || !bVar23) * (int)fVar28);
    }
    uVar6 = uVar6 + 1;
    pfVar17 = pfVar17 + 1;
  } while (uVar6 != 0x41);
  if (0x40 < uVar9) {
    uVar9 = 0x41;
  }
  pfVar17 = (float *)(unaff_r4 + (uVar2 + 0x10f) * 4);
  for (; uVar2 < uVar9; uVar2 = uVar2 + 1 & 0xff) {
    fVar26 = *pfVar17;
    if (fVar26 == 0.0 || fVar26 < 0.0 != NAN(fVar26)) {
      fVar26 = -fVar26;
    }
    *pfVar17 = fVar26 / fVar28;
    pfVar17 = pfVar17 + 1;
  }
  cVar20 = '\x03';
  _cStack00000090 = 0;
  iVar19 = 0;
  pfVar17 = (float *)(unaff_r4 + 0x444);
  do {
    fVar28 = pfVar17[1];
    iVar18 = iVar19;
    if (((int)((uint)(*pfVar17 < fVar28) << 0x1f) < 0) &&
       (fVar28 < pfVar17[2] == (NAN(fVar28) || NAN(pfVar17[2])))) {
      pcVar3 = &stack0x00000090;
      cVar1 = '\0';
      do {
        cVar5 = cVar1;
        iVar21 = (int)cVar5;
        if (iVar19 <= iVar21) {
          iVar21 = iVar19;
          if (iVar19 < 4) goto LAB_0c415adc;
          goto LAB_0c415af6;
        }
        fVar26 = *(float *)(unaff_r4 + (*pcVar3 + 0x10e) * 4 + 4);
        pcVar3 = pcVar3 + 1;
        cVar1 = cVar5 + '\x01';
      } while (fVar28 == fVar26 || fVar28 < fVar26 != (NAN(fVar28) || NAN(fVar26)));
      uVar2 = (uint)(byte)(3 - cVar5);
      iVar7 = 3 - uVar2;
      iVar4 = 4 - uVar2;
      if (3 < iVar21) {
        iVar7 = 3;
        iVar4 = 4;
        uVar2 = 0;
      }
      func_0x0c434b28((int)&stack0x00000090 + iVar4,(int)&stack0x00000090 + iVar7,uVar2);
LAB_0c415adc:
      if (iVar19 < 4) {
        iVar18 = iVar19 + 1;
      }
      *(char *)((int)&stack0x00000090 + iVar21) = cVar20;
      if (iVar19 < 4) {
        iVar18 = (int)(char)iVar18;
      }
    }
LAB_0c415af6:
    cVar20 = cVar20 + '\x01';
    iVar19 = iVar18;
    pfVar17 = pfVar17 + 1;
  } while (cVar20 != '@');
  fVar28 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000090) * 60.0
           * 0.00390625;
  fVar26 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) * 60.0
           * 0.00390625;
  if ((int)((uint)(fVar28 < fVar26) << 0x1f) < 0) {
    fVar28 = fVar26;
  }
  *(float *)(unaff_r4 + 0x2cc) = fVar28;
  *(float *)(unaff_r4 + 0x2d0) = fVar26;
  if ((fVar28 == 0.0) || (fVar26 == 0.0)) {
    bVar23 = true;
  }
  else {
    fVar28 = fVar28 / fVar26 - 2.0;
    if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
      bVar23 = fVar28 < -0.3 == NAN(fVar28);
    }
    else {
      bVar23 = fVar28 <= 0.3;
    }
  }
  FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x610),bVar23);
  fVar28 = ((float)param_1 / 3.6) * 0.5 * extraout_s12;
  *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5bc) + 0x150) * 4) =
       (float)((uint)(0.0 < fVar28) * (int)fVar28 & 0xffff);
  fVar28 = (float)FUN_0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x618));
  uVar2 = *(uint *)(unaff_r4 + 0x5d4);
  bVar23 = 8 < *(uint *)(unaff_r4 + 0x5d0);
  if (uVar2 == 0 && bVar23 <= uVar2) {
    cVar20 = *(char *)(unaff_r4 + 0x5bc);
    func_0x0c4349c0(&stack0x00000090,0,0x24,uVar2 - !bVar23);
    bVar16 = cVar20 + 1;
    puVar8 = (undefined4 *)(unaff_r4 + 0x540);
    puVar10 = (undefined4 *)&stack0x00000090;
    for (bVar12 = 0; bVar12 < bVar16; bVar12 = bVar12 + 1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    FUN_0c3f11b8(&stack0x00000090,bVar16);
    bVar12 = bVar16 >> 1;
    if ((bVar16 & 1) == 0) {
      fVar28 = ((&stack0x0000008c)[bVar12] + *(float *)((int)&stack0x00000090 + (uint)bVar12 * 4)) *
               0.5;
    }
    else {
      fVar28 = *(float *)((int)&stack0x00000090 + (uint)bVar12 * 4);
    }
    uVar2 = (uint)(0.0 < fVar28) * (int)fVar28;
  }
  else {
    uVar2 = (uint)(0.0 < fVar28) * (int)fVar28;
  }
  uVar2 = uVar2 & 0xffff;
  if (7 < *(byte *)(unaff_r4 + 0x5bc)) {
    _cStack00000090 = 0;
    fVar28 = (float)FUN_0c43ea78(unaff_r4 + 0x540,*(byte *)(unaff_r4 + 0x5bc),&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5ca) =
         (ushort)(fVar28 != _FUN_0c415a5c &&
                 fVar28 < _FUN_0c415a5c == (NAN(fVar28) || NAN(_FUN_0c415a5c)));
  }
  uVar15 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
  if (uVar2 < 0x15e) {
    if (uVar2 - 0xb4 < 0xaa) {
      if ((uVar15 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c415c1a;
      *(short *)(unaff_r4 + 0x5c4) = *(short *)(unaff_r4 + 0x5c4) + 1;
    }
    else if ((uVar2 - 0x79 < 0x3b) && ((uVar15 < 5 || (*(char *)((int)unaff_r5 + 0x1b) != '\0')))) {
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
  uVar2 = *(uint *)(unaff_r4 + 0x5d0);
  *(uint *)(unaff_r4 + 0x5d0) = uVar2 + 1;
  *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar2);
  if (*(byte *)(unaff_r4 + 0x5bc) < 8) {
    in_stack_0000007c = *(byte *)(unaff_r4 + 0x5bc) + 1;
  }
  *(char *)(unaff_r4 + 0x5bc) = in_stack_0000007c;
  uVar22 = (uint)*(ushort *)(unaff_r4 + 0x5c2);
  uVar2 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar9 = (uint)*(ushort *)(unaff_r4 + 0x5c8);
  iVar19 = uVar22 + *(ushort *)(unaff_r4 + 0x5c4);
  uVar6 = uVar2 + iVar19 + uVar9 & 0xffff;
  fVar28 = 0.0;
  if (uVar6 - 0xf < 0x24) {
    fVar26 = (float)(longlong)(int)uVar6;
    if (*(int *)(unaff_r4 + 0x5c4) != 0) {
      fVar28 = (float)uVar2 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar2);
    }
    fVar25 = (float)uVar9 / fVar26;
    if (uVar22 == 0) {
      if (uVar9 != 0) {
        fVar26 = (float)(longlong)(int)(uVar2 + uVar9) / fVar26;
        if ((fVar26 == 0.6 || fVar26 < 0.6 != NAN(fVar26)) ||
           ((fVar28 == 0.5 || fVar28 < 0.5 != NAN(fVar28) &&
            (fVar25 == 0.3 || fVar25 < 0.3 != NAN(fVar25))))) {
          uVar14 = 0x402;
        }
        else {
          uVar14 = 0x301;
        }
        goto LAB_0c415cda;
      }
      if ((((int)((uint)(fVar28 < 0.3) << 0x1f) < 0) && (0x14 < uVar6)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar14 = 0x100;
        goto LAB_0c415cda;
      }
      if (fVar28 < _FUN_0c416074 == (NAN(fVar28) || NAN(_FUN_0c416074))) {
        uVar14 = 0x202;
        goto LAB_0c415cda;
      }
    }
    else {
      fVar29 = (float)uVar22 / fVar26;
      if (uVar9 == 0) {
        fVar26 = (float)(longlong)iVar19 / fVar26;
        if ((fVar26 == 0.6 || fVar26 < 0.6 != NAN(fVar26)) ||
           (((-1 < (int)((uint)(fVar28 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar29 == 0.3 || fVar29 < 0.3 != NAN(fVar29))))) {
          uVar14 = 0x602;
        }
        else {
          uVar14 = 0x500;
        }
      }
      else if ((fVar25 == 0.6 || fVar25 < 0.6 != NAN(fVar25)) ||
              (-1 < (int)((uint)(fVar29 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar25 < 0.3) << 0x1f) < 0) &&
           (fVar29 != 0.6 && fVar29 < 0.6 == NAN(fVar29))) {
          uVar14 = 0x900;
        }
        else {
          uVar14 = 0x802;
        }
      }
      else {
        uVar14 = 0x701;
      }
LAB_0c415cda:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar14;
    }
    if (*(short *)(unaff_r4 + 0x5ca) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ca) = 0;
      uVar14 = 0xa02;
LAB_0c415cf0:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar14;
    }
  }
  else if (0x32 < uVar6) {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    uVar14 = 3;
    goto LAB_0c415cf0;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5bd)) {
    uVar2 = (uint)*(byte *)(unaff_r4 + 0x5bd) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5bd) = (char)uVar2;
    FUN_0c474dc0(unaff_r4 + 0x48,unaff_r4 + 0x48 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                 (uVar2 & 0xff) << 2);
    FUN_0c474dc0(unaff_r4 + 0x2d4,unaff_r4 + 0x2d4 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                 (uint)*(byte *)(unaff_r4 + 0x5bd) << 2);
  }
  fVar28 = (float)FUN_0c409e64();
  _cStack00000090 = 0;
  in_stack_0000008c = 0.0;
  if ((*(float *)(unaff_r4 + 0x2c) == 0.0) || (*(float *)(unaff_r4 + 0x44) == 0.0)) {
    fVar25 = 0.0;
    fVar26 = fVar25;
  }
  else {
    fVar25 = (float)FUN_0c43ea78(unaff_r4 + 0x18,6,&stack0x0000008c);
    fVar26 = (float)FUN_0c43ea78(unaff_r4 + 0x30,6,&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar25) * (short)(int)fVar25;
  }
  uVar2 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar6 = (uint)*(ushort *)(unaff_r4 + 0x5c2) + (uint)*(ushort *)(unaff_r4 + 0x5c4) + uVar2 +
          (uint)*(ushort *)(unaff_r4 + 0x5c8) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c4) == 0) {
    fVar29 = 0.0;
  }
  else {
    fVar29 = (float)uVar2 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar2);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c415dd4:
      uVar2 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar2 || uVar2 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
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
          (-1 < (int)((uint)(fVar25 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar26 < 0.5) << 0x1f) ||
          (in_stack_0000008c == 55.0 || in_stack_0000008c < 55.0 != NAN(in_stack_0000008c))))) {
        if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar6 != 0)) {
          uVar13 = 0;
LAB_0c416278:
          *(undefined1 *)(unaff_r4 + 0x5bf) = uVar13;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (in_stack_0000008c != 160.0 && in_stack_0000008c < 160.0 == NAN(in_stack_0000008c)))
             && ((int)((uint)(fVar25 < 5.0) << 0x1f) < 0)) {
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
            ((*(ushort *)(unaff_r4 + 0x5c2) == uVar6 && (*(char *)(unaff_r5[1] + 0x638) != '\x02')))
            ))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764d8a,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto FUN_0c416160;
        }
        if ((1000.0 < fVar28) || (*(ushort *)(unaff_r4 + 0x5c2) < 4)) {
LAB_0c41632a:
          if (fVar25 != 16.0 && fVar25 < 16.0 == NAN(fVar25)) goto LAB_0c416486;
          goto LAB_0c41633a;
        }
        fVar27 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2cc);
        if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
          if ((int)((uint)(fVar27 < -20.0) << 0x1f) < 0) goto LAB_0c4163b8;
          goto LAB_0c41632a;
        }
        if (fVar27 == 20.0 || fVar27 < 20.0 != NAN(fVar27)) goto LAB_0c41632a;
LAB_0c4163b8:
        fVar27 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
          if (fVar27 <= -15.0) goto LAB_0c4163d8;
          goto LAB_0c41632a;
        }
        if (fVar27 < 15.0 != NAN(fVar27)) goto LAB_0c41632a;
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
        if (fVar25 != 16.0 && fVar25 < 16.0 == NAN(fVar25)) {
LAB_0c416486:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c41651c;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar29 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5c8) != 0 ||
              (uVar2 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar2 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar2 - unaff_r7))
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
          if ((((fVar25 == 16.0 || fVar25 < 16.0 != NAN(fVar25)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar28)) ||
             (uVar2 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar2 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar2 - unaff_r7))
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
        uVar9 = unaff_r5[0x10];
        uVar2 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar9);
        if (uVar2 < unaff_r7 || unaff_r7 - uVar2 < (uint)(uVar9 + 35000 <= unaff_r6)) {
          if (((fVar25 < 15.0 == NAN(fVar25)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5be) == '\0')) {
            FUN_0c486a24();
            uVar11 = 0x2c764e33;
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
            if (fVar25 < 5.0 == NAN(fVar25)) {
              uVar11 = 0x2c764e53;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c2) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c416d62;
              uVar11 = 0x2c764e73;
            }
          }
          city_list_create(4,0x2c76456c,uVar11,0x45);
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
        iVar19 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar19 + 4)) && (0x23 < *(uint *)(iVar19 + 0xc))) &&
           (uVar2 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar9),
           uVar2 < unaff_r7 || unaff_r7 - uVar2 < (uint)(uVar9 + 5000 <= unaff_r6))) {
          uVar15 = *(ushort *)(iVar19 + 0x2c);
          if ((short)uVar15 < 0) {
            uVar15 = -uVar15;
          }
          if (uVar15 < 300) {
            iVar18 = (int)*(short *)(iVar19 + 0x28);
            if (iVar18 < 0) {
              iVar18 = -iVar18;
            }
            if ((iVar18 - 0x33fU & 0xffff) < 0x9f) {
              uVar15 = *(ushort *)(iVar19 + 0x2a);
              if ((short)uVar15 < 0) {
                uVar15 = -uVar15;
              }
              if (((uVar15 < 500) && (uVar6 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5c8) == 0 &&
                  ((fVar29 = *(float *)(unaff_r4 + 0x5b8),
                   fVar29 != 30.0 && fVar29 < 30.0 == NAN(fVar29) &&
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
    uVar15 = *(byte *)(unaff_r5 + 5) & 0xfd;
    bVar23 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
    if (bVar23) {
      *(ushort *)(unaff_r4 + 0x5e2) = uVar15;
    }
    if (bVar23) {
      *(ushort *)(unaff_r4 + 0x5e4) = uVar15;
    }
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar25 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar26 < 0.5) << 0x1f) ||
      (in_stack_0000008c == 50.0 || in_stack_0000008c < 50.0 != NAN(in_stack_0000008c))))) {
    if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar6 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5bf) = 0;
    }
  }
  else {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
    uVar2 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar2 || uVar2 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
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
    cVar20 = *(char *)(unaff_r4 + 0xf);
    if (cVar20 == '\0') {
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
    else if (((cVar20 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c765037,0x45);
      }
      goto LAB_0c416248;
    }
    uVar2 = unaff_r5[0xe];
    uVar6 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar2);
    if (uVar6 <= unaff_r7 && (uint)(unaff_r6 <= uVar2 + 35000) <= uVar6 - unaff_r7)
    goto LAB_0c4169fa;
    uVar6 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar2);
    if ((unaff_r7 <= uVar6 && (uint)(uVar2 + 20000 <= unaff_r6) <= unaff_r7 - uVar6) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar25 < 20.0 != NAN(fVar25)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar20 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar25 < 19.0 == NAN(fVar25) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c765056,0x45);
      uVar13 = 0;
      goto LAB_0c41624a;
    }
    if (fVar25 < 20.0 == NAN(fVar25)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
       (uVar2 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar2 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar2 - unaff_r7))
    goto LAB_0c416992;
    uVar15 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar24 = 4 < uVar15;
      bVar23 = uVar15 == 5;
    }
    else {
      bVar24 = 0x13 < uVar15;
      bVar23 = uVar15 == 0x14;
    }
    if (!bVar24 || bVar23) {
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c4169fa:
    if (fVar25 < 20.0 == NAN(fVar25)) {
LAB_0c416a06:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c416bf8;
      uVar2 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar2 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar2)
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
      uVar2 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar2 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar2)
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
     (uVar2 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar2 < unaff_r7 || unaff_r7 - uVar2 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar28 == 600.0 || fVar28 < 600.0 != NAN(fVar28)) &&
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
    uVar2 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar2 || uVar2 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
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


