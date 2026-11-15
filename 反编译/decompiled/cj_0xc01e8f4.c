/* cj @ 0xc01e8f4 */

undefined4 cj(undefined4 param_1,undefined4 param_2,uint param_3,float *param_4)

{
  char cVar1;
  ushort uVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  char cVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined1 uVar17;
  short sVar18;
  ushort uVar19;
  undefined2 uVar20;
  uint uVar21;
  uint uVar22;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  byte bVar23;
  int unaff_r8;
  int iVar24;
  byte bVar25;
  uint unaff_r10;
  int iVar26;
  float *pfVar27;
  bool bVar28;
  bool bVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  longlong unaff_d8;
  float fVar39;
  undefined8 unaff_d9;
  undefined8 uVar40;
  char in_stack_0000007c;
  float in_stack_0000008c;
  byte bStack00000090;
  char cStack00000091;
  
  while( true ) {
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
    fVar34 = (float)((ulonglong)unaff_d9 >> 0x20);
    if (param_3 == 0x41) break;
    if (((param_3 & 0xff) < unaff_r10) || ((uint)*(byte *)(unaff_r4 + 0x600) <= (param_3 & 0xff))) {
      *param_4 = fVar34;
    }
    else {
      fVar34 = *param_4;
      fVar38 = (float)((ulonglong)unaff_d8 >> 0x20);
      bVar28 = fVar34 < fVar38 == (NAN(fVar34) || NAN(fVar38));
      unaff_d8 = (ulonglong)
                 ((uint)(fVar34 != fVar38 && bVar28) * (int)fVar34 +
                 (uint)(fVar34 == fVar38 || !bVar28) * (int)fVar38) << 0x20;
    }
  }
  fVar30 = (float)func_0x0c01b530();
  *(float *)(unaff_r4 + unaff_r8 * 4 + 0x2b4) = fVar34;
  fVar38 = fRam0c01e738;
  while( true ) {
    fVar32 = fRam0c01e740;
    uVar21 = (uint)*(byte *)(unaff_r4 + 0x600);
    if (0x40 < uVar21) {
      uVar21 = 0x41;
    }
    fVar39 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (uVar21 <= unaff_r10) break;
    iVar9 = unaff_r4 + unaff_r10 * 4;
    fVar32 = *(float *)(iVar9 + 0x1b4);
    if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
      fVar32 = -fVar32;
    }
    fVar32 = fVar32 / fVar39;
    unaff_d8 = CONCAT44(fVar39,fVar32);
    *(float *)(iVar9 + 0x1b4) = fVar32;
    uVar5 = func_0x0c0295b8((1.0 - fVar32) + fVar38);
    uVar31 = func_0x0c029600(uVar5);
    uVar40 = func_0x0c0295b8(-fVar32);
    uVar31 = func_0x0c0295b0((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar31,
                             (int)((ulonglong)uVar31 >> 0x20));
    iVar9 = unaff_r4 + (uint)*(byte *)(unaff_r4 + 0x5e6) * 4;
    uVar40 = func_0x0c0295b8(*(undefined4 *)(iVar9 + 0x2b4));
    func_0x0c029568((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),(int)uVar40,
                    (int)((ulonglong)uVar40 >> 0x20));
    uVar5 = func_0x0c029368();
    *(undefined4 *)(iVar9 + 0x2b4) = uVar5;
    unaff_r10 = unaff_r10 + 1 & 0xff;
  }
  fVar38 = fRam0c01e744;
  if (*(char *)(unaff_r4 + 0x5e7) == '\x01') {
    fVar38 = (*(float *)(unaff_r4 + 0x2b8) + fVar34 + *(float *)(unaff_r4 + 700) +
              *(float *)(unaff_r4 + 0x2c0) + *(float *)(unaff_r4 + 0x2c4)) - fRam0c01e73c;
  }
  cVar12 = '\x03';
  _bStack00000090 = 0.0;
  iVar9 = 0;
  pfVar27 = (float *)(unaff_r4 + 0x1bc);
  do {
    fVar34 = pfVar27[1];
    iVar24 = iVar9;
    if ((((int)((uint)(*pfVar27 < fVar34) << 0x1f) < 0) &&
        (fVar34 < pfVar27[2] == (NAN(fVar34) || NAN(pfVar27[2])))) &&
       (fVar34 != fVar32 && fVar34 < fVar32 == (NAN(fVar34) || NAN(fVar32)))) {
      bVar25 = 0;
      pcVar4 = (char *)&stack0x00000090;
      do {
        iVar26 = (int)(char)bVar25;
        uVar21 = (uint)bVar25;
        if (iVar9 <= iVar26) {
          iVar26 = iVar9;
          if (iVar9 < 4) goto code_r0x0c01e9b8;
          goto code_r0x0c01e9d2;
        }
        bVar25 = bVar25 + 1;
        fVar36 = *(float *)(unaff_r4 + *pcVar4 * 4 + 0x1b4);
        pcVar4 = pcVar4 + 1;
      } while (fVar34 == fVar36 || fVar34 < fVar36 != (NAN(fVar34) || NAN(fVar36)));
      uVar21 = 3 - uVar21 & 0xff;
      iVar10 = 3 - uVar21;
      iVar6 = 4 - uVar21;
      if (3 < iVar26) {
        iVar10 = 3;
        iVar6 = 4;
        uVar21 = 0;
      }
      func_0x0c002650(&stack0x00000090 + iVar6,&stack0x00000090 + iVar10,uVar21);
code_r0x0c01e9b8:
      if (iVar9 < 4) {
        iVar24 = iVar9 + 1;
      }
      *(char *)((int)&stack0x00000090 + iVar26) = cVar12;
      if (iVar9 < 4) {
        iVar24 = (int)(char)iVar24;
      }
    }
code_r0x0c01e9d2:
    fVar36 = fRam0c01e74c;
    fVar34 = fRam0c01e748;
    cVar12 = cVar12 + '\x01';
    iVar9 = iVar24;
    pfVar27 = pfVar27 + 1;
  } while (cVar12 != '@');
  bVar25 = *(byte *)(unaff_r4 + 0x5fe);
  uVar13 = (uint)bVar25;
  uVar21 = (uint)*(ushort *)(unaff_r4 + 0x630);
  puVar8 = (undefined1 *)(uVar13 * 4 + 0x5e9 + unaff_r4);
  pbVar14 = &stack0x00000090;
  do {
    puVar8 = puVar8 + 1;
    *puVar8 = (char)(int)((float)(longlong)(int)(uVar21 * (int)(char)*pbVar14) * fVar34 * fVar36);
    pbVar14 = pbVar14 + 1;
  } while ((undefined1 *)(unaff_r4 + 0x5ed + uVar13 * 4) != puVar8);
  *(char *)(unaff_r4 + uVar13 + 0x5fa) = (char)iVar24;
  fVar32 = *(float *)(unaff_r4 + 0x2cc);
  bVar28 = fVar32 == fRam0c01e750;
  if (uVar13 < 3) {
    cVar12 = bVar25 + 1;
  }
  else {
    cVar12 = '\0';
  }
  *(char *)(unaff_r4 + 0x5fe) = cVar12;
  if (bVar28) {
    iVar9 = 0;
  }
  else {
    fVar35 = fVar32 - (float)(longlong)
                             (int)(short)(int)((float)(longlong)
                                                      (int)(uVar21 * (int)(char)bStack00000090) *
                                               fVar34 * fVar36);
    if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
      fVar35 = -fVar35;
    }
    iVar9 = 0;
    iVar26 = (int)(short)(int)fVar35;
    pbVar14 = &stack0x00000090;
    for (cVar12 = '\x01'; cVar12 < iVar24; cVar12 = cVar12 + '\x01') {
      pbVar14 = pbVar14 + 1;
      fVar37 = fVar32 - (float)(longlong)
                               (int)(short)(int)((float)(longlong)
                                                        (int)(uVar21 * (int)(char)*pbVar14) * fVar34
                                                * fVar36);
      fVar33 = (float)(longlong)iVar26;
      fVar35 = fVar37;
      if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
        fVar35 = -fVar37;
      }
      if (fVar33 != fVar35 && fVar33 < fVar35 == (NAN(fVar33) || NAN(fVar35))) {
        if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
          fVar37 = -fVar37;
        }
        iVar26 = (int)(short)(int)fVar37;
        iVar9 = (int)cVar12;
      }
    }
  }
  *(char *)((uint)*(byte *)(unaff_r4 + 0x5e6) + unaff_r4 + 0x2c7) =
       (char)(int)((float)(longlong)(int)(uVar21 * *(byte *)((int)&stack0x00000090 + iVar9)) *
                   fVar34 * fVar36);
  if (*(char *)(unaff_r4 + 0x2cb) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x2cc) = uRam0c01f288;
  }
  else {
    _bStack00000090 = 0.0;
    pbVar14 = (byte *)(unaff_r4 + 0x2c7);
    pbVar3 = &stack0x00000090;
    fVar34 = fRam0c01ebf4;
    do {
      pbVar14 = pbVar14 + 1;
      fVar34 = fVar34 + (float)*pbVar14;
      *pbVar3 = *pbVar14;
      pbVar3 = pbVar3 + 1;
    } while ((byte *)(unaff_r4 + 0x2cb) != pbVar14);
    fVar32 = (float)(longlong)(int)((uint)_bStack00000090 & 0xff) - fVar34 * 0.25;
    cVar12 = '\x03';
    fVar32 = fVar32 * fVar32;
    pbVar14 = &stack0x00000090;
    do {
      pbVar14 = pbVar14 + 1;
      cVar12 = cVar12 + -1;
      fVar36 = (float)*pbVar14 - fVar34 * 0.25;
      fVar32 = fVar32 + fVar36 * fVar36;
    } while (cVar12 != '\0');
    fVar34 = (float)func_0x0c029558(fVar32 * 0.25);
    func_0x0c0025a4(&stack0x00000090,0,0x40);
    pcVar4 = (char *)(unaff_r4 + 0x5f9);
    pbVar14 = (byte *)(unaff_r4 + 0x5e9);
    uVar21 = 0;
    do {
      bVar25 = (byte)uVar21;
      uVar13 = 0;
      pcVar4 = pcVar4 + 1;
      cVar12 = *pcVar4;
      pbVar3 = pbVar14;
      while( true ) {
        if ((int)cVar12 <= (int)uVar13) break;
        pbVar3 = pbVar3 + 1;
        *(float *)((int)&stack0x00000090 + (uVar21 + (uVar13 & 0xff) & 0xff) * 4) = (float)*pbVar3;
        uVar13 = (uint)(char)((char)uVar13 + '\x01');
      }
      if (-1 < cVar12) {
        bVar25 = bVar25 + cVar12;
      }
      uVar21 = (uint)bVar25;
      pbVar14 = pbVar14 + 4;
    } while ((char *)(unaff_r4 + 0x5fd) != pcVar4);
    func_0x0c029410(&stack0x00000090);
    uVar21 = (uint)(bVar25 >> 1);
    if ((bVar25 & 1) == 0) {
      fVar32 = (*(float *)(&stack0x00000094 + uVar21 * 4) +
               *(float *)((int)&stack0x00000090 + uVar21 * 4)) * 0.5;
    }
    else {
      fVar32 = *(float *)((int)&stack0x00000090 + uVar21 * 4);
    }
    uVar21 = (uint)*(ushort *)(unaff_r4 + 0x5dc);
    *(float *)(unaff_r4 + 0x2cc) = fVar32;
    if (((int)(uVar21 << 0x1f) < 0) || (uVar21 < 2)) {
      uVar13 = uVar21;
      if (0x32 < uVar21) {
        uVar13 = 0;
      }
      if (0x32 < uVar21) {
        *(uint *)(unaff_r4 + 0x5dc) = uVar13;
      }
    }
    else {
      fVar36 = fVar32 - *(float *)(unaff_r4 + 0x5d8);
      if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
        fVar36 = -fVar36;
      }
      fVar36 = fVar36 / fRam0c01ebf8;
      if ((fVar36 == fRam0c01ebfc || fVar36 < fRam0c01ebfc != (NAN(fVar36) || NAN(fRam0c01ebfc))) ||
         (*(uint *)(*unaff_r5 + 0xc) < 8)) {
        if (*(ushort *)(unaff_r4 + 0x5de) < 0xb) goto code_r0x0c01ecf6;
        sVar18 = 0;
      }
      else {
        sVar18 = *(ushort *)(unaff_r4 + 0x5de) + 1;
      }
      *(short *)(unaff_r4 + 0x5de) = sVar18;
    }
