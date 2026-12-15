// FUN_0c0cf850 @ 0xc0cf850  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0c7ade) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b00) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b1a) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b20) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b3a) */

void FUN_0c0cf850(void)

{
  uint *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  short sVar14;
  uint uVar15;
  undefined4 *unaff_r4;
  uint *puVar16;
  undefined8 *unaff_r5;
  float *pfVar17;
  char *pcVar19;
  float *pfVar20;
  float unaff_r8;
  int iVar21;
  int iVar22;
  undefined4 uVar23;
  uint unaff_r10;
  uint unaff_r11;
  bool bVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  ulonglong unaff_d8;
  float fVar29;
  float unaff_s18;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  uint in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  uint in_stack_00000040;
  float in_stack_0000005c;
  float *pfVar18;
  
  uVar25 = func_0x0c0eec84(unaff_r4[0x20],2);
  uVar30 = func_0x0c0eeb94(uVar25);
  uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
  uVar26 = func_0x0c0eec84(unaff_r4[0x21],2);
  uVar31 = func_0x0c0eeb94(uVar26);
  uVar23 = (undefined4)((ulonglong)uVar31 >> 0x20);
  uVar32 = func_0x0c0eebec(*(undefined4 *)unaff_r5,*(undefined4 *)((int)unaff_r5 + 4),
                           in_stack_00000028,in_stack_0000002c);
  *unaff_r5 = uVar32;
  uVar32 = func_0x0c0eebec(unaff_r4[0x2b2],unaff_r4[0x2b3],(int)uVar30,uVar9);
  *(undefined8 *)(unaff_r4 + 0x2b2) = uVar32;
  uVar32 = func_0x0c0eebec(unaff_r4[0x2b4],unaff_r4[0x2b5],(int)uVar31,uVar23);
  *(undefined8 *)(unaff_r4 + 0x2b4) = uVar32;
  uVar32 = func_0x0c0eeaec(in_stack_00000028,in_stack_0000002c);
  uVar32 = func_0x0c0eebec(unaff_r4[0x2b6],unaff_r4[0x2b7],(int)uVar32,
                           (int)((ulonglong)uVar32 >> 0x20));
  *(undefined8 *)(unaff_r4 + 0x2b6) = uVar32;
  uVar30 = func_0x0c0eeaec((int)uVar30,uVar9);
  uVar30 = func_0x0c0eebec(unaff_r4[0x2b8],unaff_r4[0x2b9],(int)uVar30,
                           (int)((ulonglong)uVar30 >> 0x20));
  *(undefined8 *)(unaff_r4 + 0x2b8) = uVar30;
  uVar30 = func_0x0c0eeaec((int)uVar31,uVar23);
  uVar30 = func_0x0c0eebec(unaff_r4[0x2ba],unaff_r4[699],(int)uVar30,
                           (int)((ulonglong)uVar30 >> 0x20));
  *(undefined8 *)(unaff_r4 + 0x2ba) = uVar30;
  cVar2 = *(char *)(unaff_r4 + 0x2c5);
  if (cVar2 == '\0') {
    unaff_r4[700] = unaff_r8;
    unaff_r4[0x2bd] = uVar25;
    unaff_r4[0x2be] = uVar26;
  }
  pfVar6 = &stack0x0000005c;
  pfVar20 = (float *)(unaff_r4 + 0x2bf);
  pfVar17 = (float *)(unaff_r4 + 700);
  do {
    pfVar18 = pfVar17 + 1;
    fVar28 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    fVar28 = fVar28 - *pfVar17;
    pfVar17[3] = pfVar17[3] + fVar28;
    pfVar17[6] = pfVar17[6] + fVar28 * fVar28;
    pfVar17 = pfVar18;
  } while (pfVar20 != pfVar18);
  *(char *)(unaff_r4 + 0x2c5) = cVar2 + '\x01';
  if (0x3b < (byte)(cVar2 + 1U)) {
    unaff_d8 = unaff_d8 & 0xffffffff00000000;
    pfVar6 = pfVar20;
    do {
      pfVar17 = pfVar6 + 1;
      fVar28 = pfVar6[3] / 60.0 + -(*pfVar6 / 60.0) * (*pfVar6 / 60.0);
      if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
        fVar28 = -fVar28;
      }
      fVar28 = (float)func_0x0c0eec0c(fVar28);
      uVar9 = (undefined4)(unaff_d8 >> 0x20);
      fVar28 = (float)unaff_d8 + fVar28 * 1000.0;
      unaff_d8 = CONCAT44(uVar9,fVar28);
      pfVar6 = pfVar17;
    } while ((float *)(unaff_r4 + 0x2c2) != pfVar17);
    if (fVar28 == 65535.0 || fVar28 < 65535.0 != NAN(fVar28)) {
      unaff_d8 = CONCAT44(uVar9,(uint)(0.0 < fVar28) * (int)fVar28);
    }
    *(undefined2 *)((int)unaff_r4 + 0xb16) = *(undefined2 *)(unaff_r4 + 0x2c6);
    *(undefined2 *)(unaff_r4 + 0x2c6) = *(undefined2 *)((int)unaff_r4 + 0xb1a);
    if (fVar28 == 65535.0 || fVar28 < 65535.0 != NAN(fVar28)) {
      uVar13 = (undefined2)unaff_d8;
    }
    else {
      uVar13 = 0xffff;
    }
    *(undefined2 *)((int)unaff_r4 + 0xb1a) = uVar13;
    if (*(char *)((int)unaff_r4 + 0xb15) != -1) {
      *(char *)((int)unaff_r4 + 0xb15) = *(char *)((int)unaff_r4 + 0xb15) + '\x01';
    }
    *(undefined1 *)(unaff_r4 + 0x2c5) = 0;
    func_0x0c0eea04(pfVar20,0,0x18);
  }
  if ((*(char *)(unaff_r4 + 0x275) == '\x02') && (uVar7 = unaff_r4[0x276], 4 < uVar7)) {
    uVar15 = (uVar7 - 3) - (uint)*(ushort *)(unaff_r4 + 0x2d3);
    pfVar6 = (float *)(unaff_r4 + 0x2d8);
    fVar29 = (float)(unaff_d8 >> 0x20);
    fVar28 = *pfVar6 / (float)(longlong)(int)uVar15;
    if (uVar7 < 0xb) {
      fVar28 = unaff_s18 - fVar28;
      if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
        uVar15 = (uint)(fVar28 != -0.3 && fVar28 < -0.3 == NAN(fVar28));
      }
      else {
        iVar8 = (uint)(fVar28 < 0.3) << 0x1f;
        if (iVar8 < 0) {
          uVar15 = 1;
        }
        if (-1 < iVar8) {
          uVar15 = 0;
        }
      }
      if (uVar15 != 0) {
        *pfVar6 = unaff_s18 + *pfVar6;
        unaff_r4[0x2d9] = (float)unaff_r4[0x2d9] + fVar29;
      }
    }
    else {
      pfVar17 = (float *)(unaff_r4 + 0x2d9);
      fVar27 = *pfVar17 / (float)(longlong)(int)uVar15 + -fVar28 * fVar28;
      if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
        fVar27 = -fVar27;
      }
      fVar27 = (float)func_0x0c0eec0c(fVar27);
      fVar28 = fVar28 + fVar27 * 4.0;
      if ((unaff_s18 == fVar28 || unaff_s18 < fVar28 != (NAN(unaff_s18) || NAN(fVar28))) ||
         (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28))) {
        *pfVar6 = *pfVar6 + unaff_s18;
        *pfVar17 = *pfVar17 + fVar29;
      }
      else {
        *(short *)(unaff_r4 + 0x2d3) = *(short *)(unaff_r4 + 0x2d3) + 1;
        unaff_r4[0x2d4] = unaff_r4[0x2d6];
        unaff_r4[0x2d5] = unaff_r4[0x2d7];
        unaff_r4[0x2d6] = unaff_r11;
        unaff_r4[0x2d7] = unaff_r10;
      }
    }
  }
  if ((in_stack_00000024 == 2) && (*(ushort *)(unaff_r4[0x3ac] + 0x272) < 0x46)) {
    iVar8 = unaff_r4[0x3a3];
    uVar7 = *(uint *)(iVar8 + 0x140);
    if (uVar7 != 0 || *(int *)(iVar8 + 0x144) != 0) {
      *(uint *)(iVar8 + 0x140) = uVar7 + 1;
      *(uint *)(iVar8 + 0x144) = *(int *)(iVar8 + 0x144) + (uint)(0xfffffffe < uVar7);
    }
  }
  if (*(char *)(unaff_r4 + 3) == '\0') {
    FUN_0c0c6dcc();
    func_0x0c0eea3c(0,unaff_r4[0x24]);
    func_0x0c0eea3c(0,unaff_r4[0x23]);
    func_0x0c0eea3c(0,unaff_r4[0x2c8]);
    func_0x0c0eea3c(0,unaff_r4[0x2c9]);
    func_0x0c0eea3c(0,unaff_r4[0x2d2]);
    func_0x0c0eea3c(0,unaff_r4[0x2cf]);
    func_0x0c0eea3c(0,unaff_r4[0x2d0]);
    func_0x0c0eea3c(0,unaff_r4[0x2d1]);
    *(undefined2 *)(unaff_r4 + 0x2d3) = 0;
    unaff_r4[0x276] = 1;
    FUN_0c0c7264();
  }
  else {
    *(char *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x251) + 0x958) =
         *(char *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x251) + 0x958) + -1;
    *(char *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x247) + 0x95b) =
         *(char *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x247) + 0x95b) + -1;
    *(char *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x238) + 0x95e) =
         *(char *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x238) + 0x95e) + -1;
    *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x20b) * 2 + 0x962) =
         *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x20b) * 2 + 0x962) + -1;
    *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x1c0) * 2 + 0x968) =
         *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x1c0) * 2 + 0x968) + -1;
    *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x175) * 2 + 0x96e) =
         *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x175) * 2 + 0x96e) + -1;
    *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x12a) * 2 + 0x974) =
         *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x12a) * 2 + 0x974) + -1;
    *(char *)((int)unaff_r4 + in_stack_00000024 + 0x958) =
         *(char *)((int)unaff_r4 + in_stack_00000024 + 0x958) + '\x01';
    *(char *)((int)unaff_r4 + in_stack_00000024 + 0x95b) =
         *(char *)((int)unaff_r4 + in_stack_00000024 + 0x95b) + '\x01';
    *(char *)((int)unaff_r4 + in_stack_00000024 + 0x95e) =
         *(char *)((int)unaff_r4 + in_stack_00000024 + 0x95e) + '\x01';
    *(short *)((int)unaff_r4 + in_stack_00000024 * 2 + 0x962) =
         *(short *)((int)unaff_r4 + in_stack_00000024 * 2 + 0x962) + 1;
    *(short *)((int)unaff_r4 + in_stack_00000024 * 2 + 0x968) =
         *(short *)((int)unaff_r4 + in_stack_00000024 * 2 + 0x968) + 1;
    *(short *)((int)unaff_r4 + in_stack_00000024 * 2 + 0x96e) =
         *(short *)((int)unaff_r4 + in_stack_00000024 * 2 + 0x96e) + 1;
    *(short *)((int)unaff_r4 + in_stack_00000024 * 2 + 0x974) =
         *(short *)((int)unaff_r4 + in_stack_00000024 * 2 + 0x974) + 1;
    func_0x0c0eec8c(unaff_r4 + 0x12a,(int)unaff_r4 + 0x4a9,0x4af);
    *(char *)((int)unaff_r4 + 0x957) = (char)in_stack_00000024;
  }
  uVar7 = unaff_r4[0x266];
  if ((uVar7 == 0 && unaff_r4[0x267] == 0) ||
     (uVar15 = (uint)((ulonglong)uVar7 * 0xf8475800),
     uVar7 = unaff_r4[0x267] * -0x7b8a800 + uVar7 * 0xd +
             (int)((ulonglong)uVar7 * 0xf8475800 >> 0x20) + (0xe7a3afff < uVar15) + 0x1a3,
     uVar7 <= unaff_r10 && (uint)(unaff_r11 <= uVar15 + 0x185c5000) <= uVar7 - unaff_r10)) {
    if (*(char *)((int)unaff_r4 + 0xa12) != '\0') {
LAB_0c0d09b0:
      uVar12 = 0;
LAB_0c0cfc4c:
      *(undefined1 *)((int)unaff_r4 + 0xa12) = uVar12;
    }
  }
  else if (*(char *)((int)unaff_r4 + 0xa12) == '\0') {
    if ((*(ushort *)((int)unaff_r4 + 0xb3a) < 2) &&
       (((*(char *)(unaff_r4 + 0x275) == '\x02' && (0x77 < (uint)unaff_r4[0x276])) ||
        (fVar28 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x966) * 1000) / 300.0,
        0x352 < ((uint)(0.0 < fVar28) * (int)fVar28 & 0xffff))))) {
      uVar12 = 1;
      goto LAB_0c0cfc4c;
    }
  }
  else if (1 < *(ushort *)((int)unaff_r4 + 0xb3a)) goto LAB_0c0d09b0;
  uVar15 = unaff_r4[0x288];
  bVar24 = in_stack_00000024 == 2;
  *(char *)(unaff_r4 + 0x275) = (char)in_stack_00000024;
  uVar7 = in_stack_00000024;
  if (bVar24) {
    uVar7 = (uint)*(ushort *)((int)unaff_r4 + 0x97a);
  }
  sVar14 = (short)uVar7;
  if (bVar24) {
    sVar14 = sVar14 + 1;
  }
  if (bVar24) {
    *(short *)((int)unaff_r4 + 0x97a) = sVar14;
  }
  *(short *)(unaff_r4 + 0x25f) = *(short *)(unaff_r4 + 0x25f) + 1;
  uVar7 = (unaff_r10 - unaff_r4[0x289]) - (uint)(unaff_r11 < uVar15);
  if (uVar7 < 0x118 && (uint)(0x6592dfff < unaff_r11 - uVar15) <= uVar7 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x28a) = 1;
  }
  if ((in_stack_00000024 == 0) &&
     ((unaff_r4[0x289] == 0 && uVar15 == 0 ||
      (uVar7 < 0x8b || 0x8b - uVar7 < (uint)(unaff_r11 - uVar15 < 0xb2c97000))))) {
    unaff_r4[0x288] = unaff_r11;
    unaff_r4[0x289] = unaff_r10;
  }
  uVar7 = unaff_r4[0x260];
  iVar22 = unaff_r4[0x261];
  iVar8 = func_0x0c0eec04(unaff_r11 - uVar7,(unaff_r10 - iVar22) - (uint)(unaff_r11 < uVar7),
                          1000000000,0);
  if (iVar8 < 0) {
    func_0x0c0eec04(uVar7,iVar22,1000000000,0);
    func_0x0c0eec04();
    func_0x0c0eeacc(4,0x200a4ac2,0x200a60b4,(int)cRam2ce47c6c);
  }
  if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
    if (*(char *)((int)unaff_r4 + 0x9aa) == '\0') {
      unaff_r4[0x268] = unaff_r11;
      unaff_r4[0x269] = unaff_r10;
      unaff_r4[0x26a] = 0x10000;
      iVar8 = unaff_r4[0x3ac];
      *(uint *)(iVar8 + 0x290) = unaff_r11;
      *(uint *)(iVar8 + 0x294) = unaff_r10;
      unaff_r4[0x3b8] = 0;
      unaff_r4[0x3b9] = 0;
    }
    else if (*(short *)(unaff_r4 + 0x26a) != -1) {
      *(short *)(unaff_r4 + 0x26a) = *(short *)(unaff_r4 + 0x26a) + 1;
    }
  }
  else {
    unaff_r4[0x268] = 0;
    unaff_r4[0x269] = 0;
    unaff_r4[0x26a] = 0;
  }
  FUN_0c0c7590();
  if (*(char *)(unaff_r4 + 3) == '\0') {
LAB_0c0d0e8a:
    if (*(char *)((int)unaff_r4 + 0x97e) != '\x01') goto LAB_0c0d0d24;
    if (*(char *)((int)unaff_r4 + 0x9aa) == '\0') {
      unaff_r4[0x268] = unaff_r11;
      unaff_r4[0x269] = unaff_r10;
      unaff_r4[0x26a] = 0x10000;
      iVar8 = unaff_r4[0x3ac];
      *(uint *)(iVar8 + 0x290) = unaff_r11;
      *(uint *)(iVar8 + 0x294) = unaff_r10;
      unaff_r4[0x3b8] = 0;
      unaff_r4[0x3b9] = 0;
      if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') goto LAB_0c0d0ec8;
      goto LAB_0c0d0d32;
    }
  }
  else {
    FUN_0c0c804c();
    FUN_0c0c82c4();
    uVar15 = unaff_r10 + (0xe7a3afff < unaff_r11) + 0x1a3;
    uVar7 = unaff_r4[0x39f];
    if (uVar15 <= uVar7 && (uint)((uint)unaff_r4[0x39e] <= unaff_r11 + 0x185c5000) <= uVar15 - uVar7
       ) {
      func_0x0c0eec04(unaff_r4[0x39e],uVar7,1000000000,0);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a60cc,(int)cRam2ce47c6c);
      unaff_r4[0x39e] = 0;
      unaff_r4[0x39f] = 0;
    }
    if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
      if (*(char *)(unaff_r4 + 0x391) != '\0') {
        uVar7 = unaff_r4[0x39e];
        if ((uVar7 != 0 || unaff_r4[0x39f] != 0) &&
           (uVar15 = unaff_r4[0x39f] + 0x37 + (uint)(0x1ee29fff < uVar7),
           uVar15 <= unaff_r10 && (uint)(unaff_r11 <= uVar7 + 0xe11d6000) <= uVar15 - unaff_r10)) {
          *(undefined1 *)(unaff_r4 + 0x391) = 0;
          func_0x0c0eeacc(4,0x200a4ac2,0x200a60ed,(int)cRam2ce47c6c);
          if (*(char *)((int)unaff_r4 + 0x97e) != '\x01') goto LAB_0c0cfda4;
        }
      }
