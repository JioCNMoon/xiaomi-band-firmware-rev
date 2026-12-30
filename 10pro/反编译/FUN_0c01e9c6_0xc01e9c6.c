// FUN_0c01e9c6 @ 0xc01e9c6  (thumb)

undefined4 FUN_0c01e9c6(int param_1,undefined1 *param_2,uint param_3)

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
  char *unaff_r9;
  byte bVar24;
  byte *unaff_r10;
  int iVar25;
  char *in_r12;
  float *pfVar26;
  undefined1 *in_lr;
  bool bVar27;
  bool bVar28;
  undefined8 uVar29;
  float fVar30;
  float in_s13;
  float fVar31;
  float in_s14;
  float in_s15;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar35;
  char in_stack_0000007c;
  undefined4 in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  
  while( true ) {
    param_2 = param_2 + 1;
    *param_2 = (char)(int)(in_s15 * in_s14);
    if (in_lr == param_2) break;
    in_s15 = (float)(longlong)(param_1 * *unaff_r9) * in_s13;
    unaff_r9 = unaff_r9 + 1;
  }
  *(char *)(unaff_r4 + param_3 + 0x5fa) = (char)unaff_r8;
  fVar30 = *(float *)(unaff_r4 + 0x2cc);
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
  *(char *)((uint)*(byte *)(unaff_r4 + 0x5e6) + unaff_r4 + 0x2c7) =
       (char)(int)((float)(longlong)(int)(param_1 * (uint)*(byte *)((int)&stack0x00000090 + iVar8))
                   * in_s13 * in_s14);
  if (*(char *)(unaff_r4 + 0x2cb) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x2cc) = 0xc47a0000;
  }
  else {
    fVar30 = 0.0;
    _cStack00000090 = 0.0;
    pbVar12 = (byte *)(unaff_r4 + 0x2c7);
    pbVar3 = unaff_r10;
    do {
      pbVar12 = pbVar12 + 1;
      fVar30 = fVar30 + (float)*pbVar12;
      *pbVar3 = *pbVar12;
      pbVar3 = pbVar3 + 1;
    } while ((byte *)(unaff_r4 + 0x2cb) != pbVar12);
    fVar32 = 0.0 - fVar30 * 0.25;
    cVar23 = '\x03';
    fVar32 = fVar32 * fVar32;
    do {
      unaff_r10 = unaff_r10 + 1;
      cVar23 = cVar23 + -1;
      fVar33 = (float)*unaff_r10 - fVar30 * 0.25;
      fVar32 = fVar32 + fVar33 * fVar33;
    } while (cVar23 != '\0');
    fVar30 = (float)func_0x0c029504(fVar32 * 0.25);
    FUN_0c002550();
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
    func_0x0c0293bc(&stack0x00000090);
    uVar11 = (uint)(bVar24 >> 1);
    if ((bVar24 & 1) == 0) {
      fVar32 = (*(float *)(&stack0x00000094 + uVar11 * 4) +
               *(float *)((int)&stack0x00000090 + uVar11 * 4)) * 0.5;
    }
    else {
      fVar32 = *(float *)((int)&stack0x00000090 + uVar11 * 4);
    }
    uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5dc);
    *(float *)(unaff_r4 + 0x2cc) = fVar32;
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
        if (*(ushort *)(unaff_r4 + 0x5de) < 0xb) goto LAB_0c01eca2;
        sVar16 = 0;
      }
      else {
        sVar16 = *(ushort *)(unaff_r4 + 0x5de) + 1;
      }
      *(short *)(unaff_r4 + 0x5de) = sVar16;
    }
