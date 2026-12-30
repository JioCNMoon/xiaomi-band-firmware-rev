// FUN_0c01eb14 @ 0xc01eb14  (thumb)

undefined4 FUN_0c01eb14(void)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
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
  int iVar20;
  int iVar21;
  undefined1 unaff_r9;
  char cVar22;
  byte bVar23;
  uint unaff_r10;
  int iVar24;
  byte *pbVar25;
  float *pfVar26;
  bool bVar27;
  bool bVar28;
  undefined8 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar35;
  char in_stack_0000007c;
  char *pcStack00000080;
  undefined4 in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  
  pcStack00000080 = (char *)(unaff_r4 + 0x5fd);
  pcVar3 = (char *)(unaff_r4 + 0x5f9);
  pbVar10 = (byte *)(unaff_r4 + 0x5e9);
  do {
    bVar23 = (byte)unaff_r10;
    uVar17 = 0;
    pcVar3 = pcVar3 + 1;
    cVar22 = *pcVar3;
    pbVar25 = pbVar10;
    while( true ) {
      if ((int)cVar22 <= (int)uVar17) break;
      pbVar25 = pbVar25 + 1;
      *(float *)((int)&stack0x00000090 + (unaff_r10 + (uVar17 & 0xff) & 0xff) * 4) = (float)*pbVar25
      ;
      uVar17 = (uint)(char)((char)uVar17 + '\x01');
    }
    if (-1 < cVar22) {
      bVar23 = bVar23 + cVar22;
    }
    unaff_r10 = (uint)bVar23;
    pbVar10 = pbVar10 + 4;
  } while (pcStack00000080 != pcVar3);
  func_0x0c0293bc(&stack0x00000090);
  uVar17 = (uint)(bVar23 >> 1);
  if ((bVar23 & 1) == 0) {
    fVar34 = (*(float *)(&stack0x00000094 + uVar17 * 4) +
             *(float *)((int)&stack0x00000090 + uVar17 * 4)) * 0.5;
  }
  else {
    fVar34 = *(float *)((int)&stack0x00000090 + uVar17 * 4);
  }
  uVar17 = (uint)*(ushort *)(unaff_r4 + 0x5dc);
  *(float *)(unaff_r4 + 0x2cc) = fVar34;
  if (((int)(uVar17 << 0x1f) < 0) || (uVar17 < 2)) {
    uVar5 = uVar17;
    if (0x32 < uVar17) {
      uVar5 = 0;
    }
    if (0x32 < uVar17) {
      *(uint *)(unaff_r4 + 0x5dc) = uVar5;
    }
  }
  else {
    fVar32 = fVar34 - *(float *)(unaff_r4 + 0x5d8);
    if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
      fVar32 = -fVar32;
    }
    fVar32 = fVar32 / 1.2;
    if ((fVar32 == 6.6 || fVar32 < 6.6 != NAN(fVar32)) || (*(uint *)(*unaff_r5 + 0xc) < 8)) {
      if (*(ushort *)(unaff_r4 + 0x5de) < 0xb) goto LAB_0c01eca2;
      sVar14 = 0;
    }
    else {
      sVar14 = *(ushort *)(unaff_r4 + 0x5de) + 1;
    }
    *(short *)(unaff_r4 + 0x5de) = sVar14;
  }