LAB_0c0d0a3a:
      if (*(char *)((int)unaff_r4 + 0xe39) == '\x03') {
LAB_0c0d0ab0:
        if (((*(char *)((int)unaff_r4 + 0x97e) == '\x01') &&
            (*(char *)(unaff_r4[5] + 0x4f0) == '\0')) && (*(char *)(unaff_r4 + 900) == '\x03')) {
          uVar7 = unaff_r4[0x382];
          if ((uVar7 != 0 || unaff_r4[899] != 0) &&
             (uVar15 = unaff_r4[899] + 0x8b + (uint)(0x4d368fff < uVar7),
             uVar15 <= unaff_r10 && (uint)(unaff_r11 <= uVar7 + 0xb2c97000) <= uVar15 - unaff_r10))
          {
            FUN_0c0c81a4();
          }
        }
      }
    }
    else {
LAB_0c0cfda4:
      if (*(char *)(unaff_r4 + 0x38e) != '\x01') goto LAB_0c0d0a3a;
      if ((((*(char *)(unaff_r4 + 0x39a) == '\0') && (*(char *)(unaff_r4 + 0x386) == '\x02')) &&
          (uVar7 = unaff_r4[0x397] + 0xd1 + (uint)(0x73d1d7ff < (uint)unaff_r4[0x396]),
          uVar7 <= unaff_r10 &&
          (uint)(unaff_r11 <= unaff_r4[0x396] + 0x8c2e2800) <= uVar7 - unaff_r10)) &&
         (*(char *)(unaff_r4 + 0x391) == '\0')) {
        if (*(char *)((int)unaff_r4 + 0xe69) == '\0') {
          func_0x0c0eec04();
          func_0x0c0eeacc(4,0x200a4ac2,0x200a610b,(int)cRam2ce47c6c);
          unaff_r4[0x398] = unaff_r11;
          unaff_r4[0x399] = unaff_r10;
          *(undefined1 *)((int)unaff_r4 + 0xe69) = 1;
        }
      }
      else {
        *(undefined1 *)((int)unaff_r4 + 0xe69) = 0;
        unaff_r4[0x398] = 0;
        unaff_r4[0x399] = 0;
      }
      if (*(char *)((int)unaff_r4 + 0xe39) == '\x03') {
        if ((*(char *)(unaff_r4 + 0x386) == '\x02') && (*(char *)((int)unaff_r4 + 0xe69) == '\0')) {
          uVar7 = unaff_r4[0x392];
          iVar8 = unaff_r4[0x393];
          if (*(char *)((int)unaff_r4 + 0xe3a) == '\x05') {
            uVar15 = iVar8 + 0xd + (uint)(0x7b8a7ff < uVar7);
            if (unaff_r10 <= uVar15 && (uint)(uVar7 + 0xf8475800 <= unaff_r11) <= unaff_r10 - uVar15
               ) goto LAB_0c0d0ab0;
            FUN_0c0c7fa0();
            uVar9 = 0x200a6154;
            iVar8 = (int)cRam2ce47c6c;
          }
          else {
            if (uVar7 != 0 || iVar8 != 0) {
              uVar15 = iVar8 + 0xd + (uint)(0x7b8a7ff < uVar7);
              bVar24 = uVar7 + 0xf8475800 <= unaff_r11;
              iVar8 = (unaff_r10 - uVar15) - (uint)!bVar24;
              if (unaff_r10 <= uVar15 && (uint)bVar24 <= unaff_r10 - uVar15) goto LAB_0c0d0ab0;
            }
            if ((code *)unaff_r4[0x390] != (code *)0x0) {
              *(undefined1 *)((int)unaff_r4 + 0xe3a) = 5;
              unaff_r4[0x392] = unaff_r11;
              unaff_r4[0x393] = unaff_r10;
              (*(code *)unaff_r4[0x390])(5,unaff_r4[0x394],iVar8);
            }
            uVar9 = 0x200a613c;
            iVar8 = (int)cRam2ce47c6c;
          }
LAB_0c0cfe60:
          func_0x0c0eeacc(4,0x200a4ac2,uVar9,iVar8);
          goto LAB_0c0d0a3a;
        }
        if ((*(char *)((int)unaff_r4 + 0xe3a) == '\x05') &&
           (uVar7 = unaff_r4[0x393] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x392]),
           uVar7 < unaff_r10 ||
           unaff_r10 - uVar7 < (uint)(unaff_r4[0x392] + 0xf8475800 <= unaff_r11))) {
          FUN_0c0c7fa0();
          uVar9 = 0x200a616c;
          iVar8 = (int)cRam2ce47c6c;
          goto LAB_0c0cfe60;
        }
        goto LAB_0c0d0ab0;
      }
      uVar7 = unaff_r4[0x261] + 0x1b + (uint)(0xf714fff < (uint)unaff_r4[0x260]);
      if (uVar7 < unaff_r10 || unaff_r10 - uVar7 < (uint)(unaff_r4[0x260] + 0xf08eb000 <= unaff_r11)
         ) {
        iVar8 = FUN_0c0c8238();
        if (iVar8 != 0) {
          iVar8 = (int)cRam2ce47c6c;
          uVar9 = 0x200a6124;
          goto LAB_0c0cfe60;
        }
        goto LAB_0c0d0a3a;
      }
    }
    if (*(char *)((int)unaff_r4 + 0xd) != '\0') {
      unaff_r4[0x272] = unaff_r4[0x272] + 1;
    }
    switch(*(undefined1 *)((int)unaff_r4 + 0x97e)) {
    case 1:
      iVar8 = 0;
code_r0x0c0d0b78:
      unaff_r4[0x274] = iVar8;
      break;
    case 2:
      unaff_r4[0x271] = unaff_r4[0x271] + 1;
      if (*(char *)(unaff_r4 + 0x275) == '\x02') {
        unaff_r4[0x273] = unaff_r4[0x273] + 1;
      }
      break;
    case 3:
      unaff_r4[0x271] = unaff_r4[0x271] + 1;
      if (*(char *)(unaff_r4 + 0x275) == '\x02') {
        unaff_r4[0x273] = unaff_r4[0x273] + 1;
        if ((uint)unaff_r4[0x285] < (uint)unaff_r4[0x276]) {
          unaff_r4[0x285] = unaff_r4[0x276];
        }
      }
      else if ((*(char *)(unaff_r4 + 0x275) == '\0') && (unaff_r4[0x276] == 1)) {
        iVar8 = unaff_r4[0x274] + 1;
        goto code_r0x0c0d0b78;
      }
      break;
    case 4:
      break;
    default:
      func_0x0c0eeacc(4,0x200a4ac2,0x200a6188,(int)cRam2ce47c6c);
    }
    if ((*(byte *)((int)unaff_r4 + 0x97e) - 2 < 2) &&
       ((*(char *)((int)unaff_r4 + 0xde1) == '\x01' || (*(char *)((int)unaff_r4 + 0xde3) == '\x01'))
       )) {
      if ((*(char *)(unaff_r4[0x3a3] + 0x138) != '\x03') && (unaff_r4[9] != 0)) {
        func_0x0c0eec04();
        func_0x0c0eeacc(4,0x200a4ac2,0x200a619b,(int)cRam2ce47c6c);
        *(undefined1 *)(unaff_r4[0x3a3] + 0x138) = 3;
        (*(code *)unaff_r4[9])();
        if (1 < *(byte *)((int)unaff_r4 + 0x97e) - 2) goto LAB_0c0d0c1a;
      }
      if (((*(char *)((int)unaff_r4 + 0xde1) == '\x01') &&
          (iVar8 = unaff_r4[0x3a3], *(char *)(iVar8 + 0x138) == '\x03')) &&
         (*(int *)(iVar8 + 0x130) == 0 && *(int *)(iVar8 + 0x134) == 0)) {
        uVar30 = func_0x0c0eec04();
        *(undefined8 *)(iVar8 + 0x130) = uVar30;
        func_0x0c0eeacc(4,0x200a4ac2,0x200a61cf,(int)cRam2ce47c6c);
      }
    }
