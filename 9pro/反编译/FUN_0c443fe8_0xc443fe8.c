//  @ 0xc443fe8  (thumb)

undefined4 FUN_0c443fe8(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined4 uVar12;
  byte bVar13;
  char cVar14;
  uint uVar15;
  byte *pbVar16;
  char cVar17;
  uint uVar18;
  byte *pbVar19;
  int iVar20;
  undefined1 uVar21;
  int iVar22;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  byte bVar23;
  ushort uVar24;
  float *pfVar25;
  int iVar26;
  int iVar27;
  byte *pbVar28;
  int iVar29;
  int unaff_r11;
  char cVar30;
  char cVar31;
  byte bVar33;
  int iVar35;
  bool bVar36;
  float fVar37;
  undefined8 uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined8 uVar42;
  byte bStack00000028;
  byte bStack00000048;
  undefined3 uStack00000049;
  ushort in_stack_0000004c;
  char cVar32;
  byte bVar34;
  
  if (((*(char *)(param_3 + 3) != '\0') || (1 < *(byte *)(param_3 + 2))) &&
     ((*(char *)((int)unaff_r5 + 0x1b) == '\0' || (*(char *)(param_3 + 3) != '\x01')))) {
    func_0x0c40aaca();
    goto LAB_0c4448ca;
  }
  if ((*(char *)((int)unaff_r5 + 0x19) == '\0') || (*(byte *)(unaff_r4 + 0x24) < 0x14))
  goto LAB_0c4448ca;
  fVar41 = 0.0;
  pfVar25 = (float *)(unaff_r4 + 0xfc);
  func_0x0c45d008(*(undefined4 *)(unaff_r4 + 0x260),unaff_r4 + 0x5c,*(byte *)(unaff_r4 + 0x24),
                  pfVar25);
  uVar9 = 0;
  uVar18 = (uint)*(byte *)(unaff_r4 + 0x22);
  do {
    uVar15 = (uint)*(byte *)(unaff_r4 + 0x23);
    if (((uVar9 & 0xff) < uVar18) || (uVar15 <= (uVar9 & 0xff))) {
      *pfVar25 = 0.0;
    }
    else {
      fVar39 = *pfVar25;
      bVar36 = fVar39 < fVar41 == (NAN(fVar39) || NAN(fVar41));
      fVar41 = (float)((uint)(fVar39 != fVar41 && bVar36) * (int)fVar39 +
                      (uint)(fVar39 == fVar41 || !bVar36) * (int)fVar41);
    }
    uVar9 = uVar9 + 1;
    pfVar25 = pfVar25 + 1;
  } while (uVar9 != 0x41);
  if (0x40 < uVar15) {
    uVar15 = 0x41;
  }
  pfVar25 = (float *)(unaff_r4 + (uVar18 + 0x3f) * 4);
  for (; uVar18 < uVar15; uVar18 = uVar18 + 1 & 0xff) {
    fVar39 = *pfVar25;
    if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
      fVar39 = -fVar39;
    }
    *pfVar25 = fVar39 / fVar41;
    pfVar25 = pfVar25 + 1;
  }
  cVar30 = '\x03';
  _bStack00000048 = 0;
  iVar35 = 0;
  pfVar25 = (float *)(unaff_r4 + 0x104);
  do {
    fVar39 = pfVar25[1];
    iVar26 = iVar35;
    if ((((int)((uint)(*pfVar25 < fVar39) << 0x1f) < 0) &&
        (fVar39 < pfVar25[2] == (NAN(fVar39) || NAN(pfVar25[2])))) &&
       (fVar39 != 0.55 && fVar39 < 0.55 == NAN(fVar39))) {
      bVar13 = 0;
      pcVar10 = (char *)&stack0x00000048;
      do {
        iVar29 = (int)(char)bVar13;
        uVar9 = (uint)bVar13;
        if (iVar35 <= iVar29) {
          iVar29 = iVar35;
          if (3 < iVar35) goto LAB_0c444452;
          goto LAB_0c44443c;
        }
        bVar13 = bVar13 + 1;
        fVar37 = *(float *)(unaff_r4 + *pcVar10 * 4 + 0xfc);
        pcVar10 = pcVar10 + 1;
      } while (fVar39 == fVar37 || fVar39 < fVar37 != (NAN(fVar39) || NAN(fVar37)));
      uVar9 = 3 - uVar9 & 0xff;
      iVar22 = 3 - uVar9;
      iVar27 = 4 - uVar9;
      if (3 < iVar29) {
        iVar22 = 3;
        iVar27 = 4;
        uVar9 = 0;
      }
      func_0x0c434b28(&stack0x00000048 + iVar27,&stack0x00000048 + iVar22,uVar9);
LAB_0c44443c:
      if (iVar35 < 4) {
        iVar26 = iVar35 + 1;
      }
      *(char *)((int)&stack0x00000048 + iVar29) = cVar30;
      if (iVar35 < 4) {
        iVar26 = (int)(char)iVar26;
      }
    }
LAB_0c444452:
    cVar30 = cVar30 + '\x01';
    iVar35 = iVar26;
    pfVar25 = pfVar25 + 1;
  } while (cVar30 != '@');
  iVar35 = (int)*(short *)(unaff_r4 + 0x2c);
  uVar9 = (uint)*(ushort *)(unaff_r4 + 0x238);
  if (iVar35 == -1000) {
    iVar29 = 0;
  }
  else {
    cVar30 = '\x01';
    iVar29 = iVar35 - (short)(int)((float)(longlong)(int)(uVar9 * (int)(char)bStack00000048) * 60.0
                                  * 0.0078125);
    if (iVar29 < 0) {
      iVar29 = -iVar29;
    }
    iVar22 = (int)(short)iVar29;
    pcVar10 = (char *)&stack0x00000048;
    iVar29 = 0;
    while (iVar27 = (int)cVar30, iVar27 < iVar26) {
      pcVar10 = pcVar10 + 1;
      cVar30 = cVar30 + '\x01';
      iVar20 = iVar35 - (short)(int)((float)(longlong)(int)(uVar9 * (int)*pcVar10) * 60.0 *
                                    0.0078125);
      if (iVar20 < 0) {
        iVar20 = -iVar20;
      }
      if (iVar20 < iVar22) {
        iVar22 = (int)(short)iVar20;
        iVar29 = iVar27;
      }
    }
  }
  bVar13 = *(byte *)((int)&stack0x00000048 + iVar29);
  if (*(byte *)(unaff_r4 + 0x25) < 5) {
    uVar18 = (uint)(byte)(*(byte *)(unaff_r4 + 0x25) + 1);
  }
  else {
    uVar18 = 1;
  }
  *(char *)(unaff_r4 + 0x25) = (char)uVar18;
  *(char *)(uVar18 + unaff_r4 + 0x25) =
       (char)(int)((float)(longlong)(int)(uVar9 * bVar13) * 60.0 * 0.0078125);
  if (*(char *)(unaff_r4 + 0x2a) == '\0') goto LAB_0c4448ca;
  pbVar28 = (byte *)(unaff_r4 + 0x25);
  pbVar16 = &stack0x00000048;
  fVar39 = 0.0;
  _bStack00000048 = 0;
  in_stack_0000004c = in_stack_0000004c & 0xff00;
  pbVar11 = pbVar16;
  pbVar19 = pbVar28;
  do {
    pbVar19 = pbVar19 + 1;
    fVar39 = fVar39 + (float)*pbVar19;
    *pbVar11 = *pbVar19;
    pbVar11 = pbVar11 + 1;
  } while ((byte *)(unaff_r4 + 0x2a) != pbVar19);
  fVar37 = (float)(longlong)(int)(_bStack00000048 & 0xff) - fVar39 / 5.0;
  iVar35 = 0;
  fVar37 = fVar37 * fVar37;
  do {
    pbVar16 = pbVar16 + 1;
    bVar13 = *pbVar16;
    iVar26 = (int)(char)iVar35;
    do {
      iVar29 = iVar26;
      if (*(byte *)((int)&stack0x00000048 + iVar26) <= bVar13) break;
      iVar29 = (int)(char)((char)iVar26 + -1);
      *(byte *)((int)&stack0x00000048 + iVar26 + 1) = *(byte *)((int)&stack0x00000048 + iVar26);
      iVar26 = iVar29;
    } while (iVar29 != -1);
    fVar40 = (float)bVar13 - fVar39 / 5.0;
    iVar35 = iVar35 + 1;
    fVar37 = fVar37 + fVar40 * fVar40;
    *(byte *)((int)&stack0x00000048 + (int)(char)((char)iVar29 + '\x01')) = bVar13;
  } while (iVar35 != 4);
  *(ushort *)(unaff_r4 + 0x2c) = (ushort)uStack00000049._1_1_;
  fVar39 = (float)func_0x0c487eb0(fVar37 / 5.0);
  bVar36 = false;
  bVar34 = 0;
  bVar33 = 0;
  cVar32 = '\0';
  cVar31 = '\0';
  bVar23 = 0;
  bVar13 = 0;
  cVar8 = '\0';
  cVar30 = '\0';
  cVar14 = '\0';
  _bStack00000048 = 0;
  in_stack_0000004c = 0;
  bVar3 = false;
  bVar4 = false;
  bVar5 = false;
  bVar6 = false;
  bVar7 = false;
  cVar17 = '\0';
  do {
    pbVar28 = pbVar28 + 1;
    bVar2 = *pbVar28;
    if (bVar2 < 0x33) {
      cVar17 = cVar17 + '\x01';
      bVar7 = true;
    }
    else if (bVar2 < 0x47) {
      cVar14 = cVar14 + '\x01';
      bVar6 = true;
    }
    else if (bVar2 < 0x5b) {
      cVar30 = cVar8 + '\x01';
      bVar5 = true;
      cVar8 = cVar30;
    }
    else if (bVar2 < 0x6f) {
      bVar13 = bVar23 + 1;
      bVar4 = true;
      bVar23 = bVar13;
    }
    else if (bVar2 < 0x83) {
      cVar31 = cVar32 + '\x01';
      bVar3 = true;
      cVar32 = cVar31;
    }
    else {
      bVar33 = bVar34 + 1;
      bVar36 = true;
      bVar34 = bVar33;
    }
  } while (pbVar28 != (byte *)(unaff_r4 + 0x2a));
  if (bVar36) {
    in_stack_0000004c = (ushort)bVar33 << 8;
  }
  if (bVar3) {
    in_stack_0000004c = CONCAT11(in_stack_0000004c._1_1_,cVar31);
  }
  if (bVar4) {
    _bStack00000048 = (uint)bVar13 << 0x18;
  }
  if (bVar5) {
    _bStack00000048 = (uint)CONCAT11(uStack00000049._2_1_,cVar30) << 0x10;
  }
  if (bVar6) {
    _bStack00000048 = (uint)CONCAT21(uStack00000049._1_2_,cVar14) << 8;
  }
  if (bVar7) {
    _bStack00000048 = CONCAT31(uStack00000049,cVar17);
  }
  cVar30 = '\x06';
  fVar37 = 0.0;
  pbVar16 = &stack0x00000048;
  do {
    if (*pbVar16 != 0) {
      fVar40 = (float)*pbVar16 / 5.0;
      uVar12 = func_0x0c486028(fVar40);
      uVar38 = func_0x0c48f1e8(uVar12);
      uVar42 = func_0x0c486028(-fVar40);
      uVar42 = func_0x0c4860d8((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),(int)uVar38,
                               (int)((ulonglong)uVar38 >> 0x20));
      uVar38 = func_0x0c48f1e8(0);
      uVar38 = func_0x0c48632c((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),(int)uVar38,
                               (int)((ulonglong)uVar38 >> 0x20));
      pbVar28 = (byte *)uVar38;
      uVar42 = func_0x0c486028(fVar37);
      func_0x0c485d6c(pbVar28,(int)((ulonglong)uVar38 >> 0x20),(int)uVar42,
                      (int)((ulonglong)uVar42 >> 0x20));
      fVar37 = (float)func_0x0c4866c8();
    }
    cVar30 = cVar30 + -1;
    pbVar16 = pbVar16 + 1;
  } while (cVar30 != '\0');
  fVar39 = (float)func_0x0c3f0ad4(fVar39 * 0.1 + fVar37 * 0.9,*(undefined4 *)(unaff_r4 + 0x250));
  if (((int)((uint)(fVar39 < 0.28) << 0x1f) < 0) &&
     (fVar41 != 12000.0 && fVar41 < 12000.0 == NAN(fVar41))) {
    uVar12 = 1;
  }
  else {
    uVar12 = 0;
  }
  func_0x0c40a9fe(*(undefined4 *)(unaff_r4 + 0x218),uVar12);
  func_0x0c40a9fe(*(undefined4 *)(unaff_r4 + 0x21c));
  func_0x0c40a9fe(*(undefined4 *)(unaff_r4 + 0x220),fVar39 != 1.8 && fVar39 < 1.8 == NAN(fVar39));
  iVar35 = (uint)(fVar41 < 1300.0) << 0x1f;
  if (-1 < iVar35) {
    pbVar28 = (byte *)0x0;
  }
  if (iVar35 < 0) {
    pbVar28 = (byte *)(uint)*(ushort *)(unaff_r4 + 0x30);
  }
  if (iVar35 < 0) {
    pbVar28 = (byte *)((uint)(pbVar28 + 1) & 0xffff);
  }
  *(short *)(unaff_r4 + 0x30) = (short)pbVar28;
  if ((*(char *)(unaff_r4 + 0x20) == '\0') && (0x11 < *(ushort *)(*(int *)(unaff_r4 + 0x218) + 2)))
  {
    *(undefined1 *)(unaff_r4 + 0x20) = 1;
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    bVar36 = 0x4a < *(ushort *)(*unaff_r5 + 4);
  }
  else {
    bVar36 = 0x95 < *(ushort *)(*unaff_r5 + 4);
  }
  fVar41 = 0.75;
  if (bVar36) {
    fVar41 = 0.6;
  }
  bStack00000028 = (0.0 < fVar41 * 15.0) * (char)(int)(fVar41 * 15.0);
  uVar1 = *(ushort *)(*(int *)(unaff_r4 + 0x21c) + 2);
  bVar36 = bStack00000028 <= uVar1;
  if (bVar36) {
    uVar24 = *(ushort *)(unaff_r4 + 0x2e);
  }
  else {
    uVar24 = 0;
  }
  *(bool *)(unaff_r4 + 0x21) = bVar36;
  if (bVar36) {
    uVar24 = uVar24 + 1;
  }
  *(ushort *)(unaff_r4 + 0x2e) = uVar24;
  if ((bStack00000028 <= uVar1) &&
     ((char)unaff_r5[5] == '\0' && *(char *)((int)unaff_r5 + 0x1b) == '\0')) {
    cVar30 = *(char *)(unaff_r4 + 0x20);
    iVar35 = *unaff_r5;
    if ((cVar30 == '\0') &&
       (((iVar26 = func_0x0c40a998(), iVar26 != 0 || (0x27 < uVar24)) ||
        (0x117 < *(short *)(iVar35 + 0x44))))) {
      func_0x0c486a24(*(undefined4 *)(iVar35 + 0x48),*(undefined4 *)(iVar35 + 0x4c),1000,0);
      func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r4 + 0x3c),1000,0);
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c770706,0x45);
LAB_0c444818:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c44481e:
      FUN_0c443474();
    }
    else {
      bStack00000028 = (0.0 < fVar41 * 30.0) * (char)(int)(fVar41 * 30.0);
      if ((ushort)bStack00000028 <= *(ushort *)(*(int *)(unaff_r4 + 0x220) + 2)) {
        iVar26 = func_0x0c40a998();
        if (((iVar26 == 0) && (uVar24 < 0x5b)) &&
           (iVar26 = *unaff_r5, *(short *)(iVar26 + 0x44) < 0x118)) {
          uVar9 = *(uint *)(iVar26 + 0x48);
          if (((uVar9 == 0 && *(int *)(iVar26 + 0x4c) == 0) ||
              (uVar18 = *(int *)(iVar26 + 0x4c) + (uint)(0xfffb6c1f < uVar9),
              uVar18 <= *(uint *)(iVar26 + 0x7c) &&
              (uint)(*(uint *)(iVar26 + 0x78) <= uVar9 + 300000) <=
              uVar18 - *(uint *)(iVar26 + 0x7c))) || (cVar30 != '\0')) goto LAB_0c444a6e;
        }
        func_0x0c486a24(*(undefined4 *)(iVar35 + 0x48),*(undefined4 *)(iVar35 + 0x4c),1000,0);
        func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r4 + 0x3c),1000,0);
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c76456c,0x2c770740,0x45);
        goto LAB_0c444818;
      }
