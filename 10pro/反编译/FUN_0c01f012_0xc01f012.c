// FUN_0c01f012 @ 0xc01f012  (thumb)

undefined4 FUN_0c01f012(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  ushort uVar2;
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
  short sVar14;
  undefined2 uVar15;
  uint uVar16;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  byte bVar17;
  int iVar18;
  int iVar19;
  char cVar20;
  int iVar21;
  float *pfVar22;
  uint uVar23;
  bool bVar24;
  bool bVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 unaff_s16;
  float unaff_s18;
  float fVar30;
  undefined4 uStack00000068;
  uint uStack0000006c;
  undefined4 uStack00000070;
  char in_stack_0000007c;
  undefined4 in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  
  uVar16 = param_4;
  if (8 < param_4) {
    uVar16 = 1;
  }
  sVar14 = (short)uVar16;
  if (param_4 < 9) {
    sVar14 = 0;
  }
  if (8 < param_4) {
    *(char *)(unaff_r4 + 0x10) = (char)sVar14;
    sVar14 = *(short *)(unaff_r4 + 0x5e8);
  }
  if (param_4 < 9) {
    *(char *)(unaff_r4 + 0x10) = (char)sVar14;
  }
  else {
    sVar14 = sVar14 + 1;
  }
  *(short *)(unaff_r4 + 0x5e8) = sVar14;
  uStack0000006c = (uint)*(ushort *)(unaff_r4 + 0x5de);
  uStack00000068 = *(undefined4 *)(*unaff_r5 + 0xc);
  uStack00000070 = param_3;
  func_0x0c029564(*(undefined4 *)(*unaff_r5 + 100));
  func_0x0c029564();
  func_0x0c029564();
  func_0x0c029564();
  func_0x0c029564();
  func_0x0c029564(*(undefined4 *)(unaff_r4 + 0x2cc));
  sVar14 = (short)cRam2cd5489c;
  func_0x0c0295c4(4);
  iVar19 = (uint)(unaff_s18 < 50.0) << 0x1f;
  if (iVar19 < 0) {
    sVar14 = *(short *)(unaff_r4 + 0x5e2) + 1;
  }
  if (iVar19 < 0) {
    *(short *)(unaff_r4 + 0x5e2) = sVar14;
  }
  if ((int)((uint)(unaff_s18 < 200.0) << 0x1f) < 0) {
    *(short *)(unaff_r4 + 0x5e4) = *(short *)(unaff_r4 + 0x5e4) + 1;
  }
  *(undefined4 *)(unaff_r4 + 0x5bc) = unaff_s16;
  if ((*(byte *)(*unaff_r5 + 3) < 3) || (*(char *)((int)unaff_r5 + 0x15) == '\x01')) {
    if ((0x59 < *(byte *)(unaff_r4 + 0x5c1)) && (0x68 < *(uint *)(unaff_r4 + 0x634))) {
      uVar16 = 0;
      uVar2 = 0;
      do {
        pfVar22 = (float *)(unaff_r4 + 0x2d8 + uVar16 * 4);
        if ((int)((uint)(pfVar22[1] * *pfVar22 < 0.0) << 0x1f) < 0) {
          uVar2 = uVar2 + 1;
        }
        uVar16 = uVar16 + 1 & 0xff;
      } while ((int)uVar16 < (int)(*(byte *)(unaff_r4 + 0x5c1) - 1));
      pfVar22 = (float *)(unaff_r4 + 0x440);
      FUN_0c020c64(*(undefined4 *)(unaff_r4 + 0x628));
      fVar29 = 0.0;
      uVar6 = 0;
      uVar16 = (uint)*(byte *)(unaff_r4 + 0x5ff);
      do {
        uVar9 = (uint)*(byte *)(unaff_r4 + 0x601);
        if (((uVar6 & 0xff) < uVar16) || (uVar9 <= (uVar6 & 0xff))) {
          *pfVar22 = 0.0;
        }
        else {
          fVar27 = *pfVar22;
          bVar24 = fVar27 < fVar29 == (NAN(fVar27) || NAN(fVar29));
          fVar29 = (float)((uint)(fVar27 != fVar29 && bVar24) * (int)fVar27 +
                          (uint)(fVar27 == fVar29 || !bVar24) * (int)fVar29);
        }
        uVar6 = uVar6 + 1;
        pfVar22 = pfVar22 + 1;
      } while (uVar6 != 0x41);
      if (0x40 < uVar9) {
        uVar9 = 0x41;
      }
      pfVar22 = (float *)(unaff_r4 + (uVar16 + 0x110) * 4);
      for (; uVar16 < uVar9; uVar16 = uVar16 + 1 & 0xff) {
        fVar27 = *pfVar22;
        if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
          fVar27 = -fVar27;
        }
        *pfVar22 = fVar27 / fVar29;
        pfVar22 = pfVar22 + 1;
      }
      cVar20 = '\x03';
      _cStack00000090 = 0.0;
      iVar19 = 0;
      pfVar22 = (float *)(unaff_r4 + 0x448);
      do {
        fVar29 = pfVar22[1];
        iVar18 = iVar19;
        if (((int)((uint)(*pfVar22 < fVar29) << 0x1f) < 0) &&
           (fVar29 < pfVar22[2] == (NAN(fVar29) || NAN(pfVar22[2])))) {
          pcVar3 = &stack0x00000090;
          cVar1 = '\0';
          do {
            cVar5 = cVar1;
            iVar21 = (int)cVar5;
            if (iVar19 <= iVar21) {
              iVar21 = iVar19;
              if (iVar19 < 4) goto LAB_0c01f2d4;
              goto LAB_0c01f2ee;
            }
            fVar27 = *(float *)(unaff_r4 + (*pcVar3 + 0x110) * 4);
            pcVar3 = pcVar3 + 1;
            cVar1 = cVar5 + '\x01';
          } while (fVar29 == fVar27 || fVar29 < fVar27 != (NAN(fVar29) || NAN(fVar27)));
          uVar16 = (uint)(byte)(3 - cVar5);
          iVar7 = 3 - uVar16;
          iVar4 = 4 - uVar16;
          if (3 < iVar21) {
            iVar7 = 3;
            iVar4 = 4;
            uVar16 = 0;
          }
          FUN_0c0025fc((int)&stack0x00000090 + iVar4,(int)&stack0x00000090 + iVar7,uVar16);
LAB_0c01f2d4:
          if (iVar19 < 4) {
            iVar18 = iVar19 + 1;
          }
          *(char *)((int)&stack0x00000090 + iVar21) = cVar20;
          if (iVar19 < 4) {
            iVar18 = (int)(char)iVar18;
          }
        }
LAB_0c01f2ee:
        cVar20 = cVar20 + '\x01';
        iVar19 = iVar18;
        pfVar22 = pfVar22 + 1;
      } while (cVar20 != '@');
      fVar29 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000090) *
               60.0 * 0.00390625;
      fVar27 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) *
               60.0 * 0.00390625;
      if ((int)((uint)(fVar29 < fVar27) << 0x1f) < 0) {
        fVar29 = fVar27;
      }
      *(float *)(unaff_r4 + 0x2d0) = fVar29;
      *(float *)(unaff_r4 + 0x2d4) = fVar27;
      if ((fVar29 == 0.0) || (fVar27 == 0.0)) {
        bVar24 = true;
      }
      else {
        fVar29 = fVar29 / fVar27 - 2.0;
        if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
          bVar24 = fVar29 < -0.3 == NAN(fVar29);
        }
        else {
          bVar24 = fVar29 <= 0.3;
        }
      }
      FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x610),bVar24);
      fVar29 = ((float)uVar2 / 3.6) * 0.5 * 60.0;
      *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5c0) + 0x150) * 4 + 4) =
           (float)((uint)(0.0 < fVar29) * (int)fVar29 & 0xffff);
      fVar29 = (float)func_0x0c0294e4(*(undefined4 *)(unaff_r4 + 0x618));
      uVar16 = *(uint *)(unaff_r4 + 0x5d4);
      bVar24 = 8 < *(uint *)(unaff_r4 + 0x5d0);
      if (uVar16 == 0 && bVar24 <= uVar16) {
        cVar20 = *(char *)(unaff_r4 + 0x5c0);
        FUN_0c002550(&stack0x00000090,0,0x24,uVar16 - !bVar24);
        bVar17 = cVar20 + 1;
        puVar8 = (undefined4 *)(unaff_r4 + 0x544);
        puVar10 = (undefined4 *)&stack0x00000090;
        for (bVar12 = 0; bVar12 < bVar17; bVar12 = bVar12 + 1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
        func_0x0c0293bc(&stack0x00000090,bVar17);
        bVar12 = bVar17 >> 1;
        if ((bVar17 & 1) == 0) {
          fVar29 = ((float)(&stack0x0000008c)[bVar12] +
                   *(float *)((int)&stack0x00000090 + (uint)bVar12 * 4)) * 0.5;
        }
        else {
          fVar29 = *(float *)((int)&stack0x00000090 + (uint)bVar12 * 4);
        }
        uVar16 = (uint)(0.0 < fVar29) * (int)fVar29;
      }
      else {
        uVar16 = (uint)(0.0 < fVar29) * (int)fVar29;
      }
      uVar16 = uVar16 & 0xffff;
      if (7 < *(byte *)(unaff_r4 + 0x5c0)) {
        _cStack00000090 = 0.0;
        fVar29 = (float)FUN_0c01b774(unaff_r4 + 0x544,*(byte *)(unaff_r4 + 0x5c0),&stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5ce) = (ushort)(fVar29 != 70.0 && fVar29 < 70.0 == NAN(fVar29));
      }
      uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
      if (uVar16 < 0x15e) {
        if (uVar16 - 0xb4 < 0xaa) {
          if ((uVar2 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c01f412;
          *(short *)(unaff_r4 + 0x5c8) = *(short *)(unaff_r4 + 0x5c8) + 1;
        }
        else if ((uVar16 - 0x79 < 0x3b) &&
                ((uVar2 < 5 || (*(char *)((int)unaff_r5 + 0x1b) != '\0')))) {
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
      uVar16 = *(uint *)(unaff_r4 + 0x5d0);
      *(uint *)(unaff_r4 + 0x5d0) = uVar16 + 1;
      *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar16);
      if (*(byte *)(unaff_r4 + 0x5c0) < 8) {
        in_stack_0000007c = *(byte *)(unaff_r4 + 0x5c0) + 1;
      }
      *(char *)(unaff_r4 + 0x5c0) = in_stack_0000007c;
    }
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x5c2) = 3;
    func_0x0c0295c4(2,0x200a1abd,0x200a243f,(int)cRam2cd5489a);
  }
  uVar23 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar16 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar9 = (uint)*(ushort *)(unaff_r4 + 0x5cc);
  iVar19 = uVar23 + *(ushort *)(unaff_r4 + 0x5c8);
  uVar6 = uVar16 + iVar19 + uVar9 & 0xffff;
  fVar29 = 0.0;
  if (uVar6 - 0xf < 0x24) {
    fVar27 = (float)(longlong)(int)uVar6;
    if (*(int *)(unaff_r4 + 0x5c8) != 0) {
      fVar29 = (float)uVar16 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c8) + uVar16);
    }
    fVar26 = (float)uVar9 / fVar27;
    if (uVar23 == 0) {
      if (uVar9 != 0) {
        fVar27 = (float)(longlong)(int)(uVar16 + uVar9) / fVar27;
        if ((fVar27 == 0.6 || fVar27 < 0.6 != NAN(fVar27)) ||
           ((fVar29 == 0.5 || fVar29 < 0.5 != NAN(fVar29) &&
            (fVar26 == 0.3 || fVar26 < 0.3 != NAN(fVar26))))) {
          uVar15 = 0x402;
        }
        else {
          uVar15 = 0x301;
        }
        goto LAB_0c01f4d2;
      }
      if ((((int)((uint)(fVar29 < 0.3) << 0x1f) < 0) && (0x14 < uVar6)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar15 = 0x100;
        goto LAB_0c01f4d2;
      }
      if (fVar29 < 0.2 == NAN(fVar29)) {
        uVar15 = 0x202;
        goto LAB_0c01f4d2;
      }
    }
    else {
      fVar30 = (float)uVar23 / fVar27;
      if (uVar9 == 0) {
        fVar27 = (float)(longlong)iVar19 / fVar27;
        if ((fVar27 == 0.6 || fVar27 < 0.6 != NAN(fVar27)) ||
           (((-1 < (int)((uint)(fVar29 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar30 == 0.3 || fVar30 < 0.3 != NAN(fVar30))))) {
          uVar15 = 0x602;
        }
        else {
          uVar15 = 0x500;
        }
      }
      else if ((fVar26 == 0.6 || fVar26 < 0.6 != NAN(fVar26)) ||
              (-1 < (int)((uint)(fVar30 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar26 < 0.3) << 0x1f) < 0) &&
           (fVar30 != 0.6 && fVar30 < 0.6 == NAN(fVar30))) {
          uVar15 = 0x900;
        }
        else {
          uVar15 = 0x802;
        }
      }
      else {
        uVar15 = 0x701;
      }
LAB_0c01f4d2:
      *(undefined2 *)(unaff_r4 + 0x5c2) = uVar15;
    }
    if (*(short *)(unaff_r4 + 0x5ce) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ce) = 0;
      uVar15 = 0xa02;
LAB_0c01f4e8:
      *(undefined2 *)(unaff_r4 + 0x5c2) = uVar15;
    }
  }
  else if (0x32 < uVar6) {
    func_0x0c02940c(unaff_r4 + 0x5c6,0,10);
    uVar15 = 3;
    goto LAB_0c01f4e8;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5c1)) {
    uVar16 = (uint)*(byte *)(unaff_r4 + 0x5c1) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5c1) = (char)uVar16;
    func_0x0c02935c(unaff_r4 + 0x4c,unaff_r4 + 0x4c + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uVar16 & 0xff) << 2);
    func_0x0c02935c(unaff_r4 + 0x2d8,unaff_r4 + 0x2d8 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uint)*(byte *)(unaff_r4 + 0x5c1) << 2);
  }
  fVar29 = (float)FUN_0c01b4dc();
  _cStack00000090 = 0.0;
  in_stack_0000008c = 0;
  if ((*(float *)(unaff_r4 + 0x30) == 0.0) || (*(float *)(unaff_r4 + 0x48) == 0.0)) {
    fVar26 = 0.0;
    fVar27 = fVar26;
  }
  else {
    fVar26 = (float)FUN_0c01b774(unaff_r4 + 0x1c,6,&stack0x00000090);
    fVar27 = (float)FUN_0c01b774(unaff_r4 + 0x34,6,&stack0x0000008c);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar26) * (short)(int)fVar26;
  }
  uVar16 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar6 = (uint)*(ushort *)(unaff_r4 + 0x5c6) + (uint)*(ushort *)(unaff_r4 + 0x5c8) + uVar16 +
          (uint)*(ushort *)(unaff_r4 + 0x5cc) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c8) == 0) {
    fVar30 = 0.0;
  }
  else {
    fVar30 = (float)uVar16 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c8) + uVar16);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c01f5cc:
      uVar16 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar16 || uVar16 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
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
          (-1 < (int)((uint)(fVar26 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar27 < 0.5) << 0x1f) ||
          (_cStack00000090 == 55.0 || _cStack00000090 < 55.0 != NAN(_cStack00000090))))) {
        if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar6 != 0)) {
          uVar13 = 0;
LAB_0c01fa86:
          *(undefined1 *)(unaff_r4 + 0x5c3) = uVar13;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (_cStack00000090 != 160.0 && _cStack00000090 < 160.0 == NAN(_cStack00000090))) &&
             ((int)((uint)(fVar26 < 5.0) << 0x1f) < 0)) {
LAB_0c01fa84:
            uVar13 = 0xc;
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
            ((*(ushort *)(unaff_r4 + 0x5c6) == uVar6 && (*(char *)(unaff_r5[1] + 0x638) != '\x02')))
            ))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a246f,(int)cRam2cd5489c);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c01f968;
        }
        if ((1000.0 < fVar29) || (*(ushort *)(unaff_r4 + 0x5c6) < 4)) {
LAB_0c01fb3e:
          if (fVar26 != 16.0 && fVar26 < 16.0 == NAN(fVar26)) goto LAB_0c01fcaa;
          goto LAB_0c01fb4e;
        }
        fVar28 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
          if ((int)((uint)(fVar28 < -20.0) << 0x1f) < 0) goto LAB_0c01fbd4;
          goto LAB_0c01fb3e;
        }
        if (fVar28 == 20.0 || fVar28 < 20.0 != NAN(fVar28)) goto LAB_0c01fb3e;