code_r0x0c01ecf6:
    if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0x5dc) << 0x1f)) {
      *(float *)(unaff_r4 + 0x5d8) = fVar32;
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
    *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r4 + 0x11) * 4 + 0x1c) = fVar32;
    uVar5 = func_0x0c0295b8(fVar39);
    uVar31 = func_0x0c029600(uVar5);
    uVar5 = func_0x0c029368((int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
    fVar32 = fRam0c01ec00;
    uVar21 = (uint)*(byte *)(unaff_r4 + 0x11);
    *(undefined4 *)(unaff_r4 + (uVar21 + 0xc) * 4 + 4) = uVar5;
    fVar32 = *(float *)(unaff_r4 + 0x2cc) - fVar32;
    if ((int)((uint)(fVar32 < -2.5) << 0x1f) < 0) {
      fVar39 = 1.0;
    }
    else {
      fVar39 = fRam0c01f270;
      if ((fVar32 <= 2.5) && (fVar32 < -2.5 == NAN(fVar32))) {
        fVar39 = 1.0 - (fVar32 * fRam0c01ec04 + 0.5);
      }
    }
    if (fVar34 != 12.0 && fVar34 < 12.0 == NAN(fVar34)) {
      uVar22 = (uint)*(byte *)(unaff_r4 + 0x5e6);
      uVar13 = uVar22 - 1 & 0xff;
      if (uVar13 == 3) {
        uVar22 = 0;
        uVar15 = 1;
code_r0x0c01eddc:
        bVar25 = (char)uVar22 + 2;
      }
      else {
        if (uVar22 < 3) {
          uVar15 = uVar22 + 1 & 0xff;
          if (uVar22 != 2) goto code_r0x0c01eddc;
        }
        else {
          uVar15 = uVar22 - 3 & 0xff;
        }
        bVar25 = *(byte *)(unaff_r4 + 0x5e6) - 2;
      }
      if ((((*(byte *)(uVar22 + unaff_r4 + 0x2c8) < 0x2b) &&
           (uVar22 = (uint)*(byte *)((uint)bVar25 + unaff_r4 + 0x2c8),
           (*(byte *)(uVar15 + unaff_r4 + 0x2c8) - uVar22) + 7 < 0xf)) &&
          ((uVar22 - *(byte *)(uVar13 + unaff_r4 + 0x2c8)) + 7 < 0xf)) &&
         (0x3b < *(byte *)(unaff_r4 + 0x2c9))) {
        fVar34 = fVar34 * fRam0c01ec08;
      }
    }
    uVar17 = 0;
    if (uVar21 < 5) {
      uVar21 = uVar21 + 1;
      uVar17 = (undefined1)uVar21;
    }
    *(undefined1 *)(unaff_r4 + 0x11) = uVar17;
    fVar32 = fRam0c01ec0c;
    if ((((*(char *)(unaff_r5[1] + 0xf) == '\x01') ||
         (((short)(*(short *)(unaff_r4 + 0x5ca) +
                  *(short *)(unaff_r4 + 0x5c6) + *(short *)(unaff_r4 + 0x5c8)) == 0 &&
          (4 < *(ushort *)(unaff_r4 + 0x5cc))))) && (*(char *)((int)unaff_r5 + 0x1b) != '\0')) &&
       (4 < *(ushort *)(unaff_r5 + 4))) {
      fVar33 = 0.5;
      fVar36 = fRam0c01ec10;
      fVar35 = fRam0c01ec0c;
    }
    else {
      fVar33 = 1.0;
      fVar36 = fVar33;
      fVar35 = fVar33;
    }
    fVar36 = fVar36 * fRam0c01ec18 * fVar34 + fVar33 * fRam0c01ec14 * fVar38 +
             fVar35 * fRam0c01ec1c * fVar39;
    iVar9 = (uint)(fVar36 < fRam0c01ec0c) << 0x1f;
    if (iVar9 < 0) {
      uVar21 = 1;
    }
    if (-1 < iVar9) {
      uVar21 = 0;
    }
    func_0x0c0209cc(*(undefined4 *)(unaff_r4 + 0x604),uVar21);
    bVar28 = fVar36 < fVar32 == (NAN(fVar36) || NAN(fVar32));
    func_0x0c0209cc(*(undefined4 *)(unaff_r4 + 0x608),bVar28);
    if (((fVar38 < fRam0c01ec20 == (NAN(fVar38) || NAN(fRam0c01ec20))) &&
        (fVar34 < 18.0 == NAN(fVar34))) && (fVar36 < fVar32 == (NAN(fVar36) || NAN(fVar32)))) {
      uVar5 = *(undefined4 *)(unaff_r4 + 0x60c);
      if ((fVar38 < fRam0c01ec24 == (NAN(fVar38) || NAN(fRam0c01ec24))) &&
         (fVar34 < 20.0 == NAN(fVar34))) {
        func_0x0c0209cc(uVar5,1);
        func_0x0c0209cc(*(undefined4 *)(unaff_r4 + 0x604),0);
        bVar28 = true;
        uVar5 = *(undefined4 *)(unaff_r4 + 0x608);
      }
      else {
        bVar28 = fVar30 <= fRam0c01f274;
      }
      func_0x0c0209cc(uVar5,bVar28);
      func_0x0c0209cc(*(undefined4 *)(unaff_r4 + 0x604),0);
      bVar28 = true;
    }
    else {
      if (((((*(char *)((int)unaff_r5 + 0x1b) == '\0') && ((char)unaff_r5[5] == '\x01')) &&
           (fVar38 != 30.0 && fVar38 < 30.0 == NAN(fVar38))) &&
          ((fVar32 = *(float *)(unaff_r4 + 0x2cc), (int)((uint)(fVar32 < fRam0c01f278) << 0x1f) < 0
           && (fVar32 != 1.0 && fVar32 < 1.0 == NAN(fVar32))))) && (fVar34 < 15.0 == NAN(fVar34))) {
        func_0x0c0209cc(*(undefined4 *)(unaff_r4 + 0x60c));
      }
      func_0x0c0209cc(*(undefined4 *)(unaff_r4 + 0x60c),fVar30 <= fRam0c01f274);
      func_0x0c0209cc(*(undefined4 *)(unaff_r4 + 0x604),uVar21);
    }
    func_0x0c0209cc(*(undefined4 *)(unaff_r4 + 0x608),bVar28);
    if ((*(char *)(unaff_r4 + 0xf) == '\0') && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x604) + 2))) {
      uVar17 = 1;
code_r0x0c01ef5a:
      *(undefined1 *)(unaff_r4 + 0xf) = uVar17;
    }
    else if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
            ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 && (*(char *)(*unaff_r5 + 3) == '\0'))
            )) {
      if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
        if (4 < *(ushort *)(unaff_r4 + 0x5e8)) {
          uVar17 = 0;
          goto code_r0x0c01ef5a;
        }
      }
      else if (7 < *(ushort *)(unaff_r4 + 0x5e8)) {
        *(undefined1 *)(unaff_r4 + 0xf) = 0;
      }
    }
    uVar5 = uRam0c01f28c;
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
    iVar9 = iRam0c01f290;
    func_0x0c0295b8(*(undefined4 *)(*unaff_r5 + 100));
    func_0x0c0295b8(fVar36);
    func_0x0c0295b8(fVar39);
    func_0x0c0295b8(fVar38);
    func_0x0c0295b8(fVar34);
    func_0x0c0295b8(*(undefined4 *)(unaff_r4 + 0x2cc));
    sVar18 = (short)*(char *)(iVar9 + 4);
    func_0x0c029618(4,uVar5,uRam0c01f27c);
    iVar9 = (uint)(fVar30 < fRam0c01f280) << 0x1f;
    bVar28 = fVar30 < fRam0c01f284;
    if (iVar9 < 0) {
      sVar18 = *(short *)(unaff_r4 + 0x5e2) + 1;
    }
    if (iVar9 < 0) {
      *(short *)(unaff_r4 + 0x5e2) = sVar18;
    }
    if ((int)((uint)bVar28 << 0x1f) < 0) {
      *(short *)(unaff_r4 + 0x5e4) = *(short *)(unaff_r4 + 0x5e4) + 1;
    }
  }
  *(float *)(unaff_r4 + 0x5bc) = fVar38;
  uVar5 = uRam0c01f8c0;
  if ((*(byte *)(*unaff_r5 + 3) < 3) || (*(char *)((int)unaff_r5 + 0x15) == '\x01')) {
    if ((0x59 < *(byte *)(unaff_r4 + 0x5c1)) && (0x68 < *(uint *)(unaff_r4 + 0x634))) {
      uVar21 = 0;
      uVar2 = 0;
      do {
        pfVar27 = (float *)(unaff_r4 + 0x2d8 + uVar21 * 4);
        if ((int)((uint)(pfVar27[1] * *pfVar27 < 0.0) << 0x1f) < 0) {
          uVar2 = uVar2 + 1;
        }
        uVar21 = uVar21 + 1 & 0xff;
      } while ((int)uVar21 < (int)(*(byte *)(unaff_r4 + 0x5c1) - 1));
      pfVar27 = (float *)(unaff_r4 + 0x440);
      func_0x0c020cb8(*(undefined4 *)(unaff_r4 + 0x628));
      fVar34 = fRam0c01f270;
      uVar13 = 0;
      uVar21 = (uint)*(byte *)(unaff_r4 + 0x5ff);
      fVar38 = fRam0c01f270;
      do {
        uVar22 = (uint)*(byte *)(unaff_r4 + 0x601);
        if (((uVar13 & 0xff) < uVar21) || (uVar22 <= (uVar13 & 0xff))) {
          *pfVar27 = fVar34;
        }
        else {
          fVar30 = *pfVar27;
          bVar28 = fVar30 < fVar38 == (NAN(fVar30) || NAN(fVar38));
          fVar38 = (float)((uint)(fVar30 != fVar38 && bVar28) * (int)fVar30 +
                          (uint)(fVar30 == fVar38 || !bVar28) * (int)fVar38);
        }
        uVar13 = uVar13 + 1;
        pfVar27 = pfVar27 + 1;
      } while (uVar13 != 0x41);
      if (0x40 < uVar22) {
        uVar22 = 0x41;
      }
      pfVar27 = (float *)(unaff_r4 + (uVar21 + 0x110) * 4);
      for (; uVar21 < uVar22; uVar21 = uVar21 + 1 & 0xff) {
        fVar30 = *pfVar27;
        if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
          fVar30 = -fVar30;
        }
        *pfVar27 = fVar30 / fVar38;
        pfVar27 = pfVar27 + 1;
      }
      cVar12 = '\x03';
      _bStack00000090 = 0.0;
      iVar9 = 0;
      pfVar27 = (float *)(unaff_r4 + 0x448);
      do {
        fVar38 = pfVar27[1];
        iVar24 = iVar9;
        if (((int)((uint)(*pfVar27 < fVar38) << 0x1f) < 0) &&
           (fVar38 < pfVar27[2] == (NAN(fVar38) || NAN(pfVar27[2])))) {
          pcVar4 = (char *)&stack0x00000090;
          cVar1 = '\0';
          do {
            cVar7 = cVar1;
            iVar26 = (int)cVar7;
            if (iVar9 <= iVar26) {
              iVar26 = iVar9;
              if (iVar9 < 4) goto code_r0x0c01f328;
              goto code_r0x0c01f342;
            }
            fVar30 = *(float *)(unaff_r4 + (*pcVar4 + 0x110) * 4);
            pcVar4 = pcVar4 + 1;
            cVar1 = cVar7 + '\x01';
          } while (fVar38 == fVar30 || fVar38 < fVar30 != (NAN(fVar38) || NAN(fVar30)));
          uVar21 = (uint)(byte)(3 - cVar7);
          iVar10 = 3 - uVar21;
          iVar6 = 4 - uVar21;
          if (3 < iVar26) {
            iVar10 = 3;
            iVar6 = 4;
            uVar21 = 0;
          }
          func_0x0c002650((int)&stack0x00000090 + iVar6,(int)&stack0x00000090 + iVar10,uVar21);
code_r0x0c01f328:
          if (iVar9 < 4) {
            iVar24 = iVar9 + 1;
          }
          *(char *)((int)&stack0x00000090 + iVar26) = cVar12;
          if (iVar9 < 4) {
            iVar24 = (int)(char)iVar24;
          }
        }
code_r0x0c01f342:
        fVar38 = fRam0c01f294;
        cVar12 = cVar12 + '\x01';
        iVar9 = iVar24;
        pfVar27 = pfVar27 + 1;
      } while (cVar12 != '@');
      fVar30 = (float)(longlong)
                      (int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)(char)bStack00000090) *
               fRam0c01f294 * fRam0c01f298;
      fVar32 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) *
               fRam0c01f294 * fRam0c01f298;
      if ((int)((uint)(fVar30 < fVar32) << 0x1f) < 0) {
        fVar30 = fVar32;
      }
      *(float *)(unaff_r4 + 0x2d0) = fVar30;
      *(float *)(unaff_r4 + 0x2d4) = fVar32;
      if ((fVar30 == 0.0) || (fVar32 == 0.0)) {
        bVar28 = true;
      }
      else {
        fVar30 = fVar30 / fVar32 - 2.0;
        if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
          bVar28 = fVar30 < fRam0c01f8bc == (NAN(fVar30) || NAN(fRam0c01f8bc));
        }
        else {
          bVar28 = fVar30 <= fRam0c01f8b8;
        }
      }
      func_0x0c0209cc(*(undefined4 *)(unaff_r4 + 0x610),bVar28);
      fVar38 = ((float)uVar2 / fRam0c01f29c) * 0.5 * fVar38;
      *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5c0) + 0x150) * 4 + 4) =
           (float)((uint)(0.0 < fVar38) * (int)fVar38 & 0xffff);
      fVar38 = (float)func_0x0c029538(*(undefined4 *)(unaff_r4 + 0x618));
      uVar21 = *(uint *)(unaff_r4 + 0x5d4);
      bVar28 = 8 < *(uint *)(unaff_r4 + 0x5d0);
      if (uVar21 == 0 && bVar28 <= uVar21) {
        cVar12 = *(char *)(unaff_r4 + 0x5c0);
        func_0x0c0025a4(&stack0x00000090,0,0x24,uVar21 - !bVar28);
        bVar23 = cVar12 + 1;
        puVar11 = (undefined4 *)(unaff_r4 + 0x544);
        puVar16 = (undefined4 *)&stack0x00000090;
        for (bVar25 = 0; bVar25 < bVar23; bVar25 = bVar25 + 1) {
          *puVar16 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar16 = puVar16 + 1;
        }
        func_0x0c029410(&stack0x00000090,bVar23);
        bVar25 = bVar23 >> 1;
        if ((bVar23 & 1) == 0) {
          fVar38 = ((&stack0x0000008c)[bVar25] +
                   *(float *)((int)&stack0x00000090 + (uint)bVar25 * 4)) * 0.5;
        }
        else {
          fVar38 = *(float *)((int)&stack0x00000090 + (uint)bVar25 * 4);
        }
        uVar21 = (uint)(0.0 < fVar38) * (int)fVar38;
      }
      else {
        uVar21 = (uint)(0.0 < fVar38) * (int)fVar38;
      }
      uVar21 = uVar21 & 0xffff;
      if (7 < *(byte *)(unaff_r4 + 0x5c0)) {
        _bStack00000090 = fVar34;
        fVar34 = (float)func_0x0c01b7c8(unaff_r4 + 0x544,*(byte *)(unaff_r4 + 0x5c0),
                                        &stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5ce) =
             (ushort)(fVar34 != fRam0c01f2a0 &&
                     fVar34 < fRam0c01f2a0 == (NAN(fVar34) || NAN(fRam0c01f2a0)));
      }
      uVar2 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
      if (uVar21 < 0x15e) {
        if (uVar21 - 0xb4 < 0xaa) {
          if ((uVar2 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto code_r0x0c01f466;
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
code_r0x0c01f466:
        *(short *)(unaff_r4 + 0x5c6) = *(short *)(unaff_r4 + 0x5c6) + 1;
      }
      uVar21 = *(uint *)(unaff_r4 + 0x5d0);
      *(uint *)(unaff_r4 + 0x5d0) = uVar21 + 1;
      *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar21);
      if (*(byte *)(unaff_r4 + 0x5c0) < 8) {
        in_stack_0000007c = *(byte *)(unaff_r4 + 0x5c0) + 1;
      }
      *(char *)(unaff_r4 + 0x5c0) = in_stack_0000007c;
    }
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x5c2) = 3;
    func_0x0c029618(2,uVar5,uRam0c01f8c8,(int)*(char *)(iRam0c01f8c4 + 2));
  }
  fVar34 = fRam0c01f2a4;
  uVar15 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar21 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar22 = (uint)*(ushort *)(unaff_r4 + 0x5cc);
  iVar9 = uVar15 + *(ushort *)(unaff_r4 + 0x5c8);
  uVar13 = uVar21 + iVar9 + uVar22 & 0xffff;
  if (uVar13 - 0xf < 0x24) {
    fVar30 = (float)(longlong)(int)uVar13;
    fVar38 = fRam0c01f2a4;
    if (*(int *)(unaff_r4 + 0x5c8) != 0) {
      fVar38 = (float)uVar21 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c8) + uVar21);
    }
    fVar32 = (float)uVar22 / fVar30;
    if (uVar15 == 0) {
      if (uVar22 != 0) {
        fVar30 = (float)(longlong)(int)(uVar21 + uVar22) / fVar30;
        if ((fVar30 == fRam0c01f8d0 || fVar30 < fRam0c01f8d0 != (NAN(fVar30) || NAN(fRam0c01f8d0)))
           || ((fVar38 == 0.5 || fVar38 < 0.5 != NAN(fVar38) &&
               (fVar32 == fRam0c01f8b8 ||
                fVar32 < fRam0c01f8b8 != (NAN(fVar32) || NAN(fRam0c01f8b8)))))) {
          uVar20 = 0x402;
        }
        else {
          uVar20 = 0x301;
        }
        goto code_r0x0c01f526;
      }
      if ((((int)((uint)(fVar38 < fRam0c01f2a8) << 0x1f) < 0) && (0x14 < uVar13)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar20 = 0x100;
        goto code_r0x0c01f526;
      }
      if (fVar38 < fRam0c01f8cc == (NAN(fVar38) || NAN(fRam0c01f8cc))) {
        uVar20 = 0x202;
        goto code_r0x0c01f526;
      }
    }
    else {
      fVar39 = (float)uVar15 / fVar30;
      if (uVar22 == 0) {
        fVar30 = (float)(longlong)iVar9 / fVar30;
        if ((fVar30 == fRam0c01f8d0 || fVar30 < fRam0c01f8d0 != (NAN(fVar30) || NAN(fRam0c01f8d0)))
           || (((-1 < (int)((uint)(fVar38 < 0.5) << 0x1f) ||
                (*(char *)((int)unaff_r5 + 0x1b) != '\0')) &&
               (fVar39 == fRam0c01f8b8 ||
                fVar39 < fRam0c01f8b8 != (NAN(fVar39) || NAN(fRam0c01f8b8)))))) {
          uVar20 = 0x602;
        }
        else {
          uVar20 = 0x500;
        }
      }
      else if ((fVar32 == fRam0c01f8d0 ||
                fVar32 < fRam0c01f8d0 != (NAN(fVar32) || NAN(fRam0c01f8d0))) ||
              (-1 < (int)((uint)(fVar39 < fRam0c01f8b8) << 0x1f))) {
        if (((int)((uint)(fVar32 < fRam0c01f8b8) << 0x1f) < 0) &&
           (fVar39 != fRam0c01f8d0 && fVar39 < fRam0c01f8d0 == (NAN(fVar39) || NAN(fRam0c01f8d0))))
        {
          uVar20 = 0x900;
        }
        else {
          uVar20 = 0x802;
        }
      }
      else {
        uVar20 = 0x701;
      }
code_r0x0c01f526:
      *(undefined2 *)(unaff_r4 + 0x5c2) = uVar20;
    }
    if (*(short *)(unaff_r4 + 0x5ce) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ce) = 0;
      uVar20 = 0xa02;
code_r0x0c01f53c:
      *(undefined2 *)(unaff_r4 + 0x5c2) = uVar20;
    }
  }
  else if (0x32 < uVar13) {
    func_0x0c029460(unaff_r4 + 0x5c6,0,10);
    uVar20 = 3;
    goto code_r0x0c01f53c;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5c1)) {
    uVar21 = (uint)*(byte *)(unaff_r4 + 0x5c1) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5c1) = (char)uVar21;
    func_0x0c0293b0(unaff_r4 + 0x4c,unaff_r4 + 0x4c + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uVar21 & 0xff) << 2);
    func_0x0c0293b0(unaff_r4 + 0x2d8,unaff_r4 + 0x2d8 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uint)*(byte *)(unaff_r4 + 0x5c1) << 2);
  }
  fVar30 = (float)func_0x0c01b530();
  _bStack00000090 = fVar34;
  in_stack_0000008c = fVar34;
  fVar34 = fRam0c01f8d4;
  fVar38 = fRam0c01f8d4;
  if ((*(float *)(unaff_r4 + 0x30) != 0.0) && (*(float *)(unaff_r4 + 0x48) != 0.0)) {
    fVar34 = (float)func_0x0c01b7c8(unaff_r4 + 0x1c,6,&stack0x00000090);
    fVar38 = (float)func_0x0c01b7c8(unaff_r4 + 0x34,6,&stack0x0000008c);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar34) * (short)(int)fVar34;
  }
  uVar21 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar13 = (uint)*(ushort *)(unaff_r4 + 0x5c6) + (uint)*(ushort *)(unaff_r4 + 0x5c8) + uVar21 +
           (uint)*(ushort *)(unaff_r4 + 0x5cc) & 0xffff;
  fVar32 = fRam0c01f8d4;
  if (*(int *)(unaff_r4 + 0x5c8) != 0) {
    fVar32 = (float)uVar21 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c8) + uVar21);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
