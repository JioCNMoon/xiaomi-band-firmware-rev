// FUN_0c01e8f4 @ 0xc01e8f4  (FUN_0c3a2658)

undefined4 FUN_0c01e8f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  char cVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined1 uVar17;
  short sVar18;
  ushort uVar19;
  undefined2 uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  byte bVar24;
  int iVar25;
  byte bVar26;
  uint unaff_r10;
  int iVar27;
  uint unaff_r11;
  int iVar28;
  float *pfVar29;
  bool bVar30;
  bool bVar31;
  undefined8 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 unaff_d8;
  float fVar39;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar40;
  char in_stack_00000064;
  undefined4 in_stack_00000074;
  byte bStack00000078;
  char cStack00000079;
  
  uVar32 = CONCAT44(param_2,param_1);
  while( true ) {
    iVar28 = unaff_r4 + unaff_r11 * 4;
    uVar40 = func_0x0c029564(*(undefined4 *)(iVar28 + 0x2b4));
    func_0x0c029514((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar40,
                    (int)((ulonglong)uVar40 >> 0x20),param_2,param_3);
    uVar3 = func_0x0c029314();
    *(undefined4 *)(iVar28 + 0x2b4) = uVar3;
    unaff_r10 = unaff_r10 + 1 & 0xff;
    uVar21 = (uint)*(byte *)(unaff_r4 + 0x600);
    if (0x40 < uVar21) {
      uVar21 = 0x41;
    }
    fVar39 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (uVar21 <= unaff_r10) break;
    iVar28 = unaff_r4 + unaff_r10 * 4;
    fVar38 = *(float *)(iVar28 + 0x1b4);
    if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
      fVar38 = -fVar38;
    }
    fVar38 = fVar38 / fVar39;
    unaff_d8 = CONCAT44(fVar39,fVar38);
    *(float *)(iVar28 + 0x1b4) = fVar38;
    uVar3 = func_0x0c029564(((float)unaff_d10 - fVar38) + (float)((ulonglong)unaff_d10 >> 0x20));
    uVar32 = func_0x0c0295ac(uVar3);
    uVar40 = func_0x0c029564(-fVar38);
    uVar32 = func_0x0c02955c((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar32,
                             (int)((ulonglong)uVar32 >> 0x20));
    unaff_r11 = (uint)*(byte *)(unaff_r4 + 0x5e6);
  }
  if (*(char *)(unaff_r4 + 0x5e7) == '\x01') {
    fVar38 = (*(float *)(unaff_r4 + 0x2b8) + (float)((ulonglong)unaff_d9 >> 0x20) +
              *(float *)(unaff_r4 + 700) + *(float *)(unaff_r4 + 0x2c0) +
             *(float *)(unaff_r4 + 0x2c4)) - 51.0517;
  }
  else {
    fVar38 = 0.0;
  }
  cVar11 = '\x03';
  fVar33 = (float)unaff_d9;
  _bStack00000078 = 0.0;
  iVar28 = 0;
  pfVar29 = (float *)(unaff_r4 + 0x1bc);
  do {
    fVar35 = pfVar29[1];
    iVar25 = iVar28;
    if ((((int)((uint)(*pfVar29 < fVar35) << 0x1f) < 0) &&
        (fVar35 < pfVar29[2] == (NAN(fVar35) || NAN(pfVar29[2])))) &&
       (fVar35 != 0.35 && fVar35 < 0.35 == NAN(fVar35))) {
      bVar26 = 0;
      pcVar5 = (char *)&stack0x00000078;
      do {
        iVar27 = (int)(char)bVar26;
        uVar21 = (uint)bVar26;
        if (iVar28 <= iVar27) {
          iVar27 = iVar28;
          if (iVar28 < 4) goto LAB_0c01e964;
          goto LAB_0c01e97e;
        }
        bVar26 = bVar26 + 1;
        fVar36 = *(float *)(unaff_r4 + *pcVar5 * 4 + 0x1b4);
        pcVar5 = pcVar5 + 1;
      } while (fVar35 == fVar36 || fVar35 < fVar36 != (NAN(fVar35) || NAN(fVar36)));
      uVar21 = 3 - uVar21 & 0xff;
      iVar9 = 3 - uVar21;
      iVar6 = 4 - uVar21;
      if (3 < iVar27) {
        iVar9 = 3;
        iVar6 = 4;
        uVar21 = 0;
      }
      func_0x0c0025fc(&stack0x00000078 + iVar6,&stack0x00000078 + iVar9,uVar21);
LAB_0c01e964:
      if (iVar28 < 4) {
        iVar25 = iVar28 + 1;
      }
      *(char *)((int)&stack0x00000078 + iVar27) = cVar11;
      if (iVar28 < 4) {
        iVar25 = (int)(char)iVar25;
      }
    }
LAB_0c01e97e:
    cVar11 = cVar11 + '\x01';
    iVar28 = iVar25;
    pfVar29 = pfVar29 + 1;
  } while (cVar11 != '@');
  bVar26 = *(byte *)(unaff_r4 + 0x5fe);
  uVar12 = (uint)bVar26;
  uVar21 = (uint)*(ushort *)(unaff_r4 + 0x630);
  puVar8 = (undefined1 *)(uVar12 * 4 + 0x5e9 + unaff_r4);
  pbVar13 = &stack0x00000078;
  do {
    puVar8 = puVar8 + 1;
    *puVar8 = (char)(int)((float)(longlong)(int)(uVar21 * (int)(char)*pbVar13) * 60.0 * 0.00390625);
    pbVar13 = pbVar13 + 1;
  } while ((undefined1 *)(unaff_r4 + 0x5ed + uVar12 * 4) != puVar8);
  *(char *)(unaff_r4 + uVar12 + 0x5fa) = (char)iVar25;
  fVar35 = *(float *)(unaff_r4 + 0x2cc);
  if (uVar12 < 3) {
    cVar11 = bVar26 + 1;
  }
  else {
    cVar11 = '\0';
  }
  *(char *)(unaff_r4 + 0x5fe) = cVar11;
  if (fVar35 == -1000.0) {
    iVar28 = 0;
  }
  else {
    fVar36 = fVar35 - (float)(longlong)
                             (int)(short)(int)((float)(longlong)
                                                      (int)(uVar21 * (int)(char)bStack00000078) *
                                               60.0 * 0.00390625);
    if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
      fVar36 = -fVar36;
    }
    iVar28 = 0;
    iVar27 = (int)(short)(int)fVar36;
    pbVar13 = &stack0x00000078;
    for (cVar11 = '\x01'; cVar11 < iVar25; cVar11 = cVar11 + '\x01') {
      pbVar13 = pbVar13 + 1;
      fVar34 = fVar35 - (float)(longlong)
                               (int)(short)(int)((float)(longlong)
                                                        (int)(uVar21 * (int)(char)*pbVar13) * 60.0 *
                                                0.00390625);
      fVar37 = (float)(longlong)iVar27;
      fVar36 = fVar34;
      if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
        fVar36 = -fVar34;
      }
      if (fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36))) {
        if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
          fVar34 = -fVar34;
        }
        iVar27 = (int)(short)(int)fVar34;
        iVar28 = (int)cVar11;
      }
    }
  }
  uVar21 = (uint)((float)(longlong)(int)(uVar21 * *(byte *)((int)&stack0x00000078 + iVar28)) * 60.0
                 * 0.00390625);
  *(char *)((uint)*(byte *)(unaff_r4 + 0x5e6) + unaff_r4 + 0x2c7) = (char)uVar21;
  if (*(char *)(unaff_r4 + 0x2cb) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x2cc) = 0xc47a0000;
  }
  else {
    fVar35 = 0.0;
    _bStack00000078 = 0.0;
    pbVar13 = (byte *)(unaff_r4 + 0x2c7);
    pbVar4 = &stack0x00000078;
    do {
      pbVar13 = pbVar13 + 1;
      fVar35 = fVar35 + (float)*pbVar13;
      *pbVar4 = *pbVar13;
      pbVar4 = pbVar4 + 1;
    } while ((byte *)(unaff_r4 + 0x2cb) != pbVar13);
    fVar36 = (float)(longlong)(int)((uint)_bStack00000078 & 0xff) - fVar35 * 0.25;
    cVar11 = '\x03';
    fVar36 = fVar36 * fVar36;
    pbVar13 = &stack0x00000078;
    do {
      pbVar13 = pbVar13 + 1;
      cVar11 = cVar11 + -1;
      fVar37 = (float)*pbVar13 - fVar35 * 0.25;
      fVar36 = fVar36 + fVar37 * fVar37;
    } while (cVar11 != '\0');
    fVar35 = (float)func_0x0c029504(fVar36 * 0.25);
    func_0x0c002550(&stack0x00000078,0,0x40);
    pcVar5 = (char *)(unaff_r4 + 0x5f9);
    pbVar13 = (byte *)(unaff_r4 + 0x5e9);
    uVar12 = 0;
    do {
      bVar26 = (byte)uVar12;
      uVar22 = 0;
      pcVar5 = pcVar5 + 1;
      cVar11 = *pcVar5;
      pbVar4 = pbVar13;
      while( true ) {
        if ((int)cVar11 <= (int)uVar22) break;
        pbVar4 = pbVar4 + 1;
        *(float *)((int)&stack0x00000078 + (uVar12 + (uVar22 & 0xff) & 0xff) * 4) = (float)*pbVar4;
        uVar22 = (uint)(char)((char)uVar22 + '\x01');
      }
      if (-1 < cVar11) {
        bVar26 = bVar26 + cVar11;
      }
      uVar12 = (uint)bVar26;
      pbVar13 = pbVar13 + 4;
    } while ((char *)(unaff_r4 + 0x5fd) != pcVar5);
    func_0x0c0293bc(&stack0x00000078);
    uVar12 = (uint)(bVar26 >> 1);
    if ((bVar26 & 1) == 0) {
      fVar36 = (*(float *)(&stack0x0000007c + uVar12 * 4) +
               *(float *)((int)&stack0x00000078 + uVar12 * 4)) * 0.5;
    }
    else {
      fVar36 = *(float *)((int)&stack0x00000078 + uVar12 * 4);
    }
    uVar12 = (uint)*(ushort *)(unaff_r4 + 0x5dc);
    *(float *)(unaff_r4 + 0x2cc) = fVar36;
    if (((int)(uVar12 << 0x1f) < 0) || (uVar12 < 2)) {
      uVar22 = uVar12;
      if (0x32 < uVar12) {
        uVar22 = 0;
      }
      if (0x32 < uVar12) {
        *(uint *)(unaff_r4 + 0x5dc) = uVar22;
      }
    }
    else {
      fVar37 = fVar36 - *(float *)(unaff_r4 + 0x5d8);
      if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
        fVar37 = -fVar37;
      }
      fVar37 = fVar37 / 1.2;
      if ((fVar37 == 6.6 || fVar37 < 6.6 != NAN(fVar37)) || (*(uint *)(*unaff_r5 + 0xc) < 8)) {
        if (*(ushort *)(unaff_r4 + 0x5de) < 0xb) goto LAB_0c01eca2;
        sVar18 = 0;
      }
      else {
        sVar18 = *(ushort *)(unaff_r4 + 0x5de) + 1;
      }
      *(short *)(unaff_r4 + 0x5de) = sVar18;
    }