LAB_0c01fbd4:
        fVar28 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d4);
        if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
          if (fVar28 <= -15.0) goto LAB_0c01fbf4;
          goto LAB_0c01fb3e;
        }
        if (fVar28 < 15.0 != NAN(fVar28)) goto LAB_0c01fb3e;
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
        if (fVar26 != 16.0 && fVar26 < 16.0 == NAN(fVar26)) {
LAB_0c01fcaa:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c01fd44;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar30 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5cc) != 0 ||
              (uVar16 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar16 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar16 - unaff_r7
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
          if ((((fVar26 == 16.0 || fVar26 < 16.0 != NAN(fVar26)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar29)) ||
             (uVar16 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar16 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar16 - unaff_r7)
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
        uVar9 = unaff_r5[0x10];
        uVar16 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar9);
        if (uVar16 < unaff_r7 || unaff_r7 - uVar16 < (uint)(uVar9 + 35000 <= unaff_r6)) {
          if (((fVar26 < 15.0 == NAN(fVar26)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5c2) == '\0')) {
            func_0x0c029344();
            iVar19 = (int)cRam2cd5489c;
            uVar11 = 0x200a2518;
          }
          else {
            func_0x0c029344();
            iVar19 = (int)cRam2cd5489c;
            if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
               (*(short *)(unaff_r4 + 0x5de) == 0)) {
LAB_0c0205f0:
              func_0x0c0295c4(4,0x200a1abd,0x200a2578,iVar19);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              goto LAB_0c01fd2a;
            }
            if (fVar26 < 5.0 == NAN(fVar26)) {
              uVar11 = 0x200a2538;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c6) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c0205f0;
              uVar11 = 0x200a2558;
            }
          }
          func_0x0c0295c4(4,0x200a1abd,uVar11,iVar19);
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
        iVar19 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar19 + 4)) && (0x23 < *(uint *)(iVar19 + 0xc))) &&
           (uVar16 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar9),
           uVar16 < unaff_r7 || unaff_r7 - uVar16 < (uint)(uVar9 + 5000 <= unaff_r6))) {
          uVar2 = *(ushort *)(iVar19 + 0x34);
          if ((short)uVar2 < 0) {
            uVar2 = -uVar2;
          }
          if (uVar2 < 300) {
            iVar18 = (int)*(short *)(iVar19 + 0x30);
            if (iVar18 < 0) {
              iVar18 = -iVar18;
            }
            if ((iVar18 - 0x33fU & 0xffff) < 0x9f) {
              uVar2 = *(ushort *)(iVar19 + 0x32);
              if ((short)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (((uVar2 < 500) && (uVar6 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5cc) == 0 &&
                  ((fVar30 = *(float *)(unaff_r4 + 0x5bc),
                   fVar30 != 30.0 && fVar30 < 30.0 == NAN(fVar30) &&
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
    uVar2 = *(byte *)(unaff_r5 + 5) & 0xfd;
    bVar24 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
    if (bVar24) {
      *(ushort *)(unaff_r4 + 0x5e2) = uVar2;
    }
    if (bVar24) {
      *(ushort *)(unaff_r4 + 0x5e4) = uVar2;
    }
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5c2) == '\x01') || (-1 < (int)((uint)(fVar26 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar27 < 0.5) << 0x1f) ||
      (_cStack00000090 == 50.0 || _cStack00000090 < 50.0 != NAN(_cStack00000090))))) {
    if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar6 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5c3) = 0;
    }
  }
  else {
    func_0x0c02940c(unaff_r4 + 0x5c6,0,10);
    *(undefined2 *)(unaff_r4 + 0x5c2) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5c2) == '\x01') {
    uVar16 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar16 || uVar16 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a2696,(int)cRam2cd5489c);
      }