code_r0x0c01f620:
      uVar21 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar21 || uVar21 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
        if ((*(char *)(unaff_r4 + 0x5c2) == '\x01') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029398();
          func_0x0c029618(4,uRam0c0203e8,uRam0c0203c4,(int)*(char *)(iRam0c0203cc + 4));
          func_0x0c020a6e(*(undefined4 *)(unaff_r5[2] + 0x22c));
          func_0x0c020a6e(*(undefined4 *)(unaff_r5[2] + 0x228));
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
code_r0x0c0200ce:
          *(undefined2 *)(unaff_r5 + 5) = 0;
        }
        else {
          if ((*(char *)(unaff_r4 + 0xf) != '\x01') ||
             (((*(char *)(unaff_r4 + 0x10) != '\0' || (*(char *)(unaff_r4 + 0x5c2) != '\x01')) ||
              (*(char *)(unaff_r5[1] + 0x638) == '\x02')))) {
            if ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 5) ||
               (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto code_r0x0c01f9dc;
            *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
            func_0x0c029398();
            func_0x0c029618(4,uRam0c0203e8,uRam0c0203d0,(int)*(char *)(iRam0c0203cc + 4));
            func_0x0c020a6e(*(undefined4 *)(unaff_r5[2] + 0x22c));
            func_0x0c020a6e(*(undefined4 *)(unaff_r5[2] + 0x228));
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
            goto code_r0x0c0200ce;
          }
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029398();
          func_0x0c029618(4,uRam0c0203e8,uRam0c0203c8,(int)*(char *)(iRam0c0203cc + 4));
          func_0x0c020a6e(*(undefined4 *)(unaff_r5[2] + 0x22c));
          func_0x0c020a6e(*(undefined4 *)(unaff_r5[2] + 0x228));
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          *(undefined2 *)(unaff_r5 + 5) = 0;
        }
        (*(code *)unaff_r5[0x14])(2);
        func_0x0c01b650();
        func_0x0c01b720(unaff_r5[2]);
      }
      else if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        *(undefined2 *)(unaff_r5 + 5) = 0x200;
        (*(code *)unaff_r5[0x14])(2);
        func_0x0c029398();
        func_0x0c029618(2,uRam0c01f8c0,uRam0c01f8b4,(int)*(char *)(iRam0c01f8c4 + 2));
        func_0x0c01b650();
      }
    }
    else {
      if ((((*(char *)(unaff_r4 + 0x5c2) == '\x01') || (*(char *)(unaff_r4 + 0xf) != '\x01')) ||
          (-1 < (int)((uint)(fVar34 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar38 < 0.5) << 0x1f) ||
          (_bStack00000090 == fRam0c01f8d8 ||
           _bStack00000090 < fRam0c01f8d8 != (NAN(_bStack00000090) || NAN(fRam0c01f8d8)))))) {
        if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar13 != 0)) {
          uVar17 = 0;
code_r0x0c01fada:
          *(undefined1 *)(unaff_r4 + 0x5c3) = uVar17;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (_bStack00000090 != fRam0c01fcd4 &&
               _bStack00000090 < fRam0c01fcd4 == (NAN(_bStack00000090) || NAN(fRam0c01fcd4)))) &&
             ((int)((uint)(fVar34 < 5.0) << 0x1f) < 0)) {
code_r0x0c01fad8:
            uVar17 = 0xc;
            goto code_r0x0c01fada;
          }
        }
        else if (0x96 < *(uint *)(*unaff_r5 + 0xc)) goto code_r0x0c01fad8;
        func_0x0c029460(unaff_r4 + 0x5c6,0,10);
        *(undefined2 *)(unaff_r4 + 0x5c2) = 0xb03;
      }
      iVar9 = iRam0c01fcc4;
      if (*(char *)(unaff_r4 + 0xf) == '\0') {
        if (*(char *)(unaff_r4 + 0x10) != '\x01') goto code_r0x0c01fb92;
        if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
            (*(char *)(unaff_r4 + 0x5c2) == '\0')) && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029398();
          func_0x0c029618(4,uRam0c01fce4,uRam0c01fcc8,(int)*(char *)(iRam0c01fcc4 + 4));
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
code_r0x0c01f9bc:
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          goto code_r0x0c01f9c0;
        }
        if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
            (*(char *)(unaff_r4 + 0x5c3) == '\v')) &&
           ((9 < *(ushort *)(unaff_r4 + 0x5c6) &&
            ((*(ushort *)(unaff_r4 + 0x5c6) == uVar13 && (*(char *)(unaff_r5[1] + 0x638) != '\x02'))
            )))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029398();
          func_0x0c029618(4,uRam0c01fce4,uRam0c01fcd8,(int)*(char *)(iRam0c01fcc4 + 4));
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto code_r0x0c01f9bc;
        }
        if ((fRam0c01fcdc < fVar30) || (*(ushort *)(unaff_r4 + 0x5c6) < 4)) {
code_r0x0c01fb92:
          if (fVar34 != 16.0 && fVar34 < 16.0 == NAN(fVar34)) goto code_r0x0c01fcfe;
          goto code_r0x0c01fba2;
        }
        fVar39 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
          if ((int)((uint)(fVar39 < -20.0) << 0x1f) < 0) goto code_r0x0c01fc28;
          goto code_r0x0c01fb92;
        }
        if (fVar39 == 20.0 || fVar39 < 20.0 != NAN(fVar39)) goto code_r0x0c01fb92;