LAB_0c01eca2:
    if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0x5dc) << 0x1f)) {
      *(float *)(unaff_r4 + 0x5d8) = fVar36;
    }
    *(ushort *)(unaff_r4 + 0x5dc) = *(ushort *)(unaff_r4 + 0x5dc) + 1;
    if ((*(int *)(unaff_r4 + 0x14) == *(int *)(*unaff_r5 + 0xc)) || (*(int *)(*unaff_r5 + 0xc) == 0)
       ) {
      *(undefined2 *)(unaff_r4 + 0x5de) = 0;
    }
    if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
      fVar39 = -fVar39;
    }
    *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(*unaff_r5 + 0xc);
    *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r4 + 0x11) * 4 + 0x1c) = fVar36;
    uVar3 = func_0x0c029564(fVar39);
    uVar32 = func_0x0c0295ac(uVar3);
    uVar3 = func_0x0c029314((int)uVar32,(int)((ulonglong)uVar32 >> 0x20));
    uVar12 = (uint)*(byte *)(unaff_r4 + 0x11);
    *(undefined4 *)(unaff_r4 + (uVar12 + 0xc) * 4 + 4) = uVar3;
    fVar39 = *(float *)(unaff_r4 + 0x2cc) - 46.0;
    if ((int)((uint)(fVar39 < -2.5) << 0x1f) < 0) {
      fVar39 = 1.0;
    }
    else if ((2.5 < fVar39) || (fVar39 < -2.5 != NAN(fVar39))) {
      fVar39 = 0.0;
    }
    else {
      fVar39 = 1.0 - (fVar39 * 0.2 + 0.5);
    }
    if (fVar35 != 12.0 && fVar35 < 12.0 == NAN(fVar35)) {
      uVar23 = (uint)*(byte *)(unaff_r4 + 0x5e6);
      uVar22 = uVar23 - 1 & 0xff;
      if (uVar22 == 3) {
        uVar23 = 0;
        uVar14 = 1;
LAB_0c01ed88:
        bVar26 = (char)uVar23 + 2;
      }
      else {
        if (uVar23 < 3) {
          uVar14 = uVar23 + 1 & 0xff;
          if (uVar23 != 2) goto LAB_0c01ed88;
        }
        else {
          uVar14 = uVar23 - 3 & 0xff;
        }
        bVar26 = *(byte *)(unaff_r4 + 0x5e6) - 2;
      }
      if ((((*(byte *)(uVar23 + unaff_r4 + 0x2c8) < 0x2b) &&
           (uVar23 = (uint)*(byte *)((uint)bVar26 + unaff_r4 + 0x2c8),
           (*(byte *)(uVar14 + unaff_r4 + 0x2c8) - uVar23) + 7 < 0xf)) &&
          ((uVar23 - *(byte *)(uVar22 + unaff_r4 + 0x2c8)) + 7 < 0xf)) &&
         (0x3b < *(byte *)(unaff_r4 + 0x2c9))) {
        fVar35 = fVar35 * 0.1;
      }
    }
    uVar17 = 0;
    if (uVar12 < 5) {
      uVar12 = uVar12 + 1;
      uVar17 = (undefined1)uVar12;
    }
    *(undefined1 *)(unaff_r4 + 0x11) = uVar17;
    if ((((*(char *)(unaff_r5[1] + 0xf) == '\x01') ||
         (((short)(*(short *)(unaff_r4 + 0x5ca) +
                  *(short *)(unaff_r4 + 0x5c6) + *(short *)(unaff_r4 + 0x5c8)) == 0 &&
          (4 < *(ushort *)(unaff_r4 + 0x5cc))))) && (*(char *)((int)unaff_r5 + 0x1b) != '\0')) &&
       (4 < *(ushort *)(unaff_r5 + 4))) {
      fVar34 = 0.5;
      fVar36 = 0.8;
      fVar37 = 0.85;
    }
    else {
      fVar34 = 1.0;
      fVar36 = fVar34;
      fVar37 = fVar34;
    }
    fVar36 = fVar36 * 0.025 * fVar35 + fVar34 * 0.021 * fVar38 + fVar37 * 0.65 * fVar39;
    iVar28 = (uint)(fVar36 < 0.85) << 0x1f;
    if (iVar28 < 0) {
      uVar12 = 1;
    }
    if (-1 < iVar28) {
      uVar12 = 0;
    }
    func_0x0c020978(*(undefined4 *)(unaff_r4 + 0x604),uVar12);
    bVar30 = fVar36 < 0.85 == NAN(fVar36);
    func_0x0c020978(*(undefined4 *)(unaff_r4 + 0x608),bVar30);
    if (((fVar38 < 32.0 == NAN(fVar38)) && (fVar35 < 18.0 == NAN(fVar35))) &&
       (fVar36 < 0.85 == NAN(fVar36))) {
      uVar3 = *(undefined4 *)(unaff_r4 + 0x60c);
      if ((fVar38 < 35.0 == NAN(fVar38)) && (fVar35 < 20.0 == NAN(fVar35))) {
        func_0x0c020978(uVar3,1);
        func_0x0c020978(*(undefined4 *)(unaff_r4 + 0x604),0);
        bVar30 = true;
        uVar3 = *(undefined4 *)(unaff_r4 + 0x608);
      }
      else {
        bVar30 = fVar33 <= 600.0;
      }
      func_0x0c020978(uVar3,bVar30);
      func_0x0c020978(*(undefined4 *)(unaff_r4 + 0x604),0);
      bVar30 = true;
    }
    else {
      if (((((*(char *)((int)unaff_r5 + 0x1b) == '\0') && ((char)unaff_r5[5] == '\x01')) &&
           (fVar38 != 30.0 && fVar38 < 30.0 == NAN(fVar38))) &&
          ((fVar37 = *(float *)(unaff_r4 + 0x2cc), (int)((uint)(fVar37 < 41.0) << 0x1f) < 0 &&
           (fVar37 != 1.0 && fVar37 < 1.0 == NAN(fVar37))))) && (fVar35 < 15.0 == NAN(fVar35))) {
        func_0x0c020978(*(undefined4 *)(unaff_r4 + 0x60c));
      }
      func_0x0c020978(*(undefined4 *)(unaff_r4 + 0x60c),fVar33 <= 600.0);
      func_0x0c020978(*(undefined4 *)(unaff_r4 + 0x604),uVar12);
    }
    func_0x0c020978(*(undefined4 *)(unaff_r4 + 0x608),bVar30);
    if ((*(char *)(unaff_r4 + 0xf) == '\0') && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x604) + 2))) {
      uVar17 = 1;
LAB_0c01ef06:
      *(undefined1 *)(unaff_r4 + 0xf) = uVar17;
    }
    else if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
            ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 && (*(char *)(*unaff_r5 + 3) == '\0'))
            )) {
      if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
        if (4 < *(ushort *)(unaff_r4 + 0x5e8)) {
          uVar17 = 0;
          goto LAB_0c01ef06;
        }
      }
      else if (7 < *(ushort *)(unaff_r4 + 0x5e8)) {
        *(undefined1 *)(unaff_r4 + 0xf) = 0;
      }
    }
    uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2);
    uVar19 = (ushort)(8 < uVar2);
    if (8 < uVar2) {
      *(bool *)(unaff_r4 + 0x10) = 8 < uVar2;
      uVar19 = *(ushort *)(unaff_r4 + 0x5e8);
    }
    if (uVar2 < 9) {
      *(char *)(unaff_r4 + 0x10) = (char)uVar19;
    }
    else {
      uVar19 = uVar19 + 1;
    }
    *(ushort *)(unaff_r4 + 0x5e8) = uVar19;
    func_0x0c029564(*(undefined4 *)(*unaff_r5 + 100));
    func_0x0c029564(fVar36);
    func_0x0c029564(fVar39);
    func_0x0c029564(fVar38);
    func_0x0c029564(fVar35);
    uVar21 = uVar21 & 0xffff;
    uVar32 = func_0x0c029564(*(undefined4 *)(unaff_r4 + 0x2cc));
    iVar28 = (int)cRam2cd5489c;
    func_0x0c0295c4(4,0x200a1abd,0x200a23d3,iVar28,0x200a1abd,param_3,uVar32,uVar21);
    sVar18 = (short)iVar28;
    iVar28 = (uint)(fVar33 < 50.0) << 0x1f;
    if (iVar28 < 0) {
      sVar18 = *(short *)(unaff_r4 + 0x5e2) + 1;
    }
    if (iVar28 < 0) {
      *(short *)(unaff_r4 + 0x5e2) = sVar18;
    }
    if ((int)((uint)(fVar33 < 200.0) << 0x1f) < 0) {
      *(short *)(unaff_r4 + 0x5e4) = *(short *)(unaff_r4 + 0x5e4) + 1;
    }
  }
  *(float *)(unaff_r4 + 0x5bc) = fVar38;
  if ((*(byte *)(*unaff_r5 + 3) < 3) || (*(char *)((int)unaff_r5 + 0x15) == '\x01')) {
    if ((0x59 < *(byte *)(unaff_r4 + 0x5c1)) && (0x68 < *(uint *)(unaff_r4 + 0x634))) {
      uVar21 = 0;
      uVar2 = 0;
      do {
        pfVar29 = (float *)(unaff_r4 + 0x2d8 + uVar21 * 4);
        if ((int)((uint)(pfVar29[1] * *pfVar29 < 0.0) << 0x1f) < 0) {
          uVar2 = uVar2 + 1;
        }
        uVar21 = uVar21 + 1 & 0xff;
      } while ((int)uVar21 < (int)(*(byte *)(unaff_r4 + 0x5c1) - 1));
      uVar3 = 0x41;
      pfVar29 = (float *)(unaff_r4 + 0x440);
      func_0x0c020c64(*(undefined4 *)(unaff_r4 + 0x628));
      fVar39 = 0.0;
      uVar12 = 0;
      uVar21 = (uint)*(byte *)(unaff_r4 + 0x5ff);
      do {
        uVar22 = (uint)*(byte *)(unaff_r4 + 0x601);
        if (((uVar12 & 0xff) < uVar21) || (uVar22 <= (uVar12 & 0xff))) {
          *pfVar29 = 0.0;
        }
        else {
          fVar38 = *pfVar29;
          bVar30 = fVar38 < fVar39 == (NAN(fVar38) || NAN(fVar39));
          fVar39 = (float)((uint)(fVar38 != fVar39 && bVar30) * (int)fVar38 +
                          (uint)(fVar38 == fVar39 || !bVar30) * (int)fVar39);
        }
        uVar12 = uVar12 + 1;
        pfVar29 = pfVar29 + 1;
      } while (uVar12 != 0x41);
      if (0x40 < uVar22) {
        uVar22 = 0x41;
      }
      pfVar29 = (float *)(unaff_r4 + (uVar21 + 0x110) * 4);
      for (; uVar21 < uVar22; uVar21 = uVar21 + 1 & 0xff) {
        fVar38 = *pfVar29;
        if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
          fVar38 = -fVar38;
        }
        *pfVar29 = fVar38 / fVar39;
        pfVar29 = pfVar29 + 1;
      }
      cVar11 = '\x03';
      _bStack00000078 = 0.0;
      iVar28 = 0;
      pfVar29 = (float *)(unaff_r4 + 0x448);
      do {
        fVar39 = pfVar29[1];
        iVar25 = iVar28;
        if (((int)((uint)(*pfVar29 < fVar39) << 0x1f) < 0) &&
           (fVar39 < pfVar29[2] == (NAN(fVar39) || NAN(pfVar29[2])))) {
          pcVar5 = (char *)&stack0x00000078;
          cVar1 = '\0';
          do {
            cVar7 = cVar1;
            iVar27 = (int)cVar7;
            if (iVar28 <= iVar27) {
              iVar27 = iVar28;
              if (iVar28 < 4) goto LAB_0c01f2d4;
              goto LAB_0c01f2ee;
            }
            fVar38 = *(float *)(unaff_r4 + (*pcVar5 + 0x110) * 4);
            pcVar5 = pcVar5 + 1;
            cVar1 = cVar7 + '\x01';
          } while (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38)));
          uVar21 = (uint)(byte)(3 - cVar7);
          iVar9 = 3 - uVar21;
          iVar6 = 4 - uVar21;
          if (3 < iVar27) {
            iVar9 = 3;
            iVar6 = 4;
          }
          if (3 < iVar27) {
            uVar21 = 0;
          }
          func_0x0c0025fc(iVar6 + (int)&stack0x00000078,iVar9 + (int)&stack0x00000078,uVar21,
                          &stack0x00000078,uVar3);
LAB_0c01f2d4:
          if (iVar28 < 4) {
            iVar25 = iVar28 + 1;
          }
          *(char *)((int)&stack0x00000078 + iVar27) = cVar11;
          if (iVar28 < 4) {
            iVar25 = (int)(char)iVar25;
          }
        }
