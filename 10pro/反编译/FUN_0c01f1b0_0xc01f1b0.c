// FUN_0c01f1b0 @ 0xc01f1b0  (thumb)

undefined4 FUN_0c01f1b0(uint param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  byte bVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  ushort uVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  byte bVar16;
  int iVar17;
  int iVar18;
  char cVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  char in_CY;
  bool bVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float in_s15;
  float fVar28;
  undefined8 unaff_d8;
  float fVar29;
  char in_stack_0000007c;
  undefined4 in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  
  if (in_CY != '\0') {
    param_3 = 0x41;
  }
  pfVar13 = (float *)(unaff_r4 + (param_1 + 0x110) * 4);
  for (; param_1 < param_3; param_1 = param_1 + 1 & 0xff) {
    fVar28 = *pfVar13;
    if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
      fVar28 = -fVar28;
    }
    *pfVar13 = fVar28 / in_s15;
    pfVar13 = pfVar13 + 1;
  }
  cVar19 = '\x03';
  _cStack00000090 = 0.0;
  iVar18 = 0;
  pfVar13 = (float *)(unaff_r4 + 0x448);
  do {
    fVar28 = pfVar13[1];
    iVar17 = iVar18;
    if (((int)((uint)(*pfVar13 < fVar28) << 0x1f) < 0) &&
       (fVar28 < pfVar13[2] == (NAN(fVar28) || NAN(pfVar13[2])))) {
      pcVar2 = &stack0x00000090;
      cVar1 = '\0';
      do {
        cVar4 = cVar1;
        iVar20 = (int)cVar4;
        if (iVar18 <= iVar20) {
          iVar20 = iVar18;
          if (iVar18 < 4) goto LAB_0c01f2d4;
          goto LAB_0c01f2ee;
        }
        fVar26 = *(float *)(unaff_r4 + (*pcVar2 + 0x110) * 4);
        pcVar2 = pcVar2 + 1;
        cVar1 = cVar4 + '\x01';
      } while (fVar28 == fVar26 || fVar28 < fVar26 != (NAN(fVar28) || NAN(fVar26)));
      uVar14 = (uint)(byte)(3 - cVar4);
      iVar5 = 3 - uVar14;
      iVar3 = 4 - uVar14;
      if (3 < iVar20) {
        iVar5 = 3;
        iVar3 = 4;
        uVar14 = 0;
      }
      FUN_0c0025fc(&stack0x00000090 + iVar3,&stack0x00000090 + iVar5,uVar14);
LAB_0c01f2d4:
      if (iVar18 < 4) {
        iVar17 = iVar18 + 1;
      }
      (&stack0x00000090)[iVar20] = cVar19;
      if (iVar18 < 4) {
        iVar17 = (int)(char)iVar17;
      }
    }
LAB_0c01f2ee:
    cVar19 = cVar19 + '\x01';
    iVar18 = iVar17;
    pfVar13 = pfVar13 + 1;
  } while (cVar19 != '@');
  fVar28 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000090) * 60.0
           * 0.00390625;
  fVar26 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) * 60.0
           * 0.00390625;
  if ((int)((uint)(fVar28 < fVar26) << 0x1f) < 0) {
    fVar28 = fVar26;
  }
  *(float *)(unaff_r4 + 0x2d0) = fVar28;
  *(float *)(unaff_r4 + 0x2d4) = fVar26;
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
  FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x610),bVar23);
  fVar28 = ((float)(longlong)(int)((ulonglong)unaff_d8 >> 0x20) / 3.6) * 0.5 * 60.0;
  *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5c0) + 0x150) * 4 + 4) =
       (float)((uint)(0.0 < fVar28) * (int)fVar28 & 0xffff);
  fVar28 = (float)func_0x0c0294e4(*(undefined4 *)(unaff_r4 + 0x618));
  uVar14 = *(uint *)(unaff_r4 + 0x5d4);
  bVar23 = 8 < *(uint *)(unaff_r4 + 0x5d0);
  if (uVar14 == 0 && bVar23 <= uVar14) {
    cVar19 = *(char *)(unaff_r4 + 0x5c0);
    FUN_0c002550(&stack0x00000090,0,0x24,uVar14 - !bVar23);
    bVar16 = cVar19 + 1;
    puVar6 = (undefined4 *)(unaff_r4 + 0x544);
    puVar7 = (undefined4 *)&stack0x00000090;
    for (bVar9 = 0; bVar9 < bVar16; bVar9 = bVar9 + 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    func_0x0c0293bc(&stack0x00000090,bVar16);
    iVar18 = (uint)(bVar16 >> 1) * 4;
    if ((bVar16 & 1) == 0) {
      fVar28 = ((float)(&stack0x0000008c)[bVar16 >> 1] + *(float *)(&stack0x00000090 + iVar18)) *
               0.5;
    }
    else {
      fVar28 = *(float *)(&stack0x00000090 + iVar18);
    }
    uVar14 = (uint)(0.0 < fVar28) * (int)fVar28;
  }
  else {
    uVar14 = (uint)(0.0 < fVar28) * (int)fVar28;
  }
  uVar14 = uVar14 & 0xffff;
  if (7 < *(byte *)(unaff_r4 + 0x5c0)) {
    _cStack00000090 = (float)(int)unaff_d8;
    fVar28 = (float)FUN_0c01b774(unaff_r4 + 0x544,*(byte *)(unaff_r4 + 0x5c0),&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5ce) = (ushort)(fVar28 != 70.0 && fVar28 < 70.0 == NAN(fVar28));
  }
  uVar12 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
  if (uVar14 < 0x15e) {
    if (uVar14 - 0xb4 < 0xaa) {
      if ((uVar12 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c01f412;
      *(short *)(unaff_r4 + 0x5c8) = *(short *)(unaff_r4 + 0x5c8) + 1;
    }
    else if ((uVar14 - 0x79 < 0x3b) && ((uVar12 < 5 || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))))
    {
      *(short *)(unaff_r4 + 0x5ca) = *(short *)(unaff_r4 + 0x5ca) + 1;
    }
    else {
      *(short *)(unaff_r4 + 0x5cc) = *(short *)(unaff_r4 + 0x5cc) + 1;
    }
  }
  else {
LAB_0c01f412:
    *(short *)(unaff_r4 + 0x5c6) = *(short *)(unaff_r4 + 0x5c6) + 1;
  }
  uVar14 = *(uint *)(unaff_r4 + 0x5d0);
  *(uint *)(unaff_r4 + 0x5d0) = uVar14 + 1;
  *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar14);
  if (*(byte *)(unaff_r4 + 0x5c0) < 8) {
    in_stack_0000007c = *(byte *)(unaff_r4 + 0x5c0) + 1;
  }
  *(char *)(unaff_r4 + 0x5c0) = in_stack_0000007c;
  uVar22 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar14 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar21 = (uint)*(ushort *)(unaff_r4 + 0x5cc);
  iVar18 = uVar22 + *(ushort *)(unaff_r4 + 0x5c8);
  uVar15 = uVar14 + iVar18 + uVar21 & 0xffff;
  fVar28 = 0.0;
  if (uVar15 - 0xf < 0x24) {
    fVar26 = (float)(longlong)(int)uVar15;
    if (*(int *)(unaff_r4 + 0x5c8) != 0) {
      fVar28 = (float)uVar14 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c8) + uVar14);
    }
    fVar25 = (float)uVar21 / fVar26;
    if (uVar22 == 0) {
      if (uVar21 != 0) {
        fVar26 = (float)(longlong)(int)(uVar14 + uVar21) / fVar26;
        if ((fVar26 == 0.6 || fVar26 < 0.6 != NAN(fVar26)) ||
           ((fVar28 == 0.5 || fVar28 < 0.5 != NAN(fVar28) &&
            (fVar25 == 0.3 || fVar25 < 0.3 != NAN(fVar25))))) {
          uVar11 = 0x402;
        }
        else {
          uVar11 = 0x301;
        }
        goto LAB_0c01f4d2;
      }
      if ((((int)((uint)(fVar28 < 0.3) << 0x1f) < 0) && (0x14 < uVar15)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar11 = 0x100;
        goto LAB_0c01f4d2;
      }
      if (fVar28 < 0.2 == NAN(fVar28)) {
        uVar11 = 0x202;
        goto LAB_0c01f4d2;
      }
    }
    else {
      fVar29 = (float)uVar22 / fVar26;
      if (uVar21 == 0) {
        fVar26 = (float)(longlong)iVar18 / fVar26;
        if ((fVar26 == 0.6 || fVar26 < 0.6 != NAN(fVar26)) ||
           (((-1 < (int)((uint)(fVar28 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar29 == 0.3 || fVar29 < 0.3 != NAN(fVar29))))) {
          uVar11 = 0x602;
        }
        else {
          uVar11 = 0x500;
        }
      }
      else if ((fVar25 == 0.6 || fVar25 < 0.6 != NAN(fVar25)) ||
              (-1 < (int)((uint)(fVar29 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar25 < 0.3) << 0x1f) < 0) &&
           (fVar29 != 0.6 && fVar29 < 0.6 == NAN(fVar29))) {
          uVar11 = 0x900;
        }
        else {
          uVar11 = 0x802;
        }
      }
      else {
        uVar11 = 0x701;
      }
LAB_0c01f4d2:
      *(undefined2 *)(unaff_r4 + 0x5c2) = uVar11;
    }
    if (*(short *)(unaff_r4 + 0x5ce) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ce) = 0;
      uVar11 = 0xa02;
LAB_0c01f4e8:
      *(undefined2 *)(unaff_r4 + 0x5c2) = uVar11;
    }
  }
  else if (0x32 < uVar15) {
    func_0x0c02940c(unaff_r4 + 0x5c6,0,10);
    uVar11 = 3;
    goto LAB_0c01f4e8;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5c1)) {
    uVar14 = (uint)*(byte *)(unaff_r4 + 0x5c1) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5c1) = (char)uVar14;
    func_0x0c02935c(unaff_r4 + 0x4c,unaff_r4 + 0x4c + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uVar14 & 0xff) << 2);
    func_0x0c02935c(unaff_r4 + 0x2d8,unaff_r4 + 0x2d8 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uint)*(byte *)(unaff_r4 + 0x5c1) << 2);
  }
  fVar28 = (float)FUN_0c01b4dc();
  _cStack00000090 = 0.0;
  in_stack_0000008c = 0;
  if ((*(float *)(unaff_r4 + 0x30) == 0.0) || (*(float *)(unaff_r4 + 0x48) == 0.0)) {
    fVar25 = 0.0;
    fVar26 = fVar25;
  }
  else {
    fVar25 = (float)FUN_0c01b774(unaff_r4 + 0x1c,6,&stack0x00000090);
    fVar26 = (float)FUN_0c01b774(unaff_r4 + 0x34,6,&stack0x0000008c);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar25) * (short)(int)fVar25;
  }
  uVar14 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar15 = (uint)*(ushort *)(unaff_r4 + 0x5c6) + (uint)*(ushort *)(unaff_r4 + 0x5c8) + uVar14 +
           (uint)*(ushort *)(unaff_r4 + 0x5cc) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c8) == 0) {
    fVar29 = 0.0;
  }
  else {
    fVar29 = (float)uVar14 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c8) + uVar14);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c01f5cc:
      uVar14 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar14 || uVar14 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
        if ((*(char *)(unaff_r4 + 0x5c2) == '\x01') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a2605,(int)cRam2cd5489c);
          FUN_0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x22c));
          FUN_0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x228));
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
LAB_0c02007a:
          *(undefined2 *)(unaff_r5 + 5) = 0;
        }
        else {
          if ((*(char *)(unaff_r4 + 0xf) != '\x01') ||
             (((*(char *)(unaff_r4 + 0x10) != '\0' || (*(char *)(unaff_r4 + 0x5c2) != '\x01')) ||
              (*(char *)(unaff_r5[1] + 0x638) == '\x02')))) {
            if ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 5) ||
               (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto LAB_0c01f988;
            *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
            func_0x0c029344();
            func_0x0c0295c4(4,0x200a1abd,0x200a2650,(int)cRam2cd5489c);
            FUN_0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x22c));
            FUN_0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x228));
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
            goto LAB_0c02007a;
          }
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a262f,(int)cRam2cd5489c);
          FUN_0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x22c));
          FUN_0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x228));
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          *(undefined2 *)(unaff_r5 + 5) = 0;
        }
        (*(code *)unaff_r5[0x14])(2);
        FUN_0c01b5fc();
        FUN_0c01b6cc(unaff_r5[2]);
      }
      else if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        *(undefined2 *)(unaff_r5 + 5) = 0x200;
        (*(code *)unaff_r5[0x14])(2);
        func_0x0c029344();
        func_0x0c0295c4(2,0x200a1abd,0x200a2674,(int)cRam2cd5489a);
        FUN_0c01b5fc();
      }
    }
    else {
      if ((((*(char *)(unaff_r4 + 0x5c2) == '\x01') || (*(char *)(unaff_r4 + 0xf) != '\x01')) ||
          (-1 < (int)((uint)(fVar25 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar26 < 0.5) << 0x1f) ||
          (_cStack00000090 == 55.0 || _cStack00000090 < 55.0 != NAN(_cStack00000090))))) {
        if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar15 != 0)) {
          uVar10 = 0;
LAB_0c01fa86:
          *(undefined1 *)(unaff_r4 + 0x5c3) = uVar10;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (_cStack00000090 != 160.0 && _cStack00000090 < 160.0 == NAN(_cStack00000090))) &&
             ((int)((uint)(fVar25 < 5.0) << 0x1f) < 0)) {
LAB_0c01fa84:
            uVar10 = 0xc;
            goto LAB_0c01fa86;
          }
        }
        else if (0x96 < *(uint *)(*unaff_r5 + 0xc)) goto LAB_0c01fa84;
        func_0x0c02940c(unaff_r4 + 0x5c6,0,10);
        *(undefined2 *)(unaff_r4 + 0x5c2) = 0xb03;
      }
      if (*(char *)(unaff_r4 + 0xf) == '\0') {
        if (*(char *)(unaff_r4 + 0x10) != '\x01') goto LAB_0c01fb3e;
        if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
            (*(char *)(unaff_r4 + 0x5c2) == '\0')) && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a2453,(int)cRam2cd5489c);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c01f968:
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          goto LAB_0c01f96c;
        }
        if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
            (*(char *)(unaff_r4 + 0x5c3) == '\v')) &&
           ((9 < *(ushort *)(unaff_r4 + 0x5c6) &&
            ((*(ushort *)(unaff_r4 + 0x5c6) == uVar15 && (*(char *)(unaff_r5[1] + 0x638) != '\x02'))
            )))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a246f,(int)cRam2cd5489c);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c01f968;
        }
        if ((1000.0 < fVar28) || (*(ushort *)(unaff_r4 + 0x5c6) < 4)) {
LAB_0c01fb3e:
          if (fVar25 != 16.0 && fVar25 < 16.0 == NAN(fVar25)) goto LAB_0c01fcaa;
          goto LAB_0c01fb4e;
        }
        fVar27 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
          if ((int)((uint)(fVar27 < -20.0) << 0x1f) < 0) goto LAB_0c01fbd4;
          goto LAB_0c01fb3e;
        }
        if (fVar27 == 20.0 || fVar27 < 20.0 != NAN(fVar27)) goto LAB_0c01fb3e;