code_r0x0c01fc28:
        fVar39 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d4);
        if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
          if (fVar39 <= -15.0) goto code_r0x0c01fc48;
          goto code_r0x0c01fb92;
        }
        if (fVar39 < 15.0 != NAN(fVar39)) goto code_r0x0c01fb92;
code_r0x0c01fc48:
        if ((((*(ushort *)(*(int *)(unaff_r4 + 0x610) + 2) < 4) ||
             (*(ushort *)(unaff_r4 + 0x5e8) < 0xb)) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
           (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto code_r0x0c01fb92;
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        func_0x0c029398();
        func_0x0c029618(4,uRam0c01fce4,uRam0c01fce8,(int)*(char *)(iRam0c01fcc4 + 4));
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
code_r0x0c01fcaa:
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
code_r0x0c01f9c0:
        *(undefined1 *)(unaff_r5 + 5) = 2;
code_r0x0c01f9c4:
        (*(code *)unaff_r5[0x14])();
code_r0x0c01f9c8:
        func_0x0c01b650();
        func_0x0c01b720(unaff_r5[2]);
      }
      else {
        if (fVar34 != 16.0 && fVar34 < 16.0 == NAN(fVar34)) {
code_r0x0c01fcfe:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto code_r0x0c01fd98;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) ||
              (-1 < (int)((uint)(fVar32 < fRam0c01fcec) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5cc) != 0 ||
              (uVar21 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar21 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar21 - unaff_r7
              )))) goto code_r0x0c01fba2;
          func_0x0c029398();
          func_0x0c029618(4,uRam0c020044,uRam0c020040,(int)*(char *)(iRam0c02003c + 4));
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
code_r0x0c01fd7e:
          *(undefined1 *)(unaff_r5 + 5) = 2;
code_r0x0c01fd82:
          if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
            *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
            goto code_r0x0c01f9c4;
          }
          goto code_r0x0c01f9c8;
        }