LAB_0c0d0c1a:
    switch(*(undefined1 *)((int)unaff_r4 + 0xde5)) {
    case 0:
      FUN_0c0ccc4c();
      break;
    case 1:
    case 3:
      FUN_0c0cd1e4();
      break;
    case 2:
      FUN_0c0cd88c();
      break;
    default:
      func_0x0c0eeacc(4,0x200a4ac2,0x200a61f8,(int)cRam2ce47c6c);
    }
    if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
      fVar28 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 600) * 1000) / 120.0;
      uVar15 = (uint)(0.0 < fVar28) * (int)fVar28 & 0xffff;
      uVar7 = 1;
      if ((*(char *)((int)unaff_r4 + 0xde1) == '\x01') &&
         (uVar7 = in_stack_00000040, *(char *)((int)unaff_r4 + 0xe) == '\0')) {
        if (uVar15 < 0x96) {
          uVar7 = 1;
        }
        else {
          uVar7 = (uint)(*(char *)((int)unaff_r4 + 0xde5) == '\0');
        }
      }
      in_stack_00000040 = uVar7;
      if (*(byte *)(unaff_r4[0x3a3] + 0x138) == 2) {
        if (((*(char *)((int)unaff_r4 + 0xde1) == '\x01') &&
            (*(char *)((int)unaff_r4 + 0xde5) != '\0')) && (0x352 < uVar15)) {
          if (unaff_r4[9] != 0) {
            FUN_0c0d2b28(unaff_r4[5]);
            (*(code *)unaff_r4[9])(4);
            *(undefined1 *)(unaff_r4[0x3a3] + 0x138) = 4;
            uVar30 = func_0x0c0eec04();
            iVar8 = unaff_r4[0x3a3];
            if (*(int *)(iVar8 + 0x130) == 0 && *(int *)(iVar8 + 0x134) == 0) {
              *(undefined8 *)(iVar8 + 0x130) = uVar30;
            }
            func_0x0c0eeacc(4,0x200a4ac2,0x200a620c,(int)cRam2ce47c6c);
          }
        }
        else if (in_stack_00000040 != 0) goto LAB_0c0d12a2;
      }
      else if (in_stack_00000040 != 0) {
        if (2 < *(byte *)(unaff_r4[0x3a3] + 0x138)) {
          func_0x0c0eec04();
          func_0x0c0eeacc(4,0x200a4ac2,0x200a623f,(int)cRam2ce47c6c);
          if ((code *)unaff_r4[9] != (code *)0x0) {
            (*(code *)unaff_r4[9])(2);
          }
          *(undefined1 *)(unaff_r4[0x3a3] + 0x138) = 2;
        }
LAB_0c0d12a2:
        if (*(int *)(unaff_r4[0x3a3] + 0x130) != 0 || *(int *)(unaff_r4[0x3a3] + 0x134) != 0) {
          func_0x0c0eec04();
          func_0x0c0eeacc(4,0x200a4ac2,0x200a626b,(int)cRam2ce47c6c);
          FUN_0c0c729c(unaff_r4[0x3a3]);
        }
      }
      iVar8 = unaff_r4[0x3a3];
      if (((*(char *)(iVar8 + 0x138) == '\x04') && (*(char *)((int)unaff_r4 + 0xde1) == '\x01')) &&
         (*(int *)(iVar8 + 0x130) == 0 && *(int *)(iVar8 + 0x134) == 0)) {
        uVar30 = func_0x0c0eec04();
        *(undefined8 *)(iVar8 + 0x130) = uVar30;
        func_0x0c0eeacc(4,0x200a4ac2,0x200a628a,(int)cRam2ce47c6c);
      }
      goto LAB_0c0d0e8a;
    }