LAB_0c01eca2:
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
    *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r4 + 0x11) * 4 + 0x1c) = fVar32;
    uVar5 = func_0x0c029564((int)((ulonglong)unaff_d8 >> 0x20));
    uVar29 = func_0x0c0295ac(uVar5);
    uVar5 = func_0x0c029314((int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
    uVar11 = (uint)*(byte *)(unaff_r4 + 0x11);
    *(undefined4 *)(unaff_r4 + (uVar11 + 0xc) * 4 + 4) = uVar5;
    fVar32 = *(float *)(unaff_r4 + 0x2cc) - 46.0;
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
LAB_0c01ed88:
        bVar24 = (char)uVar21 + 2;
      }
      else {
        if (uVar21 < 3) {
          uVar13 = uVar21 + 1 & 0xff;
          if (uVar21 != 2) goto LAB_0c01ed88;
        }
        else {
          uVar13 = uVar21 - 3 & 0xff;
        }
        bVar24 = *(byte *)(unaff_r4 + 0x5e6) - 2;
      }
      if ((((*(byte *)(uVar21 + unaff_r4 + 0x2c8) < 0x2b) &&
           (uVar21 = (uint)*(byte *)((uint)bVar24 + unaff_r4 + 0x2c8),
           (*(byte *)(uVar13 + unaff_r4 + 0x2c8) - uVar21) + 7 < 0xf)) &&
          ((uVar21 - *(byte *)(uVar20 + unaff_r4 + 0x2c8)) + 7 < 0xf)) &&
         (0x3b < *(byte *)(unaff_r4 + 0x2c9))) {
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
         (((short)(*(short *)(unaff_r4 + 0x5ca) +
                  *(short *)(unaff_r4 + 0x5c6) + *(short *)(unaff_r4 + 0x5c8)) == 0 &&
          (4 < *(ushort *)(unaff_r4 + 0x5cc))))) && (*(char *)((int)unaff_r5 + 0x1b) != '\0')) &&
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
    FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x604),uVar11);
    bVar27 = fVar33 < 0.85 == NAN(fVar33);
    FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x608),bVar27);
    if (((fVar34 < 32.0 == NAN(fVar34)) && (fVar30 < 18.0 == NAN(fVar30))) &&
       (fVar33 < 0.85 == NAN(fVar33))) {
      uVar5 = *(undefined4 *)(unaff_r4 + 0x60c);
      if ((fVar34 < 35.0 == NAN(fVar34)) && (fVar30 < 20.0 == NAN(fVar30))) {
        FUN_0c020978(uVar5,1);
        FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x604),0);
        bVar27 = true;
        uVar5 = *(undefined4 *)(unaff_r4 + 0x608);
      }
      else {
        bVar27 = unaff_s18 <= 600.0;
      }
      FUN_0c020978(uVar5,bVar27);
      FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x604),0);
      bVar27 = true;
    }
    else {
      if (((((*(char *)((int)unaff_r5 + 0x1b) == '\0') && ((char)unaff_r5[5] == '\x01')) &&
           (fVar34 != 30.0 && fVar34 < 30.0 == NAN(fVar34))) &&
          ((fVar35 = *(float *)(unaff_r4 + 0x2cc), (int)((uint)(fVar35 < 41.0) << 0x1f) < 0 &&
           (fVar35 != 1.0 && fVar35 < 1.0 == NAN(fVar35))))) && (fVar30 < 15.0 == NAN(fVar30))) {
        FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x60c));
      }
      FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x60c),unaff_s18 <= 600.0);
      FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x604),uVar11);
    }
    FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x608),bVar27);
    if ((*(char *)(unaff_r4 + 0xf) == '\0') && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x604) + 2))) {
      uVar15 = 1;
LAB_0c01ef06:
      *(undefined1 *)(unaff_r4 + 0xf) = uVar15;
    }
    else if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
            ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 && (*(char *)(*unaff_r5 + 3) == '\0'))
            )) {
      if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
        if (4 < *(ushort *)(unaff_r4 + 0x5e8)) {
          uVar15 = 0;
          goto LAB_0c01ef06;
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
    func_0x0c029564(*(undefined4 *)(*unaff_r5 + 100));
    func_0x0c029564(fVar33);
    func_0x0c029564(fVar32);
    func_0x0c029564(fVar34);
    func_0x0c029564(fVar30);
    func_0x0c029564(*(undefined4 *)(unaff_r4 + 0x2cc));
    sVar16 = (short)cRam2cd5489c;
    func_0x0c0295c4(4,0x200a1abd,0x200a23d3);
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
  *(int *)(unaff_r4 + 0x5bc) = (int)unaff_d8;
  if ((*(byte *)(*unaff_r5 + 3) < 3) || (*(char *)((int)unaff_r5 + 0x15) == '\x01')) {
    if ((0x59 < *(byte *)(unaff_r4 + 0x5c1)) && (0x68 < *(uint *)(unaff_r4 + 0x634))) {
      uVar11 = 0;
      uVar2 = 0;
      do {
        pfVar26 = (float *)(unaff_r4 + 0x2d8 + uVar11 * 4);
        if ((int)((uint)(pfVar26[1] * *pfVar26 < 0.0) << 0x1f) < 0) {
          uVar2 = uVar2 + 1;
        }
        uVar11 = uVar11 + 1 & 0xff;
      } while ((int)uVar11 < (int)(*(byte *)(unaff_r4 + 0x5c1) - 1));
      pfVar26 = (float *)(unaff_r4 + 0x440);
      FUN_0c020c64(*(undefined4 *)(unaff_r4 + 0x628));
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
      pfVar26 = (float *)(unaff_r4 + (uVar11 + 0x110) * 4);
      for (; uVar11 < uVar21; uVar11 = uVar11 + 1 & 0xff) {
        fVar32 = *pfVar26;
        if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
          fVar32 = -fVar32;
        }
        *pfVar26 = fVar32 / fVar30;
        pfVar26 = pfVar26 + 1;
      }
      cVar23 = '\x03';
      _cStack00000090 = 0.0;
      iVar8 = 0;
      pfVar26 = (float *)(unaff_r4 + 0x448);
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
              if (iVar8 < 4) goto LAB_0c01f2d4;
              goto LAB_0c01f2ee;
            }
            fVar32 = *(float *)(unaff_r4 + (*pcVar4 + 0x110) * 4);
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
          FUN_0c0025fc((int)&stack0x00000090 + iVar6,(int)&stack0x00000090 + iVar9,uVar11);
LAB_0c01f2d4:
          if (iVar8 < 4) {
            iVar19 = iVar8 + 1;
          }
          *(char *)((int)&stack0x00000090 + iVar25) = cVar23;
          if (iVar8 < 4) {
            iVar19 = (int)(char)iVar19;
          }
        }
LAB_0c01f2ee:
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
      *(float *)(unaff_r4 + 0x2d0) = fVar30;
      *(float *)(unaff_r4 + 0x2d4) = fVar32;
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
      FUN_0c020978(*(undefined4 *)(unaff_r4 + 0x610),bVar27);
      fVar30 = ((float)uVar2 / 3.6) * 0.5 * 60.0;
      *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5c0) + 0x150) * 4 + 4) =
           (float)((uint)(0.0 < fVar30) * (int)fVar30 & 0xffff);
      fVar30 = (float)func_0x0c0294e4(*(undefined4 *)(unaff_r4 + 0x618));
      uVar11 = *(uint *)(unaff_r4 + 0x5d4);
      bVar27 = 8 < *(uint *)(unaff_r4 + 0x5d0);
      if (uVar11 == 0 && bVar27 <= uVar11) {
        cVar23 = *(char *)(unaff_r4 + 0x5c0);
        FUN_0c002550(&stack0x00000090,0,0x24,uVar11 - !bVar27);
        bVar22 = cVar23 + 1;
        puVar10 = (undefined4 *)(unaff_r4 + 0x544);
        puVar14 = (undefined4 *)&stack0x00000090;
        for (bVar24 = 0; bVar24 < bVar22; bVar24 = bVar24 + 1) {
          *puVar14 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar14 = puVar14 + 1;
        }
        func_0x0c0293bc(&stack0x00000090,bVar22);
        bVar24 = bVar22 >> 1;
        if ((bVar22 & 1) == 0) {
          fVar30 = ((float)(&stack0x0000008c)[bVar24] +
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
      if (7 < *(byte *)(unaff_r4 + 0x5c0)) {
        _cStack00000090 = 0.0;
        fVar30 = (float)FUN_0c01b774(unaff_r4 + 0x544,*(byte *)(unaff_r4 + 0x5c0),&stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5ce) = (ushort)(fVar30 != 70.0 && fVar30 < 70.0 == NAN(fVar30));
      }
      uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
      if (uVar11 < 0x15e) {
        if (uVar11 - 0xb4 < 0xaa) {
          if ((uVar2 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c01f412;
          *(short *)(unaff_r4 + 0x5c8) = *(short *)(unaff_r4 + 0x5c8) + 1;
        }
        else if ((uVar11 - 0x79 < 0x3b) &&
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
      uVar11 = *(uint *)(unaff_r4 + 0x5d0);
      *(uint *)(unaff_r4 + 0x5d0) = uVar11 + 1;
      *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar11);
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
  uVar13 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar21 = (uint)*(ushort *)(unaff_r4 + 0x5cc);
  iVar8 = uVar13 + *(ushort *)(unaff_r4 + 0x5c8);
  uVar20 = uVar11 + iVar8 + uVar21 & 0xffff;
  fVar30 = 0.0;
  if (uVar20 - 0xf < 0x24) {
    fVar32 = (float)(longlong)(int)uVar20;
    if (*(int *)(unaff_r4 + 0x5c8) != 0) {
      fVar30 = (float)uVar11 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c8) + uVar11);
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
        goto LAB_0c01f4d2;
      }
      if ((((int)((uint)(fVar30 < 0.3) << 0x1f) < 0) && (0x14 < uVar20)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar18 = 0x100;
        goto LAB_0c01f4d2;
      }
      if (fVar30 < 0.2 == NAN(fVar30)) {
        uVar18 = 0x202;
        goto LAB_0c01f4d2;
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
LAB_0c01f4d2:
      *(undefined2 *)(unaff_r4 + 0x5c2) = uVar18;
    }
    if (*(short *)(unaff_r4 + 0x5ce) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ce) = 0;
      uVar18 = 0xa02;
LAB_0c01f4e8:
      *(undefined2 *)(unaff_r4 + 0x5c2) = uVar18;
    }
  }
  else if (0x32 < uVar20) {
    func_0x0c02940c(unaff_r4 + 0x5c6,0,10);
    uVar18 = 3;
    goto LAB_0c01f4e8;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5c1)) {
    uVar11 = (uint)*(byte *)(unaff_r4 + 0x5c1) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5c1) = (char)uVar11;
    func_0x0c02935c(unaff_r4 + 0x4c,unaff_r4 + 0x4c + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uVar11 & 0xff) << 2);
    func_0x0c02935c(unaff_r4 + 0x2d8,unaff_r4 + 0x2d8 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uint)*(byte *)(unaff_r4 + 0x5c1) << 2);
  }
  fVar30 = (float)FUN_0c01b4dc();
  _cStack00000090 = 0.0;
  in_stack_0000008c = 0;
  if ((*(float *)(unaff_r4 + 0x30) == 0.0) || (*(float *)(unaff_r4 + 0x48) == 0.0)) {
    fVar33 = 0.0;
    fVar32 = fVar33;
  }
  else {
    fVar33 = (float)FUN_0c01b774(unaff_r4 + 0x1c,6,&stack0x00000090);
    fVar32 = (float)FUN_0c01b774(unaff_r4 + 0x34,6,&stack0x0000008c);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar33) * (short)(int)fVar33;
  }
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar20 = (uint)*(ushort *)(unaff_r4 + 0x5c6) + (uint)*(ushort *)(unaff_r4 + 0x5c8) + uVar11 +
           (uint)*(ushort *)(unaff_r4 + 0x5cc) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c8) == 0) {
    fVar35 = 0.0;
  }
  else {
    fVar35 = (float)uVar11 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c8) + uVar11);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c01f5cc:
      uVar11 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar11 || uVar11 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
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
          (-1 < (int)((uint)(fVar33 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar32 < 0.5) << 0x1f) ||
          (_cStack00000090 == 55.0 || _cStack00000090 < 55.0 != NAN(_cStack00000090))))) {
        if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar20 != 0)) {
          uVar15 = 0;
LAB_0c01fa86:
          *(undefined1 *)(unaff_r4 + 0x5c3) = uVar15;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (_cStack00000090 != 160.0 && _cStack00000090 < 160.0 == NAN(_cStack00000090))) &&
             ((int)((uint)(fVar33 < 5.0) << 0x1f) < 0)) {
LAB_0c01fa84:
            uVar15 = 0xc;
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
            ((*(ushort *)(unaff_r4 + 0x5c6) == uVar20 && (*(char *)(unaff_r5[1] + 0x638) != '\x02'))
            )))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a246f,(int)cRam2cd5489c);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c01f968;
        }
        if ((1000.0 < fVar30) || (*(ushort *)(unaff_r4 + 0x5c6) < 4)) {
LAB_0c01fb3e:
          if (fVar33 != 16.0 && fVar33 < 16.0 == NAN(fVar33)) goto LAB_0c01fcaa;
          goto LAB_0c01fb4e;
        }
        fVar31 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
          if ((int)((uint)(fVar31 < -20.0) << 0x1f) < 0) goto LAB_0c01fbd4;
          goto LAB_0c01fb3e;
        }
        if (fVar31 == 20.0 || fVar31 < 20.0 != NAN(fVar31)) goto LAB_0c01fb3e;