LAB_0c01f2ee:
        cVar11 = cVar11 + '\x01';
        iVar28 = iVar25;
        pfVar29 = pfVar29 + 1;
      } while (cVar11 != '@');
      fVar39 = (float)(longlong)
                      (int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)(char)bStack00000078) * 60.0
               * 0.00390625;
      fVar38 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000079) *
               60.0 * 0.00390625;
      if ((int)((uint)(fVar39 < fVar38) << 0x1f) < 0) {
        fVar39 = fVar38;
      }
      *(float *)(unaff_r4 + 0x2d0) = fVar39;
      *(float *)(unaff_r4 + 0x2d4) = fVar38;
      if ((fVar39 == 0.0) || (fVar38 == 0.0)) {
        bVar30 = true;
      }
      else {
        fVar39 = fVar39 / fVar38 - 2.0;
        if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
          bVar30 = fVar39 < -0.3 == NAN(fVar39);
        }
        else {
          bVar30 = fVar39 <= 0.3;
        }
      }
      func_0x0c020978(*(undefined4 *)(unaff_r4 + 0x610),bVar30);
      fVar39 = ((float)uVar2 / 3.6) * 0.5 * 60.0;
      *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5c0) + 0x150) * 4 + 4) =
           (float)((uint)(0.0 < fVar39) * (int)fVar39 & 0xffff);
      fVar39 = (float)func_0x0c0294e4(*(undefined4 *)(unaff_r4 + 0x618));
      uVar21 = *(uint *)(unaff_r4 + 0x5d4);
      bVar30 = 8 < *(uint *)(unaff_r4 + 0x5d0);
      if (uVar21 == 0 && bVar30 <= uVar21) {
        cVar11 = *(char *)(unaff_r4 + 0x5c0);
        func_0x0c002550(&stack0x00000078,0,0x24,uVar21 - !bVar30);
        bVar24 = cVar11 + 1;
        puVar10 = (undefined4 *)(unaff_r4 + 0x544);
        puVar15 = (undefined4 *)&stack0x00000078;
        for (bVar26 = 0; bVar26 < bVar24; bVar26 = bVar26 + 1) {
          *puVar15 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar15 = puVar15 + 1;
        }
        func_0x0c0293bc(&stack0x00000078,bVar24);
        bVar26 = bVar24 >> 1;
        if ((bVar24 & 1) == 0) {
          fVar39 = ((float)(&stack0x00000074)[bVar26] +
                   *(float *)((int)&stack0x00000078 + (uint)bVar26 * 4)) * 0.5;
        }
        else {
          fVar39 = *(float *)((int)&stack0x00000078 + (uint)bVar26 * 4);
        }
        uVar21 = (uint)(0.0 < fVar39) * (int)fVar39;
      }
      else {
        uVar21 = (uint)(0.0 < fVar39) * (int)fVar39;
      }
      uVar21 = uVar21 & 0xffff;
      if (7 < *(byte *)(unaff_r4 + 0x5c0)) {
        _bStack00000078 = 0.0;
        fVar39 = (float)func_0x0c01b774(unaff_r4 + 0x544,*(byte *)(unaff_r4 + 0x5c0),
                                        &stack0x00000078);
        *(ushort *)(unaff_r4 + 0x5ce) = (ushort)(fVar39 != 70.0 && fVar39 < 70.0 == NAN(fVar39));
      }
      uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
      if (uVar21 < 0x15e) {
        if (uVar21 - 0xb4 < 0xaa) {
          if ((uVar2 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c01f412;
          *(short *)(unaff_r4 + 0x5c8) = *(short *)(unaff_r4 + 0x5c8) + 1;
        }
        else if ((uVar21 - 0x79 < 0x3b) &&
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
      uVar21 = *(uint *)(unaff_r4 + 0x5d0);
      *(uint *)(unaff_r4 + 0x5d0) = uVar21 + 1;
      *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar21);
      if (*(byte *)(unaff_r4 + 0x5c0) < 8) {
        in_stack_00000064 = *(byte *)(unaff_r4 + 0x5c0) + 1;
      }
      *(char *)(unaff_r4 + 0x5c0) = in_stack_00000064;
    }
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x5c2) = 3;
    func_0x0c0295c4(2,0x200a1abd,0x200a243f,(int)cRam2cd5489a,0x200a1abd);
  }
  uVar23 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar21 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar22 = (uint)*(ushort *)(unaff_r4 + 0x5cc);
  iVar28 = uVar23 + *(ushort *)(unaff_r4 + 0x5c8);
  uVar12 = uVar21 + iVar28 + uVar22 & 0xffff;
  fVar39 = 0.0;
  if (uVar12 - 0xf < 0x24) {
    fVar38 = (float)(longlong)(int)uVar12;
    if (*(int *)(unaff_r4 + 0x5c8) != 0) {
      fVar39 = (float)uVar21 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c8) + uVar21);
    }
    fVar33 = (float)uVar22 / fVar38;
    if (uVar23 == 0) {
      if (uVar22 != 0) {
        fVar38 = (float)(longlong)(int)(uVar21 + uVar22) / fVar38;
        if ((fVar38 == 0.6 || fVar38 < 0.6 != NAN(fVar38)) ||
           ((fVar39 == 0.5 || fVar39 < 0.5 != NAN(fVar39) &&
            (fVar33 == 0.3 || fVar33 < 0.3 != NAN(fVar33))))) {
          uVar20 = 0x402;
        }
        else {
          uVar20 = 0x301;
        }
        goto LAB_0c01f4d2;
      }
      if ((((int)((uint)(fVar39 < 0.3) << 0x1f) < 0) && (0x14 < uVar12)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar20 = 0x100;
        goto LAB_0c01f4d2;
      }
      if (fVar39 < 0.2 == NAN(fVar39)) {
        uVar20 = 0x202;
        goto LAB_0c01f4d2;
      }
    }
    else {
      fVar35 = (float)uVar23 / fVar38;
      if (uVar22 == 0) {
        fVar38 = (float)(longlong)iVar28 / fVar38;
        if ((fVar38 == 0.6 || fVar38 < 0.6 != NAN(fVar38)) ||
           (((-1 < (int)((uint)(fVar39 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar35 == 0.3 || fVar35 < 0.3 != NAN(fVar35))))) {
          uVar20 = 0x602;
        }
        else {
          uVar20 = 0x500;
        }
      }
      else if ((fVar33 == 0.6 || fVar33 < 0.6 != NAN(fVar33)) ||
              (-1 < (int)((uint)(fVar35 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar33 < 0.3) << 0x1f) < 0) &&
           (fVar35 != 0.6 && fVar35 < 0.6 == NAN(fVar35))) {
          uVar20 = 0x900;
        }
        else {
          uVar20 = 0x802;
        }
      }
      else {
        uVar20 = 0x701;
      }
LAB_0c01f4d2:
      *(undefined2 *)(unaff_r4 + 0x5c2) = uVar20;
    }
    if (*(short *)(unaff_r4 + 0x5ce) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ce) = 0;
      uVar20 = 0xa02;
LAB_0c01f4e8:
      *(undefined2 *)(unaff_r4 + 0x5c2) = uVar20;
    }
  }
  else if (0x32 < uVar12) {
    func_0x0c02940c(unaff_r4 + 0x5c6,0,10);
    uVar20 = 3;
    goto LAB_0c01f4e8;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5c1)) {
    uVar21 = (uint)*(byte *)(unaff_r4 + 0x5c1) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5c1) = (char)uVar21;
    func_0x0c02935c(unaff_r4 + 0x4c,unaff_r4 + 0x4c + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uVar21 & 0xff) << 2);
    func_0x0c02935c(unaff_r4 + 0x2d8,unaff_r4 + 0x2d8 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uint)*(byte *)(unaff_r4 + 0x5c1) << 2);
  }
  fVar39 = (float)func_0x0c01b4dc();
  _bStack00000078 = 0.0;
  in_stack_00000074 = 0;
  if ((*(float *)(unaff_r4 + 0x30) == 0.0) || (*(float *)(unaff_r4 + 0x48) == 0.0)) {
    fVar33 = 0.0;
    fVar38 = fVar33;
  }
  else {
    fVar33 = (float)func_0x0c01b774(unaff_r4 + 0x1c,6,&stack0x00000078);
    fVar38 = (float)func_0x0c01b774(unaff_r4 + 0x34,6,&stack0x00000074);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar33) * (short)(int)fVar33;
  }
  uVar21 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar12 = (uint)*(ushort *)(unaff_r4 + 0x5c6) + (uint)*(ushort *)(unaff_r4 + 0x5c8) + uVar21 +
           (uint)*(ushort *)(unaff_r4 + 0x5cc) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c8) == 0) {
    fVar35 = 0.0;
  }
  else {
    fVar35 = (float)uVar21 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c8) + uVar21);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c01f5cc:
      uVar21 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar21 || uVar21 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
        if ((*(char *)(unaff_r4 + 0x5c2) == '\x01') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          uVar3 = func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a2605,(int)cRam2cd5489c,0x200a1abd,
                          *(undefined1 *)((int)unaff_r5 + 0x19),*(undefined1 *)(unaff_r4 + 0x5c3),
                          uVar3);
          func_0x0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x22c));
          func_0x0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x228));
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
            uVar3 = func_0x0c029344();
            func_0x0c0295c4(4,0x200a1abd,0x200a2650,(int)cRam2cd5489c,0x200a1abd,
                            *(undefined1 *)((int)unaff_r5 + 0x19),uVar3);
            func_0x0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x22c));
            func_0x0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x228));
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
            goto LAB_0c02007a;
          }
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          uVar3 = func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a262f,(int)cRam2cd5489c,0x200a1abd,
                          *(undefined1 *)((int)unaff_r5 + 0x19),uVar3);
          func_0x0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x22c));
          func_0x0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x228));
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          *(undefined2 *)(unaff_r5 + 5) = 0;
        }
        (*(code *)unaff_r5[0x14])(2);
        __pairs();
        UF(unaff_r5[2]);
      }
      else if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        *(undefined2 *)(unaff_r5 + 5) = 0x200;
        (*(code *)unaff_r5[0x14])(2);
        uVar3 = func_0x0c029344();
        func_0x0c0295c4(2,0x200a1abd,0x200a2674,(int)cRam2cd5489a,0x200a1abd,uVar3);
        __pairs();
      }
    }
    else {
      if ((((*(char *)(unaff_r4 + 0x5c2) == '\x01') || (*(char *)(unaff_r4 + 0xf) != '\x01')) ||
          (-1 < (int)((uint)(fVar33 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar38 < 0.5) << 0x1f) ||
          (_bStack00000078 == 55.0 || _bStack00000078 < 55.0 != NAN(_bStack00000078))))) {
        if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar12 != 0)) {
          uVar17 = 0;
LAB_0c01fa86:
          *(undefined1 *)(unaff_r4 + 0x5c3) = uVar17;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (_bStack00000078 != 160.0 && _bStack00000078 < 160.0 == NAN(_bStack00000078))) &&
             ((int)((uint)(fVar33 < 5.0) << 0x1f) < 0)) {
LAB_0c01fa84:
            uVar17 = 0xc;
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
          uVar3 = func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a2453,(int)cRam2cd5489c,0x200a1abd,
                          *(undefined1 *)((int)unaff_r5 + 0x19),uVar3);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c01f968:
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          goto LAB_0c01f96c;
        }
        if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
            (*(char *)(unaff_r4 + 0x5c3) == '\v')) &&
           ((9 < *(ushort *)(unaff_r4 + 0x5c6) &&
            ((*(ushort *)(unaff_r4 + 0x5c6) == uVar12 && (*(char *)(unaff_r5[1] + 0x638) != '\x02'))
            )))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          uVar3 = func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a246f,(int)cRam2cd5489c,0x200a1abd,
                          *(undefined1 *)((int)unaff_r5 + 0x19),uVar3);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c01f968;
        }
        if ((1000.0 < fVar39) || (*(ushort *)(unaff_r4 + 0x5c6) < 4)) {
LAB_0c01fb3e:
          if (fVar33 != 16.0 && fVar33 < 16.0 == NAN(fVar33)) goto LAB_0c01fcaa;
          goto LAB_0c01fb4e;
        }
        fVar36 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
          if ((int)((uint)(fVar36 < -20.0) << 0x1f) < 0) goto LAB_0c01fbd4;
          goto LAB_0c01fb3e;
        }
        if (fVar36 == 20.0 || fVar36 < 20.0 != NAN(fVar36)) goto LAB_0c01fb3e;