LAB_0c01fbd4:
        fVar27 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d4);
        if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
          if (fVar27 <= -15.0) goto LAB_0c01fbf4;
          goto LAB_0c01fb3e;
        }
        if (fVar27 < 15.0 != NAN(fVar27)) goto LAB_0c01fb3e;
LAB_0c01fbf4:
        if ((((*(ushort *)(*(int *)(unaff_r4 + 0x610) + 2) < 4) ||
             (*(ushort *)(unaff_r4 + 0x5e8) < 0xb)) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
           (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto LAB_0c01fb3e;
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a248d,(int)cRam2cd5489c);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c01fc56:
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
LAB_0c01f96c:
        *(undefined1 *)(unaff_r5 + 5) = 2;
LAB_0c01f970:
        (*(code *)unaff_r5[0x14])();
LAB_0c01f974:
        FUN_0c01b5fc();
        FUN_0c01b6cc(unaff_r5[2]);
      }
      else {
        if (fVar25 != 16.0 && fVar25 < 16.0 == NAN(fVar25)) {
LAB_0c01fcaa:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c01fd44;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar29 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5cc) != 0 ||
              (uVar14 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar14 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar14 - unaff_r7
              )))) goto LAB_0c01fb4e;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a24b2,(int)cRam2cd5489c);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