LAB_0c01fa56:
      uVar13 = 1;
LAB_0c01fa58:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar13;
      goto LAB_0c020254;
    }
LAB_0c0201e6:
    cVar20 = *(char *)(unaff_r4 + 0xf);
    if (cVar20 == '\0') {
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
    else if (((cVar20 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a271c,(int)cRam2cd5489c);
      }
      goto LAB_0c01fa56;
    }
    uVar16 = unaff_r5[0xe];
    uVar6 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar16);
    if (uVar6 <= unaff_r7 && (uint)(unaff_r6 <= uVar16 + 35000) <= uVar6 - unaff_r7)
    goto LAB_0c020254;
    uVar6 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar16);
    if ((unaff_r7 <= uVar6 && (uint)(uVar16 + 20000 <= unaff_r6) <= unaff_r7 - uVar6) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar26 < 20.0 != NAN(fVar26)) goto LAB_0c02048c;
      goto LAB_0c020260;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar20 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar26 < 19.0 == NAN(fVar26) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a273b,(int)cRam2cd5489c);
      uVar13 = 0;
      goto LAB_0c01fa58;
    }
    if (fVar26 < 20.0 == NAN(fVar26)) goto LAB_0c020260;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5c2) != '\0') ||
       (uVar16 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar16 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar16 - unaff_r7))
    goto LAB_0c0201e6;
    uVar2 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar25 = 4 < uVar2;
      bVar24 = uVar2 == 5;
    }
    else {
      bVar25 = 0x13 < uVar2;
      bVar24 = uVar2 == 0x14;
    }
    if (!bVar25 || bVar24) {
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a26ba,(int)cRam2cd5489c);
LAB_0c0201d6:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c020254:
    if (fVar26 < 20.0 == NAN(fVar26)) {
LAB_0c020260:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c020474;
      uVar16 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar16 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar16)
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
      uVar16 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar16 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar16)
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
     (uVar16 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar16 < unaff_r7 || unaff_r7 - uVar16 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar29 == 600.0 || fVar29 < 600.0 != NAN(fVar29)) &&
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
    uVar16 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar16 || uVar16 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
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


