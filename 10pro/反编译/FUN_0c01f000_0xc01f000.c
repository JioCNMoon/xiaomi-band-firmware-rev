// FUN_0c01f000 @ 0xc01f000  (thumb)

undefined4 FUN_0c01f000(undefined4 param_1,undefined1 param_2)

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
  char cVar21;
  int iVar22;
  float *pfVar23;
  uint uVar24;
  bool in_ZR;
  bool in_CY;
  bool bVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 unaff_s16;
  float unaff_s18;
  float fVar31;
  undefined4 uStack00000068;
  uint uStack0000006c;
  uint uStack00000070;
  char in_stack_0000007c;
  undefined4 in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  
  if (in_CY && !in_ZR) {
    *(undefined1 *)(unaff_r4 + 0xf) = param_2;
  }
  uStack00000070 = (uint)*(ushort *)(unaff_r4 + 0x5e0);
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
  uStack0000006c = (uint)*(ushort *)(unaff_r4 + 0x5de);
  uStack00000068 = *(undefined4 *)(*unaff_r5 + 0xc);
  func_0x0c029564(*(undefined4 *)(*unaff_r5 + 100));
  func_0x0c029564();
  func_0x0c029564();
  func_0x0c029564();
  func_0x0c029564();
  func_0x0c029564(*(undefined4 *)(unaff_r4 + 0x2cc));
  sVar15 = (short)cRam2cd5489c;
  func_0x0c0295c4(4,0x200a1abd,0x200a23d3);
  iVar20 = (uint)(unaff_s18 < 50.0) << 0x1f;
  if (iVar20 < 0) {
    sVar15 = *(short *)(unaff_r4 + 0x5e2) + 1;
  }
  if (iVar20 < 0) {
    *(short *)(unaff_r4 + 0x5e2) = sVar15;
  }
  if ((int)((uint)(unaff_s18 < 200.0) << 0x1f) < 0) {
    *(short *)(unaff_r4 + 0x5e4) = *(short *)(unaff_r4 + 0x5e4) + 1;
  }
  *(undefined4 *)(unaff_r4 + 0x5bc) = unaff_s16;
  if ((*(byte *)(*unaff_r5 + 3) < 3) || (*(char *)((int)unaff_r5 + 0x15) == '\x01')) {
    if ((0x59 < *(byte *)(unaff_r4 + 0x5c1)) && (0x68 < *(uint *)(unaff_r4 + 0x634))) {
      uVar17 = 0;
      uVar2 = 0;
      do {
        pfVar23 = (float *)(unaff_r4 + 0x2d8 + uVar17 * 4);
        if ((int)((uint)(pfVar23[1] * *pfVar23 < 0.0) << 0x1f) < 0) {
          uVar2 = uVar2 + 1;
        }
        uVar17 = uVar17 + 1 & 0xff;
      } while ((int)uVar17 < (int)(*(byte *)(unaff_r4 + 0x5c1) - 1));
      pfVar23 = (float *)(unaff_r4 + 0x440);
      FUN_0c020c64(*(undefined4 *)(unaff_r4 + 0x628));
      fVar30 = 0.0;
      uVar6 = 0;
      uVar17 = (uint)*(byte *)(unaff_r4 + 0x5ff);
      do {
        uVar9 = (uint)*(byte *)(unaff_r4 + 0x601);
        if (((uVar6 & 0xff) < uVar17) || (uVar9 <= (uVar6 & 0xff))) {
          *pfVar23 = 0.0;
        }
        else {
          fVar28 = *pfVar23;
          bVar25 = fVar28 < fVar30 == (NAN(fVar28) || NAN(fVar30));
          fVar30 = (float)((uint)(fVar28 != fVar30 && bVar25) * (int)fVar28 +
                          (uint)(fVar28 == fVar30 || !bVar25) * (int)fVar30);
        }
        uVar6 = uVar6 + 1;
        pfVar23 = pfVar23 + 1;
      } while (uVar6 != 0x41);
      if (0x40 < uVar9) {
        uVar9 = 0x41;
      }
      pfVar23 = (float *)(unaff_r4 + (uVar17 + 0x110) * 4);
      for (; uVar17 < uVar9; uVar17 = uVar17 + 1 & 0xff) {
        fVar28 = *pfVar23;
        if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
          fVar28 = -fVar28;
        }
        *pfVar23 = fVar28 / fVar30;
        pfVar23 = pfVar23 + 1;
      }
      cVar21 = '\x03';
      _cStack00000090 = 0.0;
      iVar20 = 0;
      pfVar23 = (float *)(unaff_r4 + 0x448);
      do {
        fVar30 = pfVar23[1];
        iVar19 = iVar20;
        if (((int)((uint)(*pfVar23 < fVar30) << 0x1f) < 0) &&
           (fVar30 < pfVar23[2] == (NAN(fVar30) || NAN(pfVar23[2])))) {
          pcVar3 = &stack0x00000090;
          cVar1 = '\0';
          do {
            cVar5 = cVar1;
            iVar22 = (int)cVar5;
            if (iVar20 <= iVar22) {
              iVar22 = iVar20;
              if (iVar20 < 4) goto LAB_0c01f2d4;
              goto LAB_0c01f2ee;
            }
            fVar28 = *(float *)(unaff_r4 + (*pcVar3 + 0x110) * 4);
            pcVar3 = pcVar3 + 1;
            cVar1 = cVar5 + '\x01';
          } while (fVar30 == fVar28 || fVar30 < fVar28 != (NAN(fVar30) || NAN(fVar28)));
          uVar17 = (uint)(byte)(3 - cVar5);
          iVar7 = 3 - uVar17;
          iVar4 = 4 - uVar17;
          if (3 < iVar22) {
            iVar7 = 3;
            iVar4 = 4;
            uVar17 = 0;
          }
          FUN_0c0025fc((int)&stack0x00000090 + iVar4,(int)&stack0x00000090 + iVar7,uVar17);
LAB_0c01f2d4:
          if (iVar20 < 4) {
            iVar19 = iVar20 + 1;
          }
          *(char *)((int)&stack0x00000090 + iVar22) = cVar21;
          if (iVar20 < 4) {
            iVar19 = (int)(char)iVar19;
          }
        }
LAB_0c01f2ee:
        cVar21 = cVar21 + '\x01';
        iVar20 = iVar19;
        pfVar23 = pfVar23 + 1;
      } while (cVar21 != '@');
      fVar30 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000090) *
               60.0 * 0.00390625;
      fVar28 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) *
               60.0 * 0.00390625;
      if ((int)((uint)(fVar30 < fVar28) << 0x1f) < 0) {
        fVar30 = fVar28;
      }
      *(float *)(unaff_r4 + 0x2d0) = fVar30;
      *(float *)(unaff_r4 + 0x2d4) = fVar28;
      if ((fVar30 == 0.0) || (fVar28 == 0.0)) {
        bVar25 = true;
      }
      else {
        fVar30 = fVar30 / fVar28 - 2.0;
        if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
          bVar25 = fVar30 < -0.3 == NAN(fVar30);
        }
        else {
          bVar25 = fVar30 <= 0.3;
        }
      }
      FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x610),bVar25);
      fVar30 = ((float)uVar2 / 3.6) * 0.5 * 60.0;
      *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5c0) + 0x150) * 4 + 4) =
           (float)((uint)(0.0 < fVar30) * (int)fVar30 & 0xffff);
      fVar30 = (float)func_0x0c0294e4(*(undefined4 *)(unaff_r4 + 0x618));
      uVar17 = *(uint *)(unaff_r4 + 0x5d4);
      bVar25 = 8 < *(uint *)(unaff_r4 + 0x5d0);
      if (uVar17 == 0 && bVar25 <= uVar17) {
        cVar21 = *(char *)(unaff_r4 + 0x5c0);
        FUN_0c002550(&stack0x00000090,0,0x24,uVar17 - !bVar25);
        bVar18 = cVar21 + 1;
        puVar8 = (undefined4 *)(unaff_r4 + 0x544);
        puVar10 = (undefined4 *)&stack0x00000090;
        for (bVar12 = 0; bVar12 < bVar18; bVar12 = bVar12 + 1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
        func_0x0c0293bc(&stack0x00000090,bVar18);
        bVar12 = bVar18 >> 1;
        if ((bVar18 & 1) == 0) {
          fVar30 = ((float)(&stack0x0000008c)[bVar12] +
                   *(float *)((int)&stack0x00000090 + (uint)bVar12 * 4)) * 0.5;
        }
        else {
          fVar30 = *(float *)((int)&stack0x00000090 + (uint)bVar12 * 4);
        }
        uVar17 = (uint)(0.0 < fVar30) * (int)fVar30;
      }
      else {
        uVar17 = (uint)(0.0 < fVar30) * (int)fVar30;
      }
      uVar17 = uVar17 & 0xffff;
      if (7 < *(byte *)(unaff_r4 + 0x5c0)) {
        _cStack00000090 = 0.0;
        fVar30 = (float)FUN_0c01b774(unaff_r4 + 0x544,*(byte *)(unaff_r4 + 0x5c0),&stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5ce) = (ushort)(fVar30 != 70.0 && fVar30 < 70.0 == NAN(fVar30));
      }
      uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
      if (uVar17 < 0x15e) {
        if (uVar17 - 0xb4 < 0xaa) {
          if ((uVar2 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c01f412;
          *(short *)(unaff_r4 + 0x5c8) = *(short *)(unaff_r4 + 0x5c8) + 1;
        }
        else if ((uVar17 - 0x79 < 0x3b) &&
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
      uVar17 = *(uint *)(unaff_r4 + 0x5d0);
      *(uint *)(unaff_r4 + 0x5d0) = uVar17 + 1;
      *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar17);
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
  uVar24 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar17 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar9 = (uint)*(ushort *)(unaff_r4 + 0x5cc);
  iVar20 = uVar24 + *(ushort *)(unaff_r4 + 0x5c8);
  uVar6 = uVar17 + iVar20 + uVar9 & 0xffff;
  fVar30 = 0.0;
  if (uVar6 - 0xf < 0x24) {
    fVar28 = (float)(longlong)(int)uVar6;
    if (*(int *)(unaff_r4 + 0x5c8) != 0) {
      fVar30 = (float)uVar17 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c8) + uVar17);
    }
    fVar27 = (float)uVar9 / fVar28;
    if (uVar24 == 0) {
      if (uVar9 != 0) {
        fVar28 = (float)(longlong)(int)(uVar17 + uVar9) / fVar28;
        if ((fVar28 == 0.6 || fVar28 < 0.6 != NAN(fVar28)) ||
           ((fVar30 == 0.5 || fVar30 < 0.5 != NAN(fVar30) &&
            (fVar27 == 0.3 || fVar27 < 0.3 != NAN(fVar27))))) {
          uVar16 = 0x402;
        }
        else {
          uVar16 = 0x301;
        }
        goto LAB_0c01f4d2;
      }
      if ((((int)((uint)(fVar30 < 0.3) << 0x1f) < 0) && (0x14 < uVar6)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar16 = 0x100;
        goto LAB_0c01f4d2;
      }
      if (fVar30 < 0.2 == NAN(fVar30)) {
        uVar16 = 0x202;
        goto LAB_0c01f4d2;
      }
    }
    else {
      fVar31 = (float)uVar24 / fVar28;
      if (uVar9 == 0) {
        fVar28 = (float)(longlong)iVar20 / fVar28;
        if ((fVar28 == 0.6 || fVar28 < 0.6 != NAN(fVar28)) ||
           (((-1 < (int)((uint)(fVar30 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar31 == 0.3 || fVar31 < 0.3 != NAN(fVar31))))) {
          uVar16 = 0x602;
        }
        else {
          uVar16 = 0x500;
        }
      }
      else if ((fVar27 == 0.6 || fVar27 < 0.6 != NAN(fVar27)) ||
              (-1 < (int)((uint)(fVar31 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar27 < 0.3) << 0x1f) < 0) &&
           (fVar31 != 0.6 && fVar31 < 0.6 == NAN(fVar31))) {
          uVar16 = 0x900;
        }
        else {
          uVar16 = 0x802;
        }
      }
      else {
        uVar16 = 0x701;
      }
LAB_0c01f4d2:
      *(undefined2 *)(unaff_r4 + 0x5c2) = uVar16;
    }
    if (*(short *)(unaff_r4 + 0x5ce) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ce) = 0;
      uVar16 = 0xa02;
LAB_0c01f4e8:
      *(undefined2 *)(unaff_r4 + 0x5c2) = uVar16;
    }
  }
  else if (0x32 < uVar6) {
    func_0x0c02940c(unaff_r4 + 0x5c6,0,10);
    uVar16 = 3;
    goto LAB_0c01f4e8;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5c1)) {
    uVar17 = (uint)*(byte *)(unaff_r4 + 0x5c1) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5c1) = (char)uVar17;
    func_0x0c02935c(unaff_r4 + 0x4c,unaff_r4 + 0x4c + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uVar17 & 0xff) << 2);
    func_0x0c02935c(unaff_r4 + 0x2d8,unaff_r4 + 0x2d8 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uint)*(byte *)(unaff_r4 + 0x5c1) << 2);
  }
  fVar30 = (float)FUN_0c01b4dc();
  _cStack00000090 = 0.0;
  in_stack_0000008c = 0;
  if ((*(float *)(unaff_r4 + 0x30) == 0.0) || (*(float *)(unaff_r4 + 0x48) == 0.0)) {
    fVar27 = 0.0;
    fVar28 = fVar27;
  }
  else {
    fVar27 = (float)FUN_0c01b774(unaff_r4 + 0x1c,6,&stack0x00000090);
    fVar28 = (float)FUN_0c01b774(unaff_r4 + 0x34,6,&stack0x0000008c);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar27) * (short)(int)fVar27;
  }
  uVar17 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar6 = (uint)*(ushort *)(unaff_r4 + 0x5c6) + (uint)*(ushort *)(unaff_r4 + 0x5c8) + uVar17 +
          (uint)*(ushort *)(unaff_r4 + 0x5cc) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c8) == 0) {
    fVar31 = 0.0;
  }
  else {
    fVar31 = (float)uVar17 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c8) + uVar17);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c01f5cc:
      uVar17 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar17 || uVar17 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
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
          (-1 < (int)((uint)(fVar27 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar28 < 0.5) << 0x1f) ||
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
             ((int)((uint)(fVar27 < 5.0) << 0x1f) < 0)) {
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
        if ((1000.0 < fVar30) || (*(ushort *)(unaff_r4 + 0x5c6) < 4)) {
LAB_0c01fb3e:
          if (fVar27 != 16.0 && fVar27 < 16.0 == NAN(fVar27)) goto LAB_0c01fcaa;
          goto LAB_0c01fb4e;
        }
        fVar29 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
          if ((int)((uint)(fVar29 < -20.0) << 0x1f) < 0) goto LAB_0c01fbd4;
          goto LAB_0c01fb3e;
        }
        if (fVar29 == 20.0 || fVar29 < 20.0 != NAN(fVar29)) goto LAB_0c01fb3e;