LAB_0c01fbd4:
        fVar36 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d4);
        if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
          if (fVar36 <= -15.0) goto LAB_0c01fbf4;
          goto LAB_0c01fb3e;
        }
        if (fVar36 < 15.0 != NAN(fVar36)) goto LAB_0c01fb3e;
LAB_0c01fbf4:
        if ((((*(ushort *)(*(int *)(unaff_r4 + 0x610) + 2) < 4) ||
             (*(ushort *)(unaff_r4 + 0x5e8) < 0xb)) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
           (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto LAB_0c01fb3e;
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        uVar3 = func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a248d,(int)cRam2cd5489c,0x200a1abd,
                        *(undefined1 *)((int)unaff_r5 + 0x19),*(undefined1 *)(unaff_r4 + 0x5c3),
                        uVar3);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c01fc56:
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
LAB_0c01f96c:
        *(undefined1 *)(unaff_r5 + 5) = 2;
LAB_0c01f970:
        (*(code *)unaff_r5[0x14])();
LAB_0c01f974:
        __pairs();
        UF(unaff_r5[2]);
      }
      else {
        if (fVar33 != 16.0 && fVar33 < 16.0 == NAN(fVar33)) {
LAB_0c01fcaa:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c01fd44;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar35 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5cc) != 0 ||
              (uVar21 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar21 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar21 - unaff_r7
              )))) goto LAB_0c01fb4e;
          uVar3 = func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a24b2,(int)cRam2cd5489c,0x200a1abd,
                          *(undefined1 *)((int)unaff_r5 + 0x19),uVar3);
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
          uVar3 = func_0x0c029344();
          if ((((fVar33 == 16.0 || fVar33 < 16.0 != NAN(fVar33)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar39)) ||
             (uVar21 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar21 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar21 - unaff_r7)
             ) {
            func_0x0c0295c4(4,0x200a1abd,0x200a24f7,(int)cRam2cd5489c,0x200a1abd,
                            *(undefined1 *)((int)unaff_r5 + 0x19),uVar3);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          }
          else {
            func_0x0c0295c4(4,0x200a1abd,0x200a24d6,(int)cRam2cd5489c,0x200a1abd,
                            *(undefined1 *)((int)unaff_r5 + 0x19),uVar3);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
            *(undefined1 *)(unaff_r5 + 0x12) = 1;
          }
          goto LAB_0c01f96c;
        }