LAB_0c01fd2a:
          *(undefined1 *)(unaff_r5 + 5) = 2;
LAB_0c01fd2e:
          if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
            *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
            goto LAB_0c01f970;
          }
          goto LAB_0c01f974;
        }
LAB_0c01fd44:
        if (((*(char *)(unaff_r4 + 0xf) == '\x01') &&
            ((*(char *)(unaff_r4 + 0x10) == '\0' && (*(char *)(unaff_r4 + 0x5c2) == '\x01')))) &&
           (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          if ((((fVar25 == 16.0 || fVar25 < 16.0 != NAN(fVar25)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar28)) ||
             (uVar14 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar14 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar14 - unaff_r7)
             ) {
            func_0x0c0295c4(4,0x200a1abd,0x200a24f7,(int)cRam2cd5489c);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          }
          else {
            func_0x0c0295c4(4,0x200a1abd,0x200a24d6,(int)cRam2cd5489c);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
            *(undefined1 *)(unaff_r5 + 0x12) = 1;
          }
          goto LAB_0c01f96c;
        }
LAB_0c01fb4e:
        uVar21 = unaff_r5[0x10];
        uVar14 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar21);
        if (uVar14 < unaff_r7 || unaff_r7 - uVar14 < (uint)(uVar21 + 35000 <= unaff_r6)) {
          if (((fVar25 < 15.0 == NAN(fVar25)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5c2) == '\0')) {
            func_0x0c029344();
            iVar18 = (int)cRam2cd5489c;
            uVar8 = 0x200a2518;
          }
          else {
            func_0x0c029344();
            iVar18 = (int)cRam2cd5489c;
            if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
               (*(short *)(unaff_r4 + 0x5de) == 0)) {
LAB_0c0205f0:
              func_0x0c0295c4(4,0x200a1abd,0x200a2578,iVar18);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              goto LAB_0c01fd2a;
            }
            if (fVar25 < 5.0 == NAN(fVar25)) {
              uVar8 = 0x200a2538;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c6) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c0205f0;
              uVar8 = 0x200a2558;
            }
          }
          func_0x0c0295c4(4,0x200a1abd,uVar8,iVar18);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          goto LAB_0c01fd2a;
        }
        if (*(char *)(unaff_r4 + 0x5c2) == '\x01') {
          if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
            *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
            func_0x0c029344();
            func_0x0c0295c4(4,0x200a1abd,0x200a2596,(int)cRam2cd5489c);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
            goto LAB_0c01f96c;
          }
        }
        else if ((*(char *)(unaff_r4 + 0x5c2) == '\0') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')
                ) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a25bf,(int)cRam2cd5489c);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c01fc56;
        }
        iVar18 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar18 + 4)) && (0x23 < *(uint *)(iVar18 + 0xc))) &&
           (uVar14 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar21),
           uVar14 < unaff_r7 || unaff_r7 - uVar14 < (uint)(uVar21 + 5000 <= unaff_r6))) {
          uVar12 = *(ushort *)(iVar18 + 0x34);
          if ((short)uVar12 < 0) {
            uVar12 = -uVar12;
          }
          if (uVar12 < 300) {
            iVar17 = (int)*(short *)(iVar18 + 0x30);
            if (iVar17 < 0) {
              iVar17 = -iVar17;
            }
            if ((iVar17 - 0x33fU & 0xffff) < 0x9f) {
              uVar12 = *(ushort *)(iVar18 + 0x32);
              if ((short)uVar12 < 0) {
                uVar12 = -uVar12;
              }
              if (((uVar12 < 500) && (uVar15 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5cc) == 0 &&
                  ((fVar29 = *(float *)(unaff_r4 + 0x5bc),
                   fVar29 != 30.0 && fVar29 < 30.0 == NAN(fVar29) &&
                   (*(short *)(unaff_r4 + 0x5de) != 0)))))) {
                func_0x0c029344();
                func_0x0c0295c4(4,0x200a1abd,0x200a25e8,(int)cRam2cd5489c);
                *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
                *(undefined1 *)(unaff_r5 + 5) = 2;
                *(undefined1 *)(unaff_r5 + 0x12) = 1;
                *(undefined1 *)((int)unaff_r5 + 0x16) = 1;
                goto LAB_0c01fd2e;
              }
            }
          }
        }
      }
      if (*(char *)((int)unaff_r5 + 0x15) == '\x01') goto LAB_0c01f5cc;
    }