LAB_0c01eca2:
  if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0x5dc) << 0x1f)) {
    *(float *)(unaff_r4 + 0x5d8) = fVar34;
  }
  *(ushort *)(unaff_r4 + 0x5dc) = *(ushort *)(unaff_r4 + 0x5dc) + 1;
  if ((*(int *)(unaff_r4 + 0x14) == *(int *)(*unaff_r5 + 0xc)) || (*(int *)(*unaff_r5 + 0xc) == 0))
  {
    *(undefined2 *)(unaff_r4 + 0x5de) = 0;
  }
  fVar32 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
    unaff_d8 = CONCAT44(-fVar32,(int)unaff_d8);
  }
  *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(*unaff_r5 + 0xc);
  *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r4 + 0x11) * 4 + 0x1c) = fVar34;
  uVar4 = func_0x0c029564((int)((ulonglong)unaff_d8 >> 0x20));
  uVar29 = func_0x0c0295ac(uVar4);
  uVar4 = func_0x0c029314((int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
  uVar17 = (uint)*(byte *)(unaff_r4 + 0x11);
  *(undefined4 *)(unaff_r4 + (uVar17 + 0xc) * 4 + 4) = uVar4;
  fVar34 = *(float *)(unaff_r4 + 0x2cc) - 46.0;
  if ((int)((uint)(fVar34 < -2.5) << 0x1f) < 0) {
    fVar34 = 1.0;
  }
  else if ((2.5 < fVar34) || (fVar34 < -2.5 != NAN(fVar34))) {
    fVar34 = 0.0;
  }
  else {
    fVar34 = 1.0 - (fVar34 * 0.2 + 0.5);
  }
  fVar32 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (fVar32 != 12.0 && fVar32 < 12.0 == NAN(fVar32)) {
    uVar18 = (uint)*(byte *)(unaff_r4 + 0x5e6);
    uVar5 = uVar18 - 1 & 0xff;
    if (uVar5 == 3) {
      uVar18 = 0;
      uVar11 = 1;
LAB_0c01ed88:
      bVar23 = (char)uVar18 + 2;
    }
    else {
      if (uVar18 < 3) {
        uVar11 = uVar18 + 1 & 0xff;
        if (uVar18 != 2) goto LAB_0c01ed88;
      }
      else {
        uVar11 = uVar18 - 3 & 0xff;
      }
      bVar23 = *(byte *)(unaff_r4 + 0x5e6) - 2;
    }
    if ((((*(byte *)(uVar18 + unaff_r4 + 0x2c8) < 0x2b) &&
         (uVar18 = (uint)*(byte *)((uint)bVar23 + unaff_r4 + 0x2c8),
         (*(byte *)(uVar11 + unaff_r4 + 0x2c8) - uVar18) + 7 < 0xf)) &&
        ((uVar18 - *(byte *)(uVar5 + unaff_r4 + 0x2c8)) + 7 < 0xf)) &&
       (0x3b < *(byte *)(unaff_r4 + 0x2c9))) {
      unaff_d9 = CONCAT44(fVar32 * 0.1,(int)unaff_d9);
    }
  }
  if (uVar17 < 5) {
    uVar17 = uVar17 + 1;
    unaff_r9 = (undefined1)uVar17;
  }
  *(undefined1 *)(unaff_r4 + 0x11) = unaff_r9;
  if ((((*(char *)(unaff_r5[1] + 0xf) == '\x01') ||
       (((short)(*(short *)(unaff_r4 + 0x5ca) +
                *(short *)(unaff_r4 + 0x5c6) + *(short *)(unaff_r4 + 0x5c8)) == 0 &&
        (4 < *(ushort *)(unaff_r4 + 0x5cc))))) && (*(char *)((int)unaff_r5 + 0x1b) != '\0')) &&
     (4 < *(ushort *)(unaff_r5 + 4))) {
    fVar31 = 0.5;
    fVar32 = 0.8;
    fVar30 = 0.85;
  }
  else {
    fVar31 = 1.0;
    fVar32 = fVar31;
    fVar30 = fVar31;
  }
  fVar33 = (float)unaff_d8;
  fVar35 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar32 = fVar32 * 0.025 * fVar35 + fVar31 * 0.021 * fVar33 + fVar30 * 0.65 * fVar34;
  iVar21 = (uint)(fVar32 < 0.85) << 0x1f;
  if (iVar21 < 0) {
    uVar17 = 1;
  }
  if (-1 < iVar21) {
    uVar17 = 0;
  }
  FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x604),uVar17);
  bVar27 = fVar32 < 0.85 == NAN(fVar32);
  FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x608),bVar27);
  fVar30 = (float)unaff_d9;
  if (((fVar33 < 32.0 == NAN(fVar33)) && (fVar35 < 18.0 == NAN(fVar35))) &&
     (fVar32 < 0.85 == NAN(fVar32))) {
    uVar4 = *(undefined4 *)(unaff_r4 + 0x60c);
    if ((fVar33 < 35.0 == NAN(fVar33)) && (fVar35 < 20.0 == NAN(fVar35))) {
      FUN_0c020978(uVar4,1);
      FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x604),0);
      bVar27 = true;
      uVar4 = *(undefined4 *)(unaff_r4 + 0x608);
    }
    else {
      bVar27 = fVar30 <= 600.0;
    }
    FUN_0c020978(uVar4,bVar27);
    FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x604),0);
    bVar27 = true;
  }
  else {
    if (((((*(char *)((int)unaff_r5 + 0x1b) == '\0') && ((char)unaff_r5[5] == '\x01')) &&
         (fVar33 != 30.0 && fVar33 < 30.0 == NAN(fVar33))) &&
        ((fVar31 = *(float *)(unaff_r4 + 0x2cc), (int)((uint)(fVar31 < 41.0) << 0x1f) < 0 &&
         (fVar31 != 1.0 && fVar31 < 1.0 == NAN(fVar31))))) && (fVar35 < 15.0 == NAN(fVar35))) {
      FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x60c));
    }
    FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x60c),fVar30 <= 600.0);
    FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x604),uVar17);
  }
  FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x608),bVar27);
  if ((*(char *)(unaff_r4 + 0xf) == '\0') && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x604) + 2))) {
    uVar13 = 1;
LAB_0c01ef06:
    *(undefined1 *)(unaff_r4 + 0xf) = uVar13;
  }
  else if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
          ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 && (*(char *)(*unaff_r5 + 3) == '\0'))))
  {
    if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
      if (4 < *(ushort *)(unaff_r4 + 0x5e8)) {
        uVar13 = 0;
        goto LAB_0c01ef06;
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
  func_0x0c029564(*(undefined4 *)(*unaff_r5 + 100));
  func_0x0c029564(fVar32);
  func_0x0c029564(fVar34);
  func_0x0c029564(fVar33);
  func_0x0c029564(fVar35);
  func_0x0c029564(*(undefined4 *)(unaff_r4 + 0x2cc));
  sVar14 = (short)cRam2cd5489c;
  func_0x0c0295c4(4,0x200a1abd,0x200a23d3);
  iVar21 = (uint)(fVar30 < 50.0) << 0x1f;
  if (iVar21 < 0) {
    sVar14 = *(short *)(unaff_r4 + 0x5e2) + 1;
  }
  if (iVar21 < 0) {
    *(short *)(unaff_r4 + 0x5e2) = sVar14;
  }
  if ((int)((uint)(fVar30 < 200.0) << 0x1f) < 0) {
    *(short *)(unaff_r4 + 0x5e4) = *(short *)(unaff_r4 + 0x5e4) + 1;
  }
  *(float *)(unaff_r4 + 0x5bc) = fVar33;
  if ((*(byte *)(*unaff_r5 + 3) < 3) || (*(char *)((int)unaff_r5 + 0x15) == '\x01')) {
    if ((0x59 < *(byte *)(unaff_r4 + 0x5c1)) && (0x68 < *(uint *)(unaff_r4 + 0x634))) {
      uVar17 = 0;
      uVar2 = 0;
      do {
        pfVar26 = (float *)(unaff_r4 + 0x2d8 + uVar17 * 4);
        if ((int)((uint)(pfVar26[1] * *pfVar26 < 0.0) << 0x1f) < 0) {
          uVar2 = uVar2 + 1;
        }
        uVar17 = uVar17 + 1 & 0xff;
      } while ((int)uVar17 < (int)(*(byte *)(unaff_r4 + 0x5c1) - 1));
      pfVar26 = (float *)(unaff_r4 + 0x440);
      FUN_0c020c64(*(undefined4 *)(unaff_r4 + 0x628));
      fVar34 = 0.0;
      uVar5 = 0;
      uVar17 = (uint)*(byte *)(unaff_r4 + 0x5ff);
      do {
        uVar18 = (uint)*(byte *)(unaff_r4 + 0x601);
        if (((uVar5 & 0xff) < uVar17) || (uVar18 <= (uVar5 & 0xff))) {
          *pfVar26 = 0.0;
        }
        else {
          fVar32 = *pfVar26;
          bVar27 = fVar32 < fVar34 == (NAN(fVar32) || NAN(fVar34));
          fVar34 = (float)((uint)(fVar32 != fVar34 && bVar27) * (int)fVar32 +
                          (uint)(fVar32 == fVar34 || !bVar27) * (int)fVar34);
        }
        uVar5 = uVar5 + 1;
        pfVar26 = pfVar26 + 1;
      } while (uVar5 != 0x41);
      if (0x40 < uVar18) {
        uVar18 = 0x41;
      }
      pfVar26 = (float *)(unaff_r4 + (uVar17 + 0x110) * 4);
      for (; uVar17 < uVar18; uVar17 = uVar17 + 1 & 0xff) {
        fVar32 = *pfVar26;
        if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
          fVar32 = -fVar32;
        }
        *pfVar26 = fVar32 / fVar34;
        pfVar26 = pfVar26 + 1;
      }
      cVar22 = '\x03';
      _cStack00000090 = 0.0;
      iVar21 = 0;
      pfVar26 = (float *)(unaff_r4 + 0x448);
      do {
        fVar34 = pfVar26[1];
        iVar20 = iVar21;
        if (((int)((uint)(*pfVar26 < fVar34) << 0x1f) < 0) &&
           (fVar34 < pfVar26[2] == (NAN(fVar34) || NAN(pfVar26[2])))) {
          pcVar3 = &stack0x00000090;
          cVar1 = '\0';
          do {
            cVar7 = cVar1;
            iVar24 = (int)cVar7;
            if (iVar21 <= iVar24) {
              iVar24 = iVar21;
              if (iVar21 < 4) goto LAB_0c01f2d4;
              goto LAB_0c01f2ee;
            }
            fVar32 = *(float *)(unaff_r4 + (*pcVar3 + 0x110) * 4);
            pcVar3 = pcVar3 + 1;
            cVar1 = cVar7 + '\x01';
          } while (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32)));
          uVar17 = (uint)(byte)(3 - cVar7);
          iVar8 = 3 - uVar17;
          iVar6 = 4 - uVar17;
          if (3 < iVar24) {
            iVar8 = 3;
            iVar6 = 4;
            uVar17 = 0;
          }
          FUN_0c0025fc((int)&stack0x00000090 + iVar6,(int)&stack0x00000090 + iVar8,uVar17);
LAB_0c01f2d4:
          if (iVar21 < 4) {
            iVar20 = iVar21 + 1;
          }
          *(char *)((int)&stack0x00000090 + iVar24) = cVar22;
          if (iVar21 < 4) {
            iVar20 = (int)(char)iVar20;
          }
        }
LAB_0c01f2ee:
        cVar22 = cVar22 + '\x01';
        iVar21 = iVar20;
        pfVar26 = pfVar26 + 1;
      } while (cVar22 != '@');
      fVar34 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000090) *
               60.0 * 0.00390625;
      fVar32 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) *
               60.0 * 0.00390625;
      if ((int)((uint)(fVar34 < fVar32) << 0x1f) < 0) {
        fVar34 = fVar32;
      }
      *(float *)(unaff_r4 + 0x2d0) = fVar34;
      *(float *)(unaff_r4 + 0x2d4) = fVar32;
      if ((fVar34 == 0.0) || (fVar32 == 0.0)) {
        bVar27 = true;
      }
      else {
        fVar34 = fVar34 / fVar32 - 2.0;
        if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
          bVar27 = fVar34 < -0.3 == NAN(fVar34);
        }
        else {
          bVar27 = fVar34 <= 0.3;
        }
      }
      FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x610),bVar27);
      fVar34 = ((float)uVar2 / 3.6) * 0.5 * 60.0;
      *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5c0) + 0x150) * 4 + 4) =
           (float)((uint)(0.0 < fVar34) * (int)fVar34 & 0xffff);
      fVar34 = (float)func_0x0c0294e4(*(undefined4 *)(unaff_r4 + 0x618));
      uVar17 = *(uint *)(unaff_r4 + 0x5d4);
      bVar27 = 8 < *(uint *)(unaff_r4 + 0x5d0);
      if (uVar17 == 0 && bVar27 <= uVar17) {
        cVar22 = *(char *)(unaff_r4 + 0x5c0);
        FUN_0c002550(&stack0x00000090,0,0x24,uVar17 - !bVar27);
        bVar19 = cVar22 + 1;
        puVar9 = (undefined4 *)(unaff_r4 + 0x544);
        puVar12 = (undefined4 *)&stack0x00000090;
        for (bVar23 = 0; bVar23 < bVar19; bVar23 = bVar23 + 1) {
          *puVar12 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        }
        func_0x0c0293bc(&stack0x00000090,bVar19);
        bVar23 = bVar19 >> 1;
        if ((bVar19 & 1) == 0) {
          fVar34 = ((float)(&stack0x0000008c)[bVar23] +
                   *(float *)((int)&stack0x00000090 + (uint)bVar23 * 4)) * 0.5;
        }
        else {
          fVar34 = *(float *)((int)&stack0x00000090 + (uint)bVar23 * 4);
        }
        uVar17 = (uint)(0.0 < fVar34) * (int)fVar34;
      }
      else {
        uVar17 = (uint)(0.0 < fVar34) * (int)fVar34;
      }
      uVar17 = uVar17 & 0xffff;
      if (7 < *(byte *)(unaff_r4 + 0x5c0)) {
        _cStack00000090 = 0.0;
        fVar34 = (float)FUN_0c01b774(unaff_r4 + 0x544,*(byte *)(unaff_r4 + 0x5c0),&stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5ce) = (ushort)(fVar34 != 70.0 && fVar34 < 70.0 == NAN(fVar34));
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
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar17 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar18 = (uint)*(ushort *)(unaff_r4 + 0x5cc);
  iVar21 = uVar11 + *(ushort *)(unaff_r4 + 0x5c8);
  uVar5 = uVar17 + iVar21 + uVar18 & 0xffff;
  fVar34 = 0.0;
  if (uVar5 - 0xf < 0x24) {
    fVar32 = (float)(longlong)(int)uVar5;
    if (*(int *)(unaff_r4 + 0x5c8) != 0) {
      fVar34 = (float)uVar17 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c8) + uVar17);
    }
    fVar30 = (float)uVar18 / fVar32;
    if (uVar11 == 0) {
      if (uVar18 != 0) {
        fVar32 = (float)(longlong)(int)(uVar17 + uVar18) / fVar32;
        if ((fVar32 == 0.6 || fVar32 < 0.6 != NAN(fVar32)) ||
           ((fVar34 == 0.5 || fVar34 < 0.5 != NAN(fVar34) &&
            (fVar30 == 0.3 || fVar30 < 0.3 != NAN(fVar30))))) {
          uVar16 = 0x402;
        }
        else {
          uVar16 = 0x301;
        }
        goto LAB_0c01f4d2;
      }
      if ((((int)((uint)(fVar34 < 0.3) << 0x1f) < 0) && (0x14 < uVar5)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar16 = 0x100;
        goto LAB_0c01f4d2;
      }
      if (fVar34 < 0.2 == NAN(fVar34)) {
        uVar16 = 0x202;
        goto LAB_0c01f4d2;
      }
    }
    else {
      fVar31 = (float)uVar11 / fVar32;
      if (uVar18 == 0) {
        fVar32 = (float)(longlong)iVar21 / fVar32;
        if ((fVar32 == 0.6 || fVar32 < 0.6 != NAN(fVar32)) ||
           (((-1 < (int)((uint)(fVar34 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar31 == 0.3 || fVar31 < 0.3 != NAN(fVar31))))) {
          uVar16 = 0x602;
        }
        else {
          uVar16 = 0x500;
        }
      }
      else if ((fVar30 == 0.6 || fVar30 < 0.6 != NAN(fVar30)) ||
              (-1 < (int)((uint)(fVar31 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar30 < 0.3) << 0x1f) < 0) &&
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
  else if (0x32 < uVar5) {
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
  fVar34 = (float)FUN_0c01b4dc();
  _cStack00000090 = 0.0;
  in_stack_0000008c = 0;
  if ((*(float *)(unaff_r4 + 0x30) == 0.0) || (*(float *)(unaff_r4 + 0x48) == 0.0)) {
    fVar30 = 0.0;
    fVar32 = fVar30;
  }
  else {
    fVar30 = (float)FUN_0c01b774(unaff_r4 + 0x1c,6,&stack0x00000090);
    fVar32 = (float)FUN_0c01b774(unaff_r4 + 0x34,6,&stack0x0000008c);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar30) * (short)(int)fVar30;
  }
  uVar17 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar5 = (uint)*(ushort *)(unaff_r4 + 0x5c6) + (uint)*(ushort *)(unaff_r4 + 0x5c8) + uVar17 +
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
          (-1 < (int)((uint)(fVar30 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar32 < 0.5) << 0x1f) ||
          (_cStack00000090 == 55.0 || _cStack00000090 < 55.0 != NAN(_cStack00000090))))) {
        if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar5 != 0)) {
          uVar13 = 0;
LAB_0c01fa86:
          *(undefined1 *)(unaff_r4 + 0x5c3) = uVar13;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (_cStack00000090 != 160.0 && _cStack00000090 < 160.0 == NAN(_cStack00000090))) &&
             ((int)((uint)(fVar30 < 5.0) << 0x1f) < 0)) {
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
            ((*(ushort *)(unaff_r4 + 0x5c6) == uVar5 && (*(char *)(unaff_r5[1] + 0x638) != '\x02')))
            ))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a246f,(int)cRam2cd5489c);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c01f968;
        }
        if ((1000.0 < fVar34) || (*(ushort *)(unaff_r4 + 0x5c6) < 4)) {
LAB_0c01fb3e:
          if (fVar30 != 16.0 && fVar30 < 16.0 == NAN(fVar30)) goto LAB_0c01fcaa;
          goto LAB_0c01fb4e;
        }
        fVar33 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
          if ((int)((uint)(fVar33 < -20.0) << 0x1f) < 0) goto LAB_0c01fbd4;
          goto LAB_0c01fb3e;
        }
        if (fVar33 == 20.0 || fVar33 < 20.0 != NAN(fVar33)) goto LAB_0c01fb3e;