LAB_0c0d0d24:
    unaff_r4[0x268] = 0;
    unaff_r4[0x269] = 0;
    unaff_r4[0x26a] = 0;
LAB_0c0d0d32:
    FUN_0c0ced34();
  }
LAB_0c0d0ec8:
  FUN_0c0c6e90();
  unaff_r4[0x1b] = 0;
  *(undefined1 *)(unaff_r4 + 0x1a) = 0;
  unaff_r4[0x1c] = 0;
  unaff_r4[0x1d] = 0;
  unaff_r4[0x1e] = 0;
  cVar2 = *(char *)((int)unaff_r4 + 0x11);
  *(undefined1 *)((int)unaff_r4 + 0x11) = 0;
  *(ushort *)(unaff_r4 + 6) = (ushort)*(byte *)(unaff_r4 + 3) + *(short *)(unaff_r4 + 6);
  uVar7 = 600;
  func_0x0c0eec04(*unaff_r4,unaff_r4[1],600,0);
  if ((uVar7 & 0xffff) == 0) {
    unaff_r4[0x2c] = unaff_r11;
    unaff_r4[0x2d] = unaff_r10;
    func_0x0c0eec8c(unaff_r4 + 0x26,unaff_r4 + 0x28,0x18);
    *(undefined2 *)((int)unaff_r4 + 0x316) = *(undefined2 *)(unaff_r4 + 6);
    *(short *)(unaff_r4 + 6) = (short)uVar7;
    func_0x0c0eec8c(unaff_r4 + 0xc4,(int)unaff_r4 + 0x312,6);
    (*pcRam200ef48c)(unaff_r4[0xc6]);
    cVar3 = *(char *)((int)unaff_r4 + 0x32b);
    unaff_r4[0xc6] = unaff_r4[199];
    unaff_r4[199] = unaff_r4[200];
    unaff_r4[200] = unaff_r4[0xc9];
    if (cVar3 != '\0') {
      iVar8 = (*pcRam200ef494)(cVar3);
      unaff_r4[200] = iVar8;
      if (iVar8 != 0) {
        func_0x0c0eea04(iVar8,0,cVar3);
        for (uVar7 = 0; uVar15 = uVar7 & 0xff, uVar15 < *(byte *)((int)unaff_r4 + 0x32b);
            uVar7 = uVar7 + 1) {
          *(undefined1 *)(unaff_r4[200] + uVar15) = *(undefined1 *)((int)unaff_r4 + uVar15 + 0x32c);
        }
      }
    }
    func_0x0c0eea04(unaff_r4 + 0xcb,0,0x78);
    (*pcRam200ef48c)(unaff_r4[0xe9]);
    cVar3 = *(char *)((int)unaff_r4 + 0x3b7);
    unaff_r4[0xe9] = unaff_r4[0xea];
    unaff_r4[0xea] = unaff_r4[0xeb];
    unaff_r4[0xeb] = unaff_r4[0xec];
    if (cVar3 != '\0') {
      iVar8 = (*pcRam200ef494)(cVar3);
      unaff_r4[0xeb] = iVar8;
      if (iVar8 != 0) {
        func_0x0c0eea04(iVar8,0,cVar3);
        for (bVar5 = 0; uVar7 = (uint)bVar5, uVar7 < *(byte *)((int)unaff_r4 + 0x3b7);
            bVar5 = bVar5 + 1) {
          *(undefined1 *)(unaff_r4[0xeb] + uVar7) = *(undefined1 *)((int)unaff_r4 + uVar7 + 0x3b8);
        }
      }
    }
    func_0x0c0eea04(unaff_r4 + 0xee,0,0xf0);
    if (*(byte *)(unaff_r4 + 0x275) < 4) {
      *(byte *)((int)unaff_r4 + 0x30f) =
           *(byte *)(unaff_r4 + 0x275) + *(char *)((int)unaff_r4 + 0x30f);
    }
    if ((*(char *)((int)unaff_r4 + 0xe) != '\0') && (*(char *)((int)unaff_r4 + 0xf) == '\0')) {
      FUN_0c0c79b4();
    }
    func_0x0c0eec8c(unaff_r4 + 0x2e,(int)unaff_r4 + 0x14e,0x1c2);
    func_0x0c0eea04((int)unaff_r4 + 0x27a,0,0x96);
    func_0x0c0eec8c(unaff_r4 + 0xca,(int)unaff_r4 + 0x329,3);
    func_0x0c0eec8c(unaff_r4 + 0xed,(int)unaff_r4 + 0x3b5,3);
    *(undefined1 *)((int)unaff_r4 + 0x32b) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x3b7) = 0;
  }
  else if (*(byte *)(unaff_r4 + 0x275) < 4) {
    uVar7 = (uVar7 & 0xffff) - 1;
    uVar15 = uVar7 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar15 + 0x27a) =
         (*(byte *)(unaff_r4 + 0x275) << (~((uVar7 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar15 + 0x27a);
  }
  iVar8 = unaff_r4[5];
  if ((*(char *)(iVar8 + 0x4f0) != '\0') && (*(char *)(unaff_r4 + 4) == '\0')) {
    uVar7 = *(uint *)(iVar8 + 0x500);
    uVar15 = *(uint *)(iVar8 + 0x504);
    if ((uVar7 != 0 || uVar15 != 0) &&
       ((uVar15 <= unaff_r10 && (uint)(unaff_r11 <= uVar7) <= uVar15 - unaff_r10 &&
        (uVar10 = (unaff_r10 - uVar15) - (uint)(unaff_r11 < uVar7),
        0x3de < uVar10 && (uint)(unaff_r11 - uVar7 < 0xdbc96801) <= 0x3df - uVar10)))) {
      func_0x0c0eec04(uVar7,uVar15,1000000000,0);
      func_0x0c0eec04();
      func_0x0c0eeacc(4,0x200a4ac2,0x200a62ab,(int)cRam2ce47c6c);
      *(undefined1 *)(unaff_r4 + 4) = 1;
      *(undefined1 *)((int)unaff_r4 + 0xf) = 0;
      if (unaff_r4[10] != 0) {
        FUN_0c0c9dc8();
        *(undefined1 *)(unaff_r4[5] + 0x4f0) = 0;
      }
    }
  }
  uVar30 = func_0x0c0eec04();
  uVar7 = (uint)((ulonglong)uVar30 >> 0x20);
  uVar15 = (uint)uVar30;
  if (*(char *)((int)unaff_r4 + 0xe) != '\0') {
    if (*(char *)((int)unaff_r4 + 0xde1) == '\x02') {
      uVar30 = func_0x0c0eec04();
      FUN_0c0d4080(unaff_r4[0x3a2],2,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
      uVar10 = (uint)*(ushort *)(unaff_r4[0x3a2] + 0x77a);
      if ((((uVar10 % 10 == 0) && (uVar10 != 0)) && (*(char *)(unaff_r4[5] + 0x4f0) != '\0')) &&
         (uVar10 = (uint)*(byte *)(unaff_r4[0x3a2] + 0x17ce), uVar10 == 0)) {
        do {
          iVar8 = unaff_r4[0x3a2] + uVar10;
          uVar10 = uVar10 + 1;
          *(undefined1 *)(iVar8 + 0x77c) =
               *(undefined1 *)((uint)*(ushort *)(unaff_r4[0x3a2] + 0x77a) + iVar8 + 0x66);
        } while (uVar10 != 10);
        FUN_0c0d2c9c(unaff_r4[5],0x14,1);
      }
    }
    if (((*(char *)((int)unaff_r4 + 0xf) != '\0') && (*(char *)(unaff_r4 + 4) == '\0')) &&
       (uVar10 = unaff_r4[0x267] + (uint)(0xffffffa9 < (uint)unaff_r4[0x266]),
       uVar10 <= uVar7 && (uint)(uVar15 <= unaff_r4[0x266] + 0x56) <= uVar10 - uVar7)) {
      *(undefined1 *)(unaff_r4 + 4) = 1;
      *(undefined1 *)((int)unaff_r4 + 0xf) = 0;
      *(undefined1 *)(unaff_r4[5] + 0x4f0) = 0;
      if (unaff_r4[10] != 0) {
        FUN_0c0c7134();
        func_0x0c0eeacc(2,0x200a4ac2,0x200a63f8,(int)cRam2ce47c6a);
        FUN_0c0c9dc8();
      }
      FUN_0c0c79b4();
    }
    if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
      uVar10 = unaff_r4[0x266];
      if (uVar10 == 0 && unaff_r4[0x267] == 0) {
        uVar10 = unaff_r4[0x260];
        if (uVar10 == 0 && unaff_r4[0x261] == 0) goto LAB_0c0d17ae;
        uVar11 = unaff_r4[0x261] + (uint)(0x34da3fff < uVar10) + 0x22e;
        bVar24 = uVar11 < unaff_r10 || unaff_r10 - uVar11 < (uint)(uVar10 + 0xcb25c000 <= unaff_r11)
        ;
      }
      else {
        uVar11 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar10);
        bVar24 = uVar11 < uVar7 || uVar7 - uVar11 < (uint)(uVar10 + 0x28 <= uVar15);
      }
      if (bVar24) {
        if (*(char *)((int)unaff_r4 + 0xf) == '\0') {
          FUN_0c0d2c9c(unaff_r4[5],9);
        }
        func_0x0c0eec04();
        func_0x0c0eec04(*(undefined4 *)(unaff_r4[0x3a2] + 0x60),
                        *(undefined4 *)(unaff_r4[0x3a2] + 100),1000,0);
        func_0x0c0eeacc(2,0x200a4ac2,0x200a6415,(int)cRam2ce47c6a);
        iVar8 = unaff_r4[0x3a2];
        *(undefined4 *)(iVar8 + 0x68) = *(undefined4 *)(iVar8 + 0x60);
        *(undefined4 *)(iVar8 + 0x6c) = *(undefined4 *)(iVar8 + 100);
        uVar30 = func_0x0c0eec04();
        *(undefined8 *)(unaff_r4[0x3a2] + 0x48) = uVar30;
        *(undefined1 *)(unaff_r4[0x3a2] + 0x26) = 0;
        *(undefined2 *)((int)unaff_r4 + 0xe) = 0;
        *(undefined1 *)(unaff_r4 + 4) = 0;
        *(undefined1 *)((int)unaff_r4 + 0x13) = 0;
        unaff_r4[0x3a0] = 0;
        unaff_r4[0x3a1] = 0;
        if (2 < *(byte *)(unaff_r4[0x3a3] + 0x138)) {
          func_0x0c0eeacc(4,0x200a4ac2,0x200a6446,(int)cRam2ce47c6c);
          if ((code *)unaff_r4[9] != (code *)0x0) {
            (*(code *)unaff_r4[9])(2);
          }
          *(undefined1 *)(unaff_r4[0x3a3] + 0x138) = 2;
        }
        iVar8 = unaff_r4[0x3a3];
        if (*(int *)(iVar8 + 0x130) == 0 && *(int *)(iVar8 + 0x134) == 0) {
          return;
        }
        *(undefined4 *)(iVar8 + 0x130) = 0;
        *(undefined4 *)(iVar8 + 0x134) = 0;
        *(undefined2 *)(iVar8 + 300) = 0;
        *(undefined1 *)(iVar8 + 0x139) = 1;
        FUN_0c0c1d48(iVar8,0,300);
        func_0x0c0eeacc(4,0x200a4ac2,0x200a4aac,(int)cRam2ce47c6c);
        return;
      }
    }
LAB_0c0d17ae:
    if (*(char *)((int)unaff_r4 + 0x13) != '\0') {
      return;
    }
    if (*(char *)((int)unaff_r4 + 0x97e) != '\x02') {
      return;
    }
    uVar10 = unaff_r4[0x266];
    if (uVar10 == 0 && unaff_r4[0x267] == 0) {
      return;
    }
    uVar11 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar10);
    if (uVar11 < uVar7 || uVar7 - uVar11 < (uint)(uVar10 + 0x28 <= uVar15)) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 0x13) = 1;
    func_0x0c0eeacc(2,0x200a4ac2,0x200a6474,(int)cRam2ce47c6a);
    return;
  }
  if (((cVar2 != '\0') && (*(char *)((int)unaff_r4 + 0x97e) == '\x01')) &&
     (*(char *)(unaff_r4[5] + 0x4f0) != '\0')) {
    func_0x0c0eeacc(2,0x200a4ac2,0x200a62ca,(int)cRam2ce47c6a);
    *(undefined1 *)(unaff_r4 + 4) = 0;
  }
  cVar3 = *(char *)(unaff_r4 + 4);
  FUN_0c0c9f3c();
  if (((cVar3 == '\0') && (*(char *)(unaff_r4 + 4) != '\0')) &&
     (*(char *)((int)unaff_r4 + 0x97e) == '\x03')) {
    iVar8 = (int)cRam2ce47c6a;
    if (unaff_r4[10] != 0) {
      func_0x0c0eec04(unaff_r4[0x262],unaff_r4[0x263],0xf8475800,0xd);
      func_0x0c0eeacc(2,0x200a4ac2,0x200a630d,iVar8);
      FUN_0c0d2c9c(unaff_r4[5],0x14,1);
      if (unaff_r4[9] != 0) {
        func_0x0c0eeacc(4,0x200a4ac2,0x200a6339,(int)cRam2ce47c6c);
        *(undefined1 *)(unaff_r4[0x3a3] + 0x138) = 3;
        (*(code *)unaff_r4[9])(3);
      }
      goto LAB_0c0d1406;
    }
  }
  else {
LAB_0c0d1406:
    if (1 < *(byte *)((int)unaff_r4 + 0x97e) - 2) {
      return;
    }
  }
  iVar22 = (int)cRam2ce47c6a;
  iVar8 = func_0x0c0eec04();
  func_0x0c0eeacc(2,0x200a4ac2,0x200a62e8,iVar22);
  *(undefined1 *)((int)unaff_r4 + 0xe) = 1;
  if (unaff_r4[0x3a2] != 0) {
    *(undefined1 *)(unaff_r4[0x3a2] + 0x26) = 1;
    iVar21 = unaff_r4[0x3a2];
    if (*(int *)(iVar21 + 0x40) == 0 && *(int *)(iVar21 + 0x44) == 0) {
      if ((*(int *)(iVar21 + 0x48) == 0 && *(int *)(iVar21 + 0x4c) == 0) ||
         (*(ushort *)(iVar21 + 0x77a) < 2)) goto LAB_0c0d119c;
      iVar4 = func_0x0c0eec04(*(int *)(iVar21 + 0x48),*(int *)(iVar21 + 0x4c),1000,0);
      uVar10 = (iVar8 - iVar4 & 0xffffU) / 0x1e;
      *(undefined4 *)(iVar21 + 0x48) = 0;
      *(undefined4 *)(iVar21 + 0x4c) = 0;
      *(char *)(unaff_r4[0x3a2] + 0x2a) = *(char *)(unaff_r4[0x3a2] + 0x2a) + (char)uVar10;
    }
    else {
      iVar4 = func_0x0c0eec04(*(int *)(iVar21 + 0x40),*(int *)(iVar21 + 0x44),1000,0);
      uVar10 = (iVar8 - iVar4 & 0xffffU) / 0x1e;
      *(undefined4 *)(iVar21 + 0x40) = 0;
      *(undefined4 *)(iVar21 + 0x44) = 0;
      *(char *)(unaff_r4[0x3a2] + 0x29) = *(char *)(unaff_r4[0x3a2] + 0x29) + (char)uVar10;
    }
    if (uVar10 != 0) {
      func_0x0c0eeacc(2,0x200a4ac2,0x200a636a,iVar22);
    }
  }