LAB_0c01fb4e:
        uVar22 = unaff_r5[0x10];
        uVar21 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar22);
        if (uVar21 < unaff_r7 || unaff_r7 - uVar21 < (uint)(uVar22 + 35000 <= unaff_r6)) {
          uVar17 = *(undefined1 *)((int)unaff_r5 + 0x19);
          if (((fVar33 < 15.0 == NAN(fVar33)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5c2) == '\0')) {
            uVar3 = func_0x0c029344();
            iVar28 = (int)cRam2cd5489c;
            uVar16 = 0x200a2518;
          }
          else {
            uVar3 = func_0x0c029344();
            iVar28 = (int)cRam2cd5489c;
            if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
               (*(short *)(unaff_r4 + 0x5de) == 0)) {
LAB_0c0205f0:
              func_0x0c0295c4(4,0x200a1abd,0x200a2578,iVar28,0x200a1abd,uVar17,uVar3);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              goto LAB_0c01fd2a;
            }
            if (fVar33 < 5.0 == NAN(fVar33)) {
              uVar16 = 0x200a2538;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c6) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c0205f0;
              uVar16 = 0x200a2558;
            }
          }
          func_0x0c0295c4(4,0x200a1abd,uVar16,iVar28,0x200a1abd,uVar17,uVar3);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          goto LAB_0c01fd2a;
        }
        if (*(char *)(unaff_r4 + 0x5c2) == '\x01') {
          if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
            *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
            uVar3 = func_0x0c029344();
            func_0x0c0295c4(4,0x200a1abd,0x200a2596,(int)cRam2cd5489c,0x200a1abd,
                            *(undefined1 *)((int)unaff_r5 + 0x19),*(undefined1 *)(unaff_r4 + 0x5c3),
                            uVar3);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
            goto LAB_0c01f96c;
          }
        }
        else if ((*(char *)(unaff_r4 + 0x5c2) == '\0') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')
                ) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          uVar3 = func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a25bf,(int)cRam2cd5489c,0x200a1abd,
                          *(undefined1 *)((int)unaff_r5 + 0x19),*(undefined1 *)(unaff_r4 + 0x5c3),
                          uVar3);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c01fc56;
        }
        iVar28 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar28 + 4)) && (0x23 < *(uint *)(iVar28 + 0xc))) &&
           (uVar21 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar22),
           uVar21 < unaff_r7 || unaff_r7 - uVar21 < (uint)(uVar22 + 5000 <= unaff_r6))) {
          uVar2 = *(ushort *)(iVar28 + 0x34);
          if ((short)uVar2 < 0) {
            uVar2 = -uVar2;
          }
          if (uVar2 < 300) {
            iVar25 = (int)*(short *)(iVar28 + 0x30);
            if (iVar25 < 0) {
              iVar25 = -iVar25;
            }
            if ((iVar25 - 0x33fU & 0xffff) < 0x9f) {
              uVar2 = *(ushort *)(iVar28 + 0x32);
              if ((short)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (((uVar2 < 500) && (uVar12 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5cc) == 0 &&
                  ((fVar35 = *(float *)(unaff_r4 + 0x5bc),
                   fVar35 != 30.0 && fVar35 < 30.0 == NAN(fVar35) &&
                   (*(short *)(unaff_r4 + 0x5de) != 0)))))) {
                uVar3 = func_0x0c029344();
                func_0x0c0295c4(4,0x200a1abd,0x200a25e8,(int)cRam2cd5489c,0x200a1abd,
                                *(undefined1 *)((int)unaff_r5 + 0x19),uVar3);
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
    bVar30 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
    if (bVar30) {
      *(ushort *)(unaff_r4 + 0x5e2) = uVar2;
    }
    if (bVar30) {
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
     ((-1 < (int)((uint)(fVar38 < 0.5) << 0x1f) ||
      (_bStack00000078 == 50.0 || _bStack00000078 < 50.0 != NAN(_bStack00000078))))) {
    if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar12 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5c3) = 0;
    }
  }
  else {
    func_0x0c02940c(unaff_r4 + 0x5c6,0,10);
    *(undefined2 *)(unaff_r4 + 0x5c2) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5c2) == '\x01') {
    uVar21 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar21 || uVar21 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        uVar3 = func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a2696,(int)cRam2cd5489c,0x200a1abd,
                        *(undefined1 *)((int)unaff_r5 + 0x19),*(undefined1 *)(unaff_r4 + 0x5c3),
                        uVar3);
      }