LAB_0c01fbd4:
        fVar33 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d4);
        if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
          if (fVar33 <= -15.0) goto LAB_0c01fbf4;
          goto LAB_0c01fb3e;
        }
        if (fVar33 < 15.0 != NAN(fVar33)) goto LAB_0c01fb3e;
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
        if (fVar30 != 16.0 && fVar30 < 16.0 == NAN(fVar30)) {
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
          if ((((fVar30 == 16.0 || fVar30 < 16.0 != NAN(fVar30)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar34)) ||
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
        uVar18 = unaff_r5[0x10];
        uVar17 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar18);
        if (uVar17 < unaff_r7 || unaff_r7 - uVar17 < (uint)(uVar18 + 35000 <= unaff_r6)) {
          if (((fVar30 < 15.0 == NAN(fVar30)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5c2) == '\0')) {
            func_0x0c029344();
            iVar21 = (int)cRam2cd5489c;
            uVar4 = 0x200a2518;
          }
          else {
            func_0x0c029344();
            iVar21 = (int)cRam2cd5489c;
            if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
               (*(short *)(unaff_r4 + 0x5de) == 0)) {
LAB_0c0205f0:
              func_0x0c0295c4(4,0x200a1abd,0x200a2578,iVar21);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              goto LAB_0c01fd2a;
            }
            if (fVar30 < 5.0 == NAN(fVar30)) {
              uVar4 = 0x200a2538;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c6) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c0205f0;
              uVar4 = 0x200a2558;
            }
          }
          func_0x0c0295c4(4,0x200a1abd,uVar4,iVar21);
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
        iVar21 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar21 + 4)) && (0x23 < *(uint *)(iVar21 + 0xc))) &&
           (uVar17 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar18),
           uVar17 < unaff_r7 || unaff_r7 - uVar17 < (uint)(uVar18 + 5000 <= unaff_r6))) {
          uVar2 = *(ushort *)(iVar21 + 0x34);
          if ((short)uVar2 < 0) {
            uVar2 = -uVar2;
          }
          if (uVar2 < 300) {
            iVar20 = (int)*(short *)(iVar21 + 0x30);
            if (iVar20 < 0) {
              iVar20 = -iVar20;
            }
            if ((iVar20 - 0x33fU & 0xffff) < 0x9f) {
              uVar2 = *(ushort *)(iVar21 + 0x32);
              if ((short)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (((uVar2 < 500) && (uVar5 != 0)) &&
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
  if (((*(char *)(unaff_r4 + 0x5c2) == '\x01') || (-1 < (int)((uint)(fVar30 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar32 < 0.5) << 0x1f) ||
      (_cStack00000090 == 50.0 || _cStack00000090 < 50.0 != NAN(_cStack00000090))))) {
    if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar5 != 0)) {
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
    cVar22 = *(char *)(unaff_r4 + 0xf);
    if (cVar22 == '\0') {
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
    else if (((cVar22 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a271c,(int)cRam2cd5489c);
      }
      goto LAB_0c01fa56;
    }
    uVar17 = unaff_r5[0xe];
    uVar5 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar17);
    if (uVar5 <= unaff_r7 && (uint)(unaff_r6 <= uVar17 + 35000) <= uVar5 - unaff_r7)
    goto LAB_0c020254;
    uVar5 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar17);
    if ((unaff_r7 <= uVar5 && (uint)(uVar17 + 20000 <= unaff_r6) <= unaff_r7 - uVar5) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar30 < 20.0 != NAN(fVar30)) goto LAB_0c02048c;
      goto LAB_0c020260;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar22 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar30 < 19.0 == NAN(fVar30) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a273b,(int)cRam2cd5489c);
      uVar13 = 0;
      goto LAB_0c01fa58;
    }
    if (fVar30 < 20.0 == NAN(fVar30)) goto LAB_0c020260;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5c2) != '\0') ||
       (uVar17 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar17 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar17 - unaff_r7))
    goto LAB_0c0201e6;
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
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a26ba,(int)cRam2cd5489c);
LAB_0c0201d6:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c020254:
    if (fVar30 < 20.0 == NAN(fVar30)) {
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
    if ((fVar34 == 600.0 || fVar34 < 600.0 != NAN(fVar34)) &&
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