LAB_0c0d119c:
  if (*(char *)((int)unaff_r4 + 0x97e) != '\x03') {
    if (*(char *)((int)unaff_r4 + 0xf) != '\0') {
      return;
    }
    if (*(char *)(unaff_r4 + 4) == '\0') {
      uVar10 = unaff_r4[0x266];
      if ((uVar10 != 0 || unaff_r4[0x267] != 0) &&
         (uVar7 = uVar7 - unaff_r4[0x267],
         uVar7 == uVar15 < uVar10 && (uint)(0x56 < uVar15 - uVar10) <= uVar7 - (uVar15 < uVar10))) {
        func_0x0c0eeacc(2,0x200a4ac2,0x200a63e0,iVar22);
        *(undefined1 *)((int)unaff_r4 + 0xf) = 1;
        return;
      }
    }
    *(undefined1 *)(unaff_r4 + 4) = 0;
    goto code_r0x0c0c79b4;
  }
  uVar9 = unaff_r4[0x262];
  uVar23 = unaff_r4[0x263];
  if (cVar2 == '\x02') {
    func_0x0c0eeacc(2,0x200a4ac2,0x200a6390,iVar22);
    *(undefined1 *)((int)unaff_r4 + 0xed9) = 0;
LAB_0c0d11ca:
    if ((*(char *)(unaff_r4 + 4) == '\0') && (*(char *)((int)unaff_r4 + 0x12) != '\0')) {
      uVar7 = unaff_r4[0x266];
      uVar15 = unaff_r4[0x267];
      if (uVar7 != 0 || uVar15 != 0) {
        uVar30 = func_0x0c0eec04(uVar9,uVar23,0xf8475800,0xd);
        uVar11 = (uint)((ulonglong)uVar30 >> 0x20);
        uVar10 = (uint)uVar30;
        if ((uVar15 <= uVar11 && (uint)(uVar10 <= uVar7) <= uVar15 - uVar11) &&
           (uVar11 - uVar15 != (uint)(uVar10 < uVar7) ||
            (uVar11 - uVar15) - (uint)(uVar10 < uVar7) < (uint)(0x3c < uVar10 - uVar7))) {
          *(undefined1 *)(unaff_r4 + 4) = 1;
          if (unaff_r4[10] != 0) {
            func_0x0c0eeacc(2,0x200a4ac2,0x200a63c2,iVar22);
            FUN_0c0c9dc8();
            *(undefined1 *)(unaff_r4[5] + 0x4f0) = 0;
          }
          goto LAB_0c0d1540;
        }
      }
    }
    *(undefined1 *)(unaff_r4 + 4) = 0;
  }
  else {
    if (cVar2 != '\x01') goto LAB_0c0d11ca;
    func_0x0c0eeacc(2,0x200a4ac2,0x200a63aa,iVar22);
    *(undefined1 *)(unaff_r4 + 4) = 1;
    *(undefined1 *)((int)unaff_r4 + 0xed9) = 0;
    if (unaff_r4[0x3a2] != 0) {
      *(undefined1 *)(unaff_r4[0x3a2] + 0x26) = 0;
    }
  }