LAB_0c01fbd4:
        fVar29 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d4);
        if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
          if (fVar29 <= -15.0) goto LAB_0c01fbf4;
          goto LAB_0c01fb3e;
        }
        if (fVar29 < 15.0 != NAN(fVar29)) goto LAB_0c01fb3e;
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
        if (fVar27 != 16.0 && fVar27 < 16.0 == NAN(fVar27)) {
LAB_0c01fcaa:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c01fd44;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar31 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5cc) != 0 ||
              (uVar17 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar17 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar17 - unaff_r7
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
          if ((((fVar27 == 16.0 || fVar27 < 16.0 != NAN(fVar27)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar30)) ||
             (uVar17 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar17 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar17 - unaff_r7)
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
        uVar17 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar9);
        if (uVar17 < unaff_r7 || unaff_r7 - uVar17 < (uint)(uVar9 + 35000 <= unaff_r6)) {
          if (((fVar27 < 15.0 == NAN(fVar27)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5c2) == '\0')) {
            func_0x0c029344();
            iVar20 = (int)cRam2cd5489c;
            uVar11 = 0x200a2518;
          }
          else {
            func_0x0c029344();
            iVar20 = (int)cRam2cd5489c;
            if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
               (*(short *)(unaff_r4 + 0x5de) == 0)) {
LAB_0c0205f0:
              func_0x0c0295c4(4,0x200a1abd,0x200a2578,iVar20);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              goto LAB_0c01fd2a;
            }
            if (fVar27 < 5.0 == NAN(fVar27)) {
              uVar11 = 0x200a2538;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c6) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c0205f0;
              uVar11 = 0x200a2558;
            }
          }
          func_0x0c0295c4(4,0x200a1abd,uVar11,iVar20);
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
        iVar20 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar20 + 4)) && (0x23 < *(uint *)(iVar20 + 0xc))) &&
           (uVar17 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar9),
           uVar17 < unaff_r7 || unaff_r7 - uVar17 < (uint)(uVar9 + 5000 <= unaff_r6))) {
          uVar2 = *(ushort *)(iVar20 + 0x34);
          if ((short)uVar2 < 0) {
            uVar2 = -uVar2;
          }
          if (uVar2 < 300) {
            iVar19 = (int)*(short *)(iVar20 + 0x30);
            if (iVar19 < 0) {
              iVar19 = -iVar19;
            }
            if ((iVar19 - 0x33fU & 0xffff) < 0x9f) {
              uVar2 = *(ushort *)(iVar20 + 0x32);
              if ((short)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (((uVar2 < 500) && (uVar6 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5cc) == 0 &&
                  ((fVar31 = *(float *)(unaff_r4 + 0x5bc),
                   fVar31 != 30.0 && fVar31 < 30.0 == NAN(fVar31) &&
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
  if (((*(char *)(unaff_r4 + 0x5c2) == '\x01') || (-1 < (int)((uint)(fVar27 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar28 < 0.5) << 0x1f) ||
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
    uVar17 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar17 || uVar17 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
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
    cVar21 = *(char *)(unaff_r4 + 0xf);
    if (cVar21 == '\0') {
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
    else if (((cVar21 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a271c,(int)cRam2cd5489c);
      }
      goto LAB_0c01fa56;
    }
    uVar17 = unaff_r5[0xe];
    uVar6 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar17);
    if (uVar6 <= unaff_r7 && (uint)(unaff_r6 <= uVar17 + 35000) <= uVar6 - unaff_r7)
    goto LAB_0c020254;
    uVar6 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar17);
    if ((unaff_r7 <= uVar6 && (uint)(uVar17 + 20000 <= unaff_r6) <= unaff_r7 - uVar6) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar27 < 20.0 != NAN(fVar27)) goto LAB_0c02048c;
      goto LAB_0c020260;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar21 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar27 < 19.0 == NAN(fVar27) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a273b,(int)cRam2cd5489c);
      uVar13 = 0;
      goto LAB_0c01fa58;
    }
    if (fVar27 < 20.0 == NAN(fVar27)) goto LAB_0c020260;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5c2) != '\0') ||
       (uVar17 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar17 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar17 - unaff_r7))
    goto LAB_0c0201e6;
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
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a26ba,(int)cRam2cd5489c);
LAB_0c0201d6:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c020254:
    if (fVar27 < 20.0 == NAN(fVar27)) {
LAB_0c020260:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c020474;
      uVar17 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar17 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar17)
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
      uVar17 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar17 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar17)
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
     (uVar17 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar17 < unaff_r7 || unaff_r7 - uVar17 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar30 == 600.0 || fVar30 < 600.0 != NAN(fVar30)) &&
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
    uVar17 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar17 || uVar17 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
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