LAB_0c01fa56:
      uVar17 = 1;
LAB_0c01fa58:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar17;
      goto LAB_0c020254;
    }
LAB_0c0201e6:
    cVar11 = *(char *)(unaff_r4 + 0xf);
    if (cVar11 == '\0') {
      if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) {
        uVar17 = *(undefined1 *)((int)unaff_r5 + 0x19);
        if (((ushort)(*(short *)(unaff_r4 + 0x5cc) - 2U) < 0xc) &&
           ((short)(*(short *)(unaff_r4 + 0x5ca) +
                   *(short *)(unaff_r4 + 0x5c6) + *(short *)(unaff_r4 + 0x5c8)) == 0)) {
          uVar3 = func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a26de,(int)cRam2cd5489c,0x200a1abd,uVar17,uVar3);
        }
        else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') && (*(ushort *)(unaff_r5 + 4) < 0x15))
        {
          uVar3 = func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a26fd,(int)cRam2cd5489c,0x200a1abd,uVar17,uVar3);
          goto LAB_0c0201d6;
        }
        goto LAB_0c020254;
      }
    }
    else if (((cVar11 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        uVar3 = func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a271c,(int)cRam2cd5489c,0x200a1abd,
                        *(undefined1 *)((int)unaff_r5 + 0x19),uVar3);
      }
      goto LAB_0c01fa56;
    }
    uVar21 = unaff_r5[0xe];
    uVar12 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar21);
    if (uVar12 <= unaff_r7 && (uint)(unaff_r6 <= uVar21 + 35000) <= uVar12 - unaff_r7)
    goto LAB_0c020254;
    uVar12 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar21);
    if ((unaff_r7 <= uVar12 && (uint)(uVar21 + 20000 <= unaff_r6) <= unaff_r7 - uVar12) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar33 < 20.0 != NAN(fVar33)) goto LAB_0c02048c;
      goto LAB_0c020260;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar11 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar33 < 19.0 == NAN(fVar33) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      uVar3 = func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a273b,(int)cRam2cd5489c,0x200a1abd,uVar3);
      uVar17 = 0;
      goto LAB_0c01fa58;
    }
    if (fVar33 < 20.0 == NAN(fVar33)) goto LAB_0c020260;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5c2) != '\0') ||
       (uVar21 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar21 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar21 - unaff_r7))
    goto LAB_0c0201e6;
    uVar2 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar31 = 4 < uVar2;
      bVar30 = uVar2 == 5;
    }
    else {
      bVar31 = 0x13 < uVar2;
      bVar30 = uVar2 == 0x14;
    }
    if (!bVar31 || bVar30) {
      uVar3 = func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a26ba,(int)cRam2cd5489c,0x200a1abd,
                      *(undefined1 *)((int)unaff_r5 + 0x19),*(undefined1 *)(unaff_r4 + 0x5c3),uVar3)
      ;