code_r0x0c01fd98:
        if (((*(char *)(unaff_r4 + 0xf) == '\x01') &&
            ((*(char *)(unaff_r4 + 0x10) == '\0' && (*(char *)(unaff_r4 + 0x5c2) == '\x01')))) &&
           (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029398();
          if ((((fVar34 == 16.0 || fVar34 < 16.0 != NAN(fVar34)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (fRam0c020048 < fVar30)) ||
             (uVar21 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar21 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar21 - unaff_r7)
             ) {
            func_0x0c029618(4,uRam0c020044,uRam0c020050,(int)*(char *)(iRam0c02003c + 4));
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          }
          else {
            func_0x0c029618(4,uRam0c020044,uRam0c02004c,(int)*(char *)(iRam0c02003c + 4));
            *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
            *(undefined1 *)(unaff_r5 + 0x12) = 1;
          }
          goto code_r0x0c01f9c0;
        }
code_r0x0c01fba2:
        uVar22 = unaff_r5[0x10];
        uVar21 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar22);
        if (uVar21 < unaff_r7 || unaff_r7 - uVar21 < (uint)(uVar22 + 35000 <= unaff_r6)) {
          if (((fVar34 < 15.0 == NAN(fVar34)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5c2) == '\0')) {
            func_0x0c029398();
            iVar9 = (int)*(char *)(iVar9 + 4);
            uVar5 = uRam0c01fce0;
          }
          else {
            func_0x0c029398();
            iVar9 = (int)*(char *)(iVar9 + 4);
            if ((((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
                (*(short *)(unaff_r4 + 0x5de) == 0)) ||
               ((uVar5 = uRam0c020054, fVar34 < 5.0 != NAN(fVar34) &&
                (((*(uint *)(*unaff_r5 + 0xc) < 0xc9 || (*(ushort *)(unaff_r4 + 0x5c6) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (uVar5 = uRam0c020058, *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))))))) {
              func_0x0c029618(4,uRam0c020670,uRam0c02067c,iVar9);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              goto code_r0x0c01fd7e;
            }
          }
          func_0x0c029618(4,uRam0c01fce4,uVar5,iVar9);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          goto code_r0x0c01fd7e;
        }
        if (*(char *)(unaff_r4 + 0x5c2) == '\x01') {
          if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
            *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
            func_0x0c029398();
            func_0x0c029618(4,uRam0c020044,uRam0c02005c,(int)*(char *)(iRam0c02003c + 4));
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
            goto code_r0x0c01f9c0;
          }
        }
        else if ((*(char *)(unaff_r4 + 0x5c2) == '\0') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')
                ) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029398();
          func_0x0c029618(4,uRam0c020044,uRam0c020060,(int)*(char *)(iRam0c02003c + 4));
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto code_r0x0c01fcaa;
        }
        iVar9 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar9 + 4)) && (0x23 < *(uint *)(iVar9 + 0xc))) &&
           (uVar21 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar22),
           uVar21 < unaff_r7 || unaff_r7 - uVar21 < (uint)(uVar22 + 5000 <= unaff_r6))) {
          uVar2 = *(ushort *)(iVar9 + 0x34);
          if ((short)uVar2 < 0) {
            uVar2 = -uVar2;
          }
          if (uVar2 < 300) {
            iVar24 = (int)*(short *)(iVar9 + 0x30);
            if (iVar24 < 0) {
              iVar24 = -iVar24;
            }
            if ((iVar24 - 0x33fU & 0xffff) < 0x9f) {
              uVar2 = *(ushort *)(iVar9 + 0x32);
              if ((short)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (((uVar2 < 500) && (uVar13 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5cc) == 0 &&
                  ((fVar32 = *(float *)(unaff_r4 + 0x5bc),
                   fVar32 != 30.0 && fVar32 < 30.0 == NAN(fVar32) &&
                   (*(short *)(unaff_r4 + 0x5de) != 0)))))) {
                func_0x0c029398();
                func_0x0c029618(4,uRam0c020044,uRam0c020064,(int)*(char *)(iRam0c02003c + 4));
                *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
                *(undefined1 *)(unaff_r5 + 5) = 2;
                *(undefined1 *)(unaff_r5 + 0x12) = 1;
                *(undefined1 *)((int)unaff_r5 + 0x16) = 1;
                goto code_r0x0c01fd82;
              }
            }
          }
        }
      }
      if (*(char *)((int)unaff_r5 + 0x15) == '\x01') goto code_r0x0c01f620;
    }