LAB_0c444a6e:
      if ((*(char *)(iVar35 + 8) == '\0') && ((byte *)0x27 < pbVar28)) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c76456c,0x2c77077d,0x45);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        goto LAB_0c44481e;
      }
    }
    if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
      *(undefined1 *)((int)unaff_r5 + 0x17) = 0;
      *(int *)(unaff_r4 + 0x58) = unaff_r6 - *(int *)(unaff_r4 + 0x50);
    }
  }
  cVar30 = *(char *)((int)unaff_r5 + 0x1b);
  cVar17 = *(char *)((int)unaff_r5 + 0x19);
  if (cVar30 == '\0') {
    if (((cVar17 == '\0') && ((char)unaff_r5[5] == '\0')) &&
       (*(char *)(unaff_r5[1] + 0x638) != '\x01')) {
      *(undefined2 *)(unaff_r5[1] + 0x638) = 0x101;
      *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
      (*(code *)unaff_r5[0x14])(1);
      func_0x0c18b3e0(4,0x2c76456c,0x2c770854,0x45);
      unaff_r5[0x10] = unaff_r6;
      unaff_r5[0x11] = unaff_r11;
      *(undefined1 *)(unaff_r5 + 5) = 1;
    }
    *(undefined2 *)(unaff_r4 + 0x2c) = 0xfc18;
    goto LAB_0c4448ca;
  }
  if (cVar17 == '\x01') {
    iVar35 = unaff_r5[7];
    if (((*(char *)(unaff_r4 + 0x20) != '\0') || (iVar26 = func_0x0c40a998(), iVar26 == 0)) ||
       (*(char *)(unaff_r5[1] + 0xf) != '\0')) {
      if (((char)iVar35 == '\x01') && (0xe < *(ushort *)(*(int *)(unaff_r4 + 0x220) + 2))) {
        *(undefined1 *)(unaff_r5 + 7) = 0;
        func_0x0c18b3e0(4,0x2c76456c,0x2c77083a,0x45);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      }
      goto LAB_0c4448ca;
    }
    if (((char)iVar35 != '\0') ||
       (fVar41 = (float)((uint)(cVar30 == '\x01') * 0x3ee66666 +
                        (uint)(cVar30 != '\x01') * 0x3f0ccccd) * 15.0,
       bStack00000028 = (0.0 < fVar41) * (char)(int)fVar41,
       *(ushort *)(*(int *)(unaff_r4 + 0x21c) + 2) < (ushort)bStack00000028)) goto LAB_0c4448ca;
    func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r4 + 0x3c),1000,0);
    func_0x0c486a24();
    func_0x0c18b3e0(4,0x2c76456c,0x2c7707a9,0x45);
    uVar21 = 2;
  }
  else {
    if (cVar17 != '\x02') goto LAB_0c4448ca;
    fVar41 = (float)((uint)(cVar30 == '\x01') * 0x3f000000 + (uint)(cVar30 != '\x01') * 0x3f19999a);
    bStack00000028 = (0.0 < fVar41 * 15.0) * (char)(int)(fVar41 * 15.0);
    if (((*(ushort *)(*(int *)(unaff_r4 + 0x21c) + 2) < (ushort)bStack00000028) ||
        (*(char *)(unaff_r5[1] + 0x10) != '\x01')) || (*(ushort *)(unaff_r5[1] + 0x5c2) < 3)) {
      bStack00000028 = (0.0 < fVar41 * 30.0) * (char)(int)(fVar41 * 30.0);
      if (((*(ushort *)(*(int *)(unaff_r4 + 0x220) + 2) < (ushort)bStack00000028) ||
          (*(char *)(unaff_r5[1] + 0x10) != '\x01')) || (*(ushort *)(unaff_r5[1] + 0x5c2) < 3)) {
        if ((*(char *)(unaff_r4 + 0x20) == '\x01') ||
           (fVar41 = (fVar41 - 0.1) * 25.0, bStack00000028 = (0.0 < fVar41) * (char)(int)fVar41,
           (ushort)bStack00000028 <= *(ushort *)(*(int *)(unaff_r4 + 0x218) + 2))) {
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c77081a,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          *(undefined1 *)(unaff_r5 + 7) = 1;
        }
        goto LAB_0c4448ca;
      }
      func_0x0c486a24();
      uVar12 = 0x2c7707fa;
    }
    else {
      func_0x0c486a24();
      uVar12 = 0x2c7707da;
    }
    func_0x0c18b3e0(4,0x2c76456c,uVar12,0x45);
    uVar21 = 0;
  }
  *(undefined1 *)((int)unaff_r5 + 0x19) = uVar21;
LAB_0c4448ca:
  if (0x27 < *(byte *)(unaff_r4 + 0x24)) {
    uVar9 = (uint)*(byte *)(unaff_r4 + 0x24) - (uint)*(ushort *)(unaff_r4 + 0x238);
    *(char *)(unaff_r4 + 0x24) = (char)uVar9;
    func_0x0c474dc0(unaff_r4 + 0x5c,unaff_r4 + 0x5c + (uint)*(ushort *)(unaff_r4 + 0x238) * 4,
                    (uVar9 & 0xff) << 2);
  }
  return 0;
}