LAB_0c0201d6:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c020254:
    if (fVar33 < 20.0 == NAN(fVar33)) {
LAB_0c020260:
      uVar17 = *(undefined1 *)((int)unaff_r5 + 0x19);
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c020474;
      uVar21 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar21 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar21)
      goto LAB_0c02048c;
      if (*(char *)((int)unaff_r5 + 0x1b) != '\x03') {
        uVar3 = func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a275a,(int)cRam2cd5489c,0x200a1abd,uVar17,uVar3);
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        goto LAB_0c020474;
      }
    }
    else {
LAB_0c020474:
      uVar21 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar21 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar21)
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
  uVar3 = func_0x0c029344();
  func_0x0c0295c4(4,0x200a1abd,0x200a277d,(int)cRam2cd5489c,0x200a1abd,uVar3);
LAB_0c02048c:
  if ((*(char *)((int)unaff_r5 + 0x19) == '\x02') &&
     (uVar21 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar21 < unaff_r7 || unaff_r7 - uVar21 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar39 == 600.0 || fVar39 < 600.0 != NAN(fVar39)) &&
       ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 || (*(char *)(unaff_r4 + 0x10) != '\0'))))
    {
      if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) && (*(char *)(unaff_r4 + 0xf) == '\0')
           ) && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) &&
         (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
        uVar3 = func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a27b0,(int)cRam2cd5489c,0x200a1abd,2,uVar3);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
      }
    }
    else {
      *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
      uVar3 = func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a2794,(int)cRam2cd5489c,0x200a1abd,uVar3);
    }
    uVar21 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar21 || uVar21 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
        (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
       ((*(char *)(unaff_r4 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))))
    {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      uVar3 = func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a27ce,(int)cRam2cd5489c,0x200a1abd,uVar3);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
    }
  }
  return 0;
}