LAB_0c01f988:
    uVar12 = *(byte *)(unaff_r5 + 5) & 0xfd;
    bVar23 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
    if (bVar23) {
      *(ushort *)(unaff_r4 + 0x5e2) = uVar12;
    }
    if (bVar23) {
      *(ushort *)(unaff_r4 + 0x5e4) = uVar12;
    }
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5c2) == '\x01') || (-1 < (int)((uint)(fVar25 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar26 < 0.5) << 0x1f) ||
      (_cStack00000090 == 50.0 || _cStack00000090 < 50.0 != NAN(_cStack00000090))))) {
    if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar15 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5c3) = 0;
    }
  }
  else {
    func_0x0c02940c(unaff_r4 + 0x5c6,0,10);
    *(undefined2 *)(unaff_r4 + 0x5c2) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5c2) == '\x01') {
    uVar14 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar14 || uVar14 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a2696,(int)cRam2cd5489c);
      }
LAB_0c01fa56:
      uVar10 = 1;
LAB_0c01fa58:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar10;
      goto LAB_0c020254;
    }
LAB_0c0201e6:
    cVar19 = *(char *)(unaff_r4 + 0xf);
    if (cVar19 == '\0') {
      if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) {
        if (((ushort)(*(short *)(unaff_r4 + 0x5cc) - 2U) < 0xc) &&
           ((short)(*(short *)(unaff_r4 + 0x5ca) +
                   *(short *)(unaff_r4 + 0x5c6) + *(short *)(unaff_r4 + 0x5c8)) == 0)) {
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a26de,(int)cRam2cd5489c);
        }
        else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') && (*(ushort *)(unaff_r5 + 4) < 0x15))
        {
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a26fd,(int)cRam2cd5489c);
          goto LAB_0c0201d6;
        }
        goto LAB_0c020254;
      }
    }
    else if (((cVar19 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a271c,(int)cRam2cd5489c);
      }
      goto LAB_0c01fa56;
    }
    uVar14 = unaff_r5[0xe];
    uVar15 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar14);
    if (uVar15 <= unaff_r7 && (uint)(unaff_r6 <= uVar14 + 35000) <= uVar15 - unaff_r7)
    goto LAB_0c020254;
    uVar15 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar14);
    if ((unaff_r7 <= uVar15 && (uint)(uVar14 + 20000 <= unaff_r6) <= unaff_r7 - uVar15) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar25 < 20.0 != NAN(fVar25)) goto LAB_0c02048c;
      goto LAB_0c020260;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar19 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar25 < 19.0 == NAN(fVar25) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a273b,(int)cRam2cd5489c);
      uVar10 = 0;
      goto LAB_0c01fa58;
    }
    if (fVar25 < 20.0 == NAN(fVar25)) goto LAB_0c020260;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5c2) != '\0') ||
       (uVar14 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar14 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar14 - unaff_r7))
    goto LAB_0c0201e6;
    uVar12 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar24 = 4 < uVar12;
      bVar23 = uVar12 == 5;
    }
    else {
      bVar24 = 0x13 < uVar12;
      bVar23 = uVar12 == 0x14;
    }
    if (!bVar24 || bVar23) {
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a26ba,(int)cRam2cd5489c);
LAB_0c0201d6:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c020254:
    if (fVar25 < 20.0 == NAN(fVar25)) {
LAB_0c020260:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c020474;
      uVar14 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar14 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar14)
      goto LAB_0c02048c;
      if (*(char *)((int)unaff_r5 + 0x1b) != '\x03') {
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a275a,(int)cRam2cd5489c);
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        goto LAB_0c020474;
      }
    }
    else {
LAB_0c020474:
      uVar14 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar14 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar14)
      goto LAB_0c02048c;
    }
    if (*(char *)((int)unaff_r5 + 0x19) != '\x01') goto LAB_0c02048c;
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
  func_0x0c029344();
  func_0x0c0295c4(4,0x200a1abd,0x200a277d,(int)cRam2cd5489c);
LAB_0c02048c:
  if ((*(char *)((int)unaff_r5 + 0x19) == '\x02') &&
     (uVar14 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar14 < unaff_r7 || unaff_r7 - uVar14 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar28 == 600.0 || fVar28 < 600.0 != NAN(fVar28)) &&
       ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 || (*(char *)(unaff_r4 + 0x10) != '\0'))))
    {
      if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) && (*(char *)(unaff_r4 + 0xf) == '\0')
           ) && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) &&
         (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a27b0,(int)cRam2cd5489c);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
      }
    }
    else {
      *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a2794,(int)cRam2cd5489c);
    }
    uVar14 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar14 || uVar14 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
        (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
       ((*(char *)(unaff_r4 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))))
    {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a27ce,(int)cRam2cd5489c);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
    }
  }
  return 0;
}