code_r0x0c01f9dc:
    uVar2 = *(byte *)(unaff_r5 + 5) & 0xfd;
    bVar28 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
    if (bVar28) {
      *(ushort *)(unaff_r4 + 0x5e2) = uVar2;
    }
    if (bVar28) {
      *(ushort *)(unaff_r4 + 0x5e4) = uVar2;
    }
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5c2) == '\x01') || (-1 < (int)((uint)(fVar34 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar38 < 0.5) << 0x1f) ||
      (_bStack00000090 == fRam0c01fccc ||
       _bStack00000090 < fRam0c01fccc != (NAN(_bStack00000090) || NAN(fRam0c01fccc)))))) {
    if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar13 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5c3) = 0;
    }
  }
  else {
    func_0x0c029460(unaff_r4 + 0x5c6,0,10);
    *(undefined2 *)(unaff_r4 + 0x5c2) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5c2) == '\x01') {
    uVar21 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar21 || uVar21 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c029398();
        func_0x0c029618(4,uRam0c01fce4,uRam0c01fcd0,(int)*(char *)(iRam0c01fcc4 + 4));
      }
code_r0x0c01faaa:
      uVar17 = 1;
code_r0x0c01faac:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar17;
      goto code_r0x0c0202a8;
    }
code_r0x0c02023a:
    cVar12 = *(char *)(unaff_r4 + 0xf);
    if (cVar12 == '\0') {
      if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) {
        if (((ushort)(*(short *)(unaff_r4 + 0x5cc) - 2U) < 0xc) &&
           ((short)(*(short *)(unaff_r4 + 0x5ca) +
                   *(short *)(unaff_r4 + 0x5c6) + *(short *)(unaff_r4 + 0x5c8)) == 0)) {
          func_0x0c029398();
          func_0x0c029618(4,uRam0c0203e8,uRam0c0203d8,(int)*(char *)(iRam0c0203cc + 4));
        }
        else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') && (*(ushort *)(unaff_r5 + 4) < 0x15))
        {
          func_0x0c029398();
          func_0x0c029618(4,uRam0c0203e8,uRam0c0203e0,(int)*(char *)(iRam0c0203cc + 4));
          goto code_r0x0c02022a;
        }
        goto code_r0x0c0202a8;
      }
    }
    else if (((cVar12 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c029398();
        func_0x0c029618(4,uRam0c0203e8,uRam0c0203e4,(int)*(char *)(iRam0c0203cc + 4));
      }
      goto code_r0x0c01faaa;
    }
    uVar21 = unaff_r5[0xe];
    uVar13 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar21);
    if (uVar13 <= unaff_r7 && (uint)(unaff_r6 <= uVar21 + 35000) <= uVar13 - unaff_r7)
    goto code_r0x0c0202a8;
    uVar13 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar21);
    if ((unaff_r7 <= uVar13 && (uint)(uVar21 + 20000 <= unaff_r6) <= unaff_r7 - uVar13) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar34 < 20.0 != NAN(fVar34)) goto code_r0x0c0204e0;
      goto code_r0x0c0202b4;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar12 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar34 < 19.0 == NAN(fVar34) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c029398();
      func_0x0c029618(4,uRam0c020670,uRam0c020660,(int)*(char *)(iRam0c020680 + 4));
      uVar17 = 0;
      goto code_r0x0c01faac;
    }
    if (fVar34 < 20.0 == NAN(fVar34)) goto code_r0x0c0202b4;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5c2) != '\0') ||
       (uVar21 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar21 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar21 - unaff_r7))
    goto code_r0x0c02023a;
    uVar2 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar29 = 4 < uVar2;
      bVar28 = uVar2 == 5;
    }
    else {
      bVar29 = 0x13 < uVar2;
      bVar28 = uVar2 == 0x14;
    }
    if (!bVar29 || bVar28) {
      func_0x0c029398();
      func_0x0c029618(4,uRam0c0203e8,uRam0c0203d4,(int)*(char *)(iRam0c0203cc + 4));
code_r0x0c02022a:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
code_r0x0c0202a8:
    if (fVar34 < 20.0 == NAN(fVar34)) {
code_r0x0c0202b4:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto code_r0x0c0204c8;
      uVar21 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar21 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar21)
      goto code_r0x0c0204e0;
      if (*(char *)((int)unaff_r5 + 0x1b) != '\x03') {
        func_0x0c029398();
        func_0x0c029618(4,uRam0c020670,uRam0c020664,(int)*(char *)(iRam0c020680 + 4));
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        goto code_r0x0c0204c8;
      }
    }
    else {
code_r0x0c0204c8:
      uVar21 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar21 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar21)
      goto code_r0x0c0204e0;
    }
    if (*(char *)((int)unaff_r5 + 0x19) != '\x01') goto code_r0x0c0204e0;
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
  func_0x0c029398();
  func_0x0c029618(4,uRam0c0203e8,uRam0c0203dc,(int)*(char *)(iRam0c0203cc + 4));
code_r0x0c0204e0:
  if ((*(char *)((int)unaff_r5 + 0x19) == '\x02') &&
     (uVar21 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar21 < unaff_r7 || unaff_r7 - uVar21 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar30 == fRam0c020668 || fVar30 < fRam0c020668 != (NAN(fVar30) || NAN(fRam0c020668))) &&
       ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 || (*(char *)(unaff_r4 + 0x10) != '\0'))))
    {
      if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) && (*(char *)(unaff_r4 + 0xf) == '\0')
           ) && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) &&
         (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
        func_0x0c029398();
        func_0x0c029618(4,uRam0c020670,uRam0c020678,(int)*(char *)(iRam0c020680 + 4));
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
      }
    }
    else {
      *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
      func_0x0c029398();
      func_0x0c029618(4,uRam0c020670,uRam0c02066c,(int)*(char *)(iRam0c020680 + 4));
    }
    uVar21 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar21 || uVar21 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
        (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
       ((*(char *)(unaff_r4 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))))
    {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c029398();
      func_0x0c029618(4,uRam0c020670,uRam0c020674,(int)*(char *)(iRam0c020680 + 4));
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
    }
  }
  return 0;
}