LAB_0c01fbd4:
        fVar31 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d4);
        if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
          if (fVar31 <= -15.0) goto LAB_0c01fbf4;
          goto LAB_0c01fb3e;
        }
        if (fVar31 < 15.0 != NAN(fVar31)) goto LAB_0c01fb3e;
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
        if (fVar33 != 16.0 && fVar33 < 16.0 == NAN(fVar33)) {
LAB_0c01fcaa:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c01fd44;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar35 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5cc) != 0 ||
              (uVar11 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar11 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar11 - unaff_r7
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
          if ((((fVar33 == 16.0 || fVar33 < 16.0 != NAN(fVar33)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar30)) ||
             (uVar11 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar11 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar11 - unaff_r7)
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
        uVar11 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar21);
        if (uVar11 < unaff_r7 || unaff_r7 - uVar11 < (uint)(uVar21 + 35000 <= unaff_r6)) {
          if (((fVar33 < 15.0 == NAN(fVar33)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5c2) == '\0')) {
            func_0x0c029344();
            iVar8 = (int)cRam2cd5489c;
            uVar5 = 0x200a2518;
          }
          else {
            func_0x0c029344();
            iVar8 = (int)cRam2cd5489c;
            if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
               (*(short *)(unaff_r4 + 0x5de) == 0)) {
LAB_0c0205f0:
              func_0x0c0295c4(4,0x200a1abd,0x200a2578,iVar8);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              goto LAB_0c01fd2a;
            }
            if (fVar33 < 5.0 == NAN(fVar33)) {
              uVar5 = 0x200a2538;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c6) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c0205f0;
              uVar5 = 0x200a2558;
            }
          }
          func_0x0c0295c4(4,0x200a1abd,uVar5,iVar8);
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
        iVar8 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar8 + 4)) && (0x23 < *(uint *)(iVar8 + 0xc))) &&
           (uVar11 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar21),
           uVar11 < unaff_r7 || unaff_r7 - uVar11 < (uint)(uVar21 + 5000 <= unaff_r6))) {
          uVar2 = *(ushort *)(iVar8 + 0x34);
          if ((short)uVar2 < 0) {
            uVar2 = -uVar2;
          }
          if (uVar2 < 300) {
            iVar19 = (int)*(short *)(iVar8 + 0x30);
            if (iVar19 < 0) {
              iVar19 = -iVar19;
            }
            if ((iVar19 - 0x33fU & 0xffff) < 0x9f) {
              uVar2 = *(ushort *)(iVar8 + 0x32);
              if ((short)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (((uVar2 < 500) && (uVar20 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5cc) == 0 &&
                  ((fVar35 = *(float *)(unaff_r4 + 0x5bc),
                   fVar35 != 30.0 && fVar35 < 30.0 == NAN(fVar35) &&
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
  if (((*(char *)(unaff_r4 + 0x5c2) == '\x01') || (-1 < (int)((uint)(fVar33 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar32 < 0.5) << 0x1f) ||
      (_cStack00000090 == 50.0 || _cStack00000090 < 50.0 != NAN(_cStack00000090))))) {
    if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar20 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5c3) = 0;
    }
  }
  else {
    func_0x0c02940c(unaff_r4 + 0x5c6,0,10);
    *(undefined2 *)(unaff_r4 + 0x5c2) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5c2) == '\x01') {
    uVar11 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar11 || uVar11 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a2696,(int)cRam2cd5489c);
      }
LAB_0c01fa56:
      uVar15 = 1;
LAB_0c01fa58:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar15;
      goto LAB_0c020254;
    }
LAB_0c0201e6:
    cVar23 = *(char *)(unaff_r4 + 0xf);
    if (cVar23 == '\0') {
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
    else if (((cVar23 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a271c,(int)cRam2cd5489c);
      }
      goto LAB_0c01fa56;
    }
    uVar11 = unaff_r5[0xe];
    uVar20 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar11);
    if (uVar20 <= unaff_r7 && (uint)(unaff_r6 <= uVar11 + 35000) <= uVar20 - unaff_r7)
    goto LAB_0c020254;
    uVar20 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar11);
    if ((unaff_r7 <= uVar20 && (uint)(uVar11 + 20000 <= unaff_r6) <= unaff_r7 - uVar20) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar33 < 20.0 != NAN(fVar33)) goto LAB_0c02048c;
      goto LAB_0c020260;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar23 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar33 < 19.0 == NAN(fVar33) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a273b,(int)cRam2cd5489c);
      uVar15 = 0;
      goto LAB_0c01fa58;
    }
    if (fVar33 < 20.0 == NAN(fVar33)) goto LAB_0c020260;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5c2) != '\0') ||
       (uVar11 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar11 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar11 - unaff_r7))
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
    if (fVar33 < 20.0 == NAN(fVar33)) {
LAB_0c020260:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c020474;
      uVar11 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar11 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar11)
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
      uVar11 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar11 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar11)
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
     (uVar11 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar11 < unaff_r7 || unaff_r7 - uVar11 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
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
    uVar11 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar11 || uVar11 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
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