LAB_0c0d1540:
  *(undefined1 *)((int)unaff_r4 + 0xf) = 0;
code_r0x0c0c79b4:
  bVar24 = false;
  pcVar19 = (char *)(unaff_r4 + 0xca);
  puVar16 = unaff_r4 + 0x24;
  do {
    puVar1 = puVar16 + 2;
    if ((uint)unaff_r4[0x19] <= puVar16[3] &&
        (uint)(*puVar1 <= (uint)unaff_r4[0x18]) <= unaff_r4[0x19] - puVar16[3]) {
      FUN_0c0d2c9c(unaff_r4[5],0);
      if (!bVar24) {
        FUN_0c0d2c9c(unaff_r4[5],0xc,1);
        FUN_0c0d2c9c(unaff_r4[5],0xd,1);
        FUN_0c0d2c9c(unaff_r4[5],0x12,1);
      }
      if (*pcVar19 != '\0') {
        FUN_0c0d2c9c(unaff_r4[5],10,0);
      }
      if (pcVar19[0x8c] != '\0') {
        FUN_0c0d2c9c(unaff_r4[5],0xb,0);
      }
      uVar7 = puVar16[3];
      unaff_r4[0x18] = *puVar1;
      unaff_r4[0x19] = uVar7;
      FUN_0c0d2c9c(unaff_r4[5],9);
      bVar24 = true;
    }
    pcVar19 = pcVar19 + 1;
    puVar16 = puVar1;
  } while (puVar1 != unaff_r4 + 0x2a);
  return;
}


