// FUN_0c0cf802 @ 0xc0cf802  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0c7ade) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b00) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b1a) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b20) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b3a) */

void FUN_0c0cf802(void)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte bVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 uVar15;
  undefined2 uVar16;
  short sVar17;
  uint uVar18;
  undefined4 *unaff_r4;
  uint *puVar19;
  float *pfVar20;
  byte *pbVar22;
  float *pfVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  int iVar26;
  int iVar27;
  undefined4 uVar28;
  uint unaff_r10;
  uint unaff_r11;
  bool bVar29;
  float fVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  float fVar33;
  float unaff_s18;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  uint in_stack_00000024;
  uint in_stack_00000040;
  float in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  uint in_stack_00000070;
  uint in_stack_00000074;
  uint in_stack_00000078;
  undefined4 *in_stack_0000007c;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  int in_stack_00000090;
  undefined4 in_stack_00000094;
  int in_stack_00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000a4;
  float *pfVar21;
  
  uVar34 = func_0x0c0eeb94();
  uVar34 = func_0x0c0eebec(unaff_r4[0x2ac],unaff_r4[0x2ad],(int)uVar34,
                           (int)((ulonglong)uVar34 >> 0x20));
  *(undefined8 *)(unaff_r4 + 0x2ac) = uVar34;
  uVar34 = func_0x0c0eeb94();
  uVar34 = func_0x0c0eebec(unaff_r4[0x2ae],unaff_r4[0x2af],(int)uVar34,
                           (int)((ulonglong)uVar34 >> 0x20));
  *(undefined8 *)(unaff_r4 + 0x2ae) = uVar34;
  fVar30 = (float)func_0x0c0eec84(unaff_r4[0x1f],2);
  uVar34 = func_0x0c0eeb94(fVar30);
  uVar12 = (undefined4)((ulonglong)uVar34 >> 0x20);
  uVar31 = func_0x0c0eec84(unaff_r4[0x20],2);
  uVar35 = func_0x0c0eeb94(uVar31);
  uVar28 = (undefined4)((ulonglong)uVar35 >> 0x20);
  uVar32 = func_0x0c0eec84(unaff_r4[0x21],2);
  uVar36 = func_0x0c0eeb94(uVar32);
  uVar7 = (undefined4)((ulonglong)uVar36 >> 0x20);
  uVar37 = func_0x0c0eebec(unaff_r4[0x2b0],unaff_r4[0x2b1],(int)uVar34,uVar12);
  *(undefined8 *)(unaff_r4 + 0x2b0) = uVar37;
  uVar37 = func_0x0c0eebec(unaff_r4[0x2b2],unaff_r4[0x2b3],(int)uVar35,uVar28);
  *(undefined8 *)(unaff_r4 + 0x2b2) = uVar37;
  uVar37 = func_0x0c0eebec(unaff_r4[0x2b4],unaff_r4[0x2b5],(int)uVar36,uVar7);
  *(undefined8 *)(unaff_r4 + 0x2b4) = uVar37;
  uVar34 = func_0x0c0eeaec((int)uVar34,uVar12);
  uVar34 = func_0x0c0eebec(unaff_r4[0x2b6],unaff_r4[0x2b7],(int)uVar34,
                           (int)((ulonglong)uVar34 >> 0x20));
  *(undefined8 *)(unaff_r4 + 0x2b6) = uVar34;
  uVar34 = func_0x0c0eeaec((int)uVar35,uVar28);
  uVar34 = func_0x0c0eebec(unaff_r4[0x2b8],unaff_r4[0x2b9],(int)uVar34,
                           (int)((ulonglong)uVar34 >> 0x20));
  *(undefined8 *)(unaff_r4 + 0x2b8) = uVar34;
  uVar34 = func_0x0c0eeaec((int)uVar36,uVar7);
  uVar34 = func_0x0c0eebec(unaff_r4[0x2ba],unaff_r4[699],(int)uVar34,
                           (int)((ulonglong)uVar34 >> 0x20));
  *(undefined8 *)(unaff_r4 + 0x2ba) = uVar34;
  cVar4 = *(char *)(unaff_r4 + 0x2c5);
  in_stack_0000005c = fVar30;
  in_stack_00000060 = uVar31;
  in_stack_00000064 = uVar32;
  if (cVar4 == '\0') {
    unaff_r4[700] = fVar30;
    unaff_r4[0x2bd] = uVar31;
    unaff_r4[0x2be] = uVar32;
  }
  pfVar9 = &stack0x0000005c;
  pfVar23 = (float *)(unaff_r4 + 0x2bf);
  pfVar20 = (float *)(unaff_r4 + 700);
  do {
    pfVar21 = pfVar20 + 1;
    fVar30 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    fVar30 = fVar30 - *pfVar20;
    pfVar20[3] = pfVar20[3] + fVar30;
    pfVar20[6] = pfVar20[6] + fVar30 * fVar30;
    pfVar20 = pfVar21;
  } while (pfVar23 != pfVar21);
  *(char *)(unaff_r4 + 0x2c5) = cVar4 + '\x01';
  if (0x3b < (byte)(cVar4 + 1U)) {
    fVar30 = 0.0;
    pfVar9 = pfVar23;
    do {
      pfVar20 = pfVar9 + 1;
      fVar33 = pfVar9[3] / 60.0 + -(*pfVar9 / 60.0) * (*pfVar9 / 60.0);
      if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
        fVar33 = -fVar33;
      }
      fVar33 = (float)func_0x0c0eec0c(fVar33);
      fVar30 = fVar30 + fVar33 * 1000.0;
      pfVar9 = pfVar20;
    } while ((float *)(unaff_r4 + 0x2c2) != pfVar20);
    bVar29 = fVar30 < 65535.0;
    bVar1 = fVar30 == 65535.0;
    bVar2 = NAN(fVar30);
    if (bVar1 || bVar29 != bVar2) {
      fVar30 = (float)((uint)(0.0 < fVar30) * (int)fVar30);
    }
    uVar16 = SUB42(fVar30,0);
    *(undefined2 *)((int)unaff_r4 + 0xb16) = *(undefined2 *)(unaff_r4 + 0x2c6);
    *(undefined2 *)(unaff_r4 + 0x2c6) = *(undefined2 *)((int)unaff_r4 + 0xb1a);
    if (!bVar1 && bVar29 == bVar2) {
      uVar16 = 0xffff;
    }
    *(undefined2 *)((int)unaff_r4 + 0xb1a) = uVar16;
    if (*(char *)((int)unaff_r4 + 0xb15) != -1) {
      *(char *)((int)unaff_r4 + 0xb15) = *(char *)((int)unaff_r4 + 0xb15) + '\x01';
    }
    *(undefined1 *)(unaff_r4 + 0x2c5) = 0;
    func_0x0c0eea04(pfVar23,0,0x18);
  }
  if ((*(char *)(unaff_r4 + 0x275) == '\x02') && (uVar10 = unaff_r4[0x276], 4 < uVar10)) {
    uVar18 = (uVar10 - 3) - (uint)*(ushort *)(unaff_r4 + 0x2d3);
    pfVar9 = (float *)(unaff_r4 + 0x2d8);
    fVar30 = *pfVar9 / (float)(longlong)(int)uVar18;
    if (uVar10 < 0xb) {
      fVar30 = unaff_s18 - fVar30;
      if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
        uVar18 = (uint)(fVar30 != -0.3 && fVar30 < -0.3 == NAN(fVar30));
      }
      else {
        iVar11 = (uint)(fVar30 < 0.3) << 0x1f;
        if (iVar11 < 0) {
          uVar18 = 1;
        }
        if (-1 < iVar11) {
          uVar18 = 0;
        }
      }
      if (uVar18 != 0) {
        *pfVar9 = unaff_s18 + *pfVar9;
        unaff_r4[0x2d9] = (float)unaff_r4[0x2d9] + unaff_s18 * unaff_s18;
      }
    }
    else {
      pfVar20 = (float *)(unaff_r4 + 0x2d9);
      fVar33 = *pfVar20 / (float)(longlong)(int)uVar18 + -fVar30 * fVar30;
      if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
        fVar33 = -fVar33;
      }
      fVar33 = (float)func_0x0c0eec0c(fVar33);
      fVar30 = fVar30 + fVar33 * 4.0;
      if ((unaff_s18 == fVar30 || unaff_s18 < fVar30 != (NAN(unaff_s18) || NAN(fVar30))) ||
         (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30))) {
        *pfVar9 = *pfVar9 + unaff_s18;
        *pfVar20 = *pfVar20 + unaff_s18 * unaff_s18;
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
    iVar11 = unaff_r4[0x3a3];
    uVar10 = *(uint *)(iVar11 + 0x140);
    if (uVar10 != 0 || *(int *)(iVar11 + 0x144) != 0) {
      *(uint *)(iVar11 + 0x140) = uVar10 + 1;
      *(uint *)(iVar11 + 0x144) = *(int *)(iVar11 + 0x144) + (uint)(0xfffffffe < uVar10);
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
  uVar10 = unaff_r4[0x266];
  if ((uVar10 == 0 && unaff_r4[0x267] == 0) ||
     (uVar18 = (uint)((ulonglong)uVar10 * 0xf8475800),
     uVar10 = unaff_r4[0x267] * -0x7b8a800 + uVar10 * 0xd +
              (int)((ulonglong)uVar10 * 0xf8475800 >> 0x20) + (0xe7a3afff < uVar18) + 0x1a3,
     uVar10 <= unaff_r10 && (uint)(unaff_r11 <= uVar18 + 0x185c5000) <= uVar10 - unaff_r10)) {
    if (*(char *)((int)unaff_r4 + 0xa12) != '\0') {
LAB_0c0d09b0:
      uVar15 = 0;
LAB_0c0cfc4c:
      *(undefined1 *)((int)unaff_r4 + 0xa12) = uVar15;
    }
  }
  else if (*(char *)((int)unaff_r4 + 0xa12) == '\0') {
    if ((*(ushort *)((int)unaff_r4 + 0xb3a) < 2) &&
       (((*(char *)(unaff_r4 + 0x275) == '\x02' && (0x77 < (uint)unaff_r4[0x276])) ||
        (fVar30 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x966) * 1000) / 300.0,
        0x352 < ((uint)(0.0 < fVar30) * (int)fVar30 & 0xffff))))) {
      uVar15 = 1;
      goto LAB_0c0cfc4c;
    }
  }
  else if (1 < *(ushort *)((int)unaff_r4 + 0xb3a)) goto LAB_0c0d09b0;
  uVar18 = unaff_r4[0x288];
  bVar29 = in_stack_00000024 == 2;
  *(char *)(unaff_r4 + 0x275) = (char)in_stack_00000024;
  uVar10 = in_stack_00000024;
  if (bVar29) {
    uVar10 = (uint)*(ushort *)((int)unaff_r4 + 0x97a);
  }
  sVar17 = (short)uVar10;
  if (bVar29) {
    sVar17 = sVar17 + 1;
  }
  if (bVar29) {
    *(short *)((int)unaff_r4 + 0x97a) = sVar17;
  }
  *(short *)(unaff_r4 + 0x25f) = *(short *)(unaff_r4 + 0x25f) + 1;
  uVar10 = (unaff_r10 - unaff_r4[0x289]) - (uint)(unaff_r11 < uVar18);
  if (uVar10 < 0x118 && (uint)(0x6592dfff < unaff_r11 - uVar18) <= uVar10 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x28a) = 1;
  }
  if ((in_stack_00000024 == 0) &&
     ((unaff_r4[0x289] == 0 && uVar18 == 0 ||
      (uVar10 < 0x8b || 0x8b - uVar10 < (uint)(unaff_r11 - uVar18 < 0xb2c97000))))) {
    unaff_r4[0x288] = unaff_r11;
    unaff_r4[0x289] = unaff_r10;
  }
  uVar10 = unaff_r4[0x260];
  iVar27 = unaff_r4[0x261];
  iVar11 = func_0x0c0eec04(unaff_r11 - uVar10,(unaff_r10 - iVar27) - (uint)(unaff_r11 < uVar10),
                           1000000000,0);
  if (iVar11 < 0) {
    func_0x0c0eec04(uVar10,iVar27,1000000000,0);
    func_0x0c0eec04();
    func_0x0c0eeacc(4,0x200a4ac2,0x200a60b4,(int)cRam2ce47c6c);
  }
  if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
    if (*(char *)((int)unaff_r4 + 0x9aa) == '\0') {
      unaff_r4[0x268] = unaff_r11;
      unaff_r4[0x269] = unaff_r10;
      unaff_r4[0x26a] = 0x10000;
      iVar11 = unaff_r4[0x3ac];
      *(uint *)(iVar11 + 0x290) = unaff_r11;
      *(uint *)(iVar11 + 0x294) = unaff_r10;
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
      iVar11 = unaff_r4[0x3ac];
      *(uint *)(iVar11 + 0x290) = unaff_r11;
      *(uint *)(iVar11 + 0x294) = unaff_r10;
      unaff_r4[0x3b8] = 0;
      unaff_r4[0x3b9] = 0;
      if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') goto LAB_0c0d0ec8;
      goto LAB_0c0d0d32;
    }
  }
  else {
    FUN_0c0c804c();
    FUN_0c0c82c4();
    uVar18 = unaff_r10 + (0xe7a3afff < unaff_r11) + 0x1a3;
    uVar10 = unaff_r4[0x39f];
    if (uVar18 <= uVar10 &&
        (uint)((uint)unaff_r4[0x39e] <= unaff_r11 + 0x185c5000) <= uVar18 - uVar10) {
      func_0x0c0eec04(unaff_r4[0x39e],uVar10,1000000000,0);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a60cc,(int)cRam2ce47c6c);
      unaff_r4[0x39e] = 0;
      unaff_r4[0x39f] = 0;
    }
    if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
      if (*(char *)(unaff_r4 + 0x391) != '\0') {
        uVar10 = unaff_r4[0x39e];
        if ((uVar10 != 0 || unaff_r4[0x39f] != 0) &&
           (uVar18 = unaff_r4[0x39f] + 0x37 + (uint)(0x1ee29fff < uVar10),
           uVar18 <= unaff_r10 && (uint)(unaff_r11 <= uVar10 + 0xe11d6000) <= uVar18 - unaff_r10)) {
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
          uVar10 = unaff_r4[0x382];
          if ((uVar10 != 0 || unaff_r4[899] != 0) &&
             (uVar18 = unaff_r4[899] + 0x8b + (uint)(0x4d368fff < uVar10),
             uVar18 <= unaff_r10 && (uint)(unaff_r11 <= uVar10 + 0xb2c97000) <= uVar18 - unaff_r10))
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
          (uVar10 = unaff_r4[0x397] + 0xd1 + (uint)(0x73d1d7ff < (uint)unaff_r4[0x396]),
          uVar10 <= unaff_r10 &&
          (uint)(unaff_r11 <= unaff_r4[0x396] + 0x8c2e2800) <= uVar10 - unaff_r10)) &&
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
          uVar10 = unaff_r4[0x392];
          iVar11 = unaff_r4[0x393];
          if (*(char *)((int)unaff_r4 + 0xe3a) == '\x05') {
            uVar18 = iVar11 + 0xd + (uint)(0x7b8a7ff < uVar10);
            if (unaff_r10 <= uVar18 &&
                (uint)(uVar10 + 0xf8475800 <= unaff_r11) <= unaff_r10 - uVar18) goto LAB_0c0d0ab0;
            FUN_0c0c7fa0();
            uVar12 = 0x200a6154;
            iVar11 = (int)cRam2ce47c6c;
          }
          else {
            if (uVar10 != 0 || iVar11 != 0) {
              uVar18 = iVar11 + 0xd + (uint)(0x7b8a7ff < uVar10);
              bVar29 = uVar10 + 0xf8475800 <= unaff_r11;
              iVar11 = (unaff_r10 - uVar18) - (uint)!bVar29;
              if (unaff_r10 <= uVar18 && (uint)bVar29 <= unaff_r10 - uVar18) goto LAB_0c0d0ab0;
            }
            if ((code *)unaff_r4[0x390] != (code *)0x0) {
              *(undefined1 *)((int)unaff_r4 + 0xe3a) = 5;
              unaff_r4[0x392] = unaff_r11;
              unaff_r4[0x393] = unaff_r10;
              (*(code *)unaff_r4[0x390])(5,unaff_r4[0x394],iVar11);
            }
            uVar12 = 0x200a613c;
            iVar11 = (int)cRam2ce47c6c;
          }
LAB_0c0cfe60:
          func_0x0c0eeacc(4,0x200a4ac2,uVar12,iVar11);
          goto LAB_0c0d0a3a;
        }
        if ((*(char *)((int)unaff_r4 + 0xe3a) == '\x05') &&
           (uVar10 = unaff_r4[0x393] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x392]),
           uVar10 < unaff_r10 ||
           unaff_r10 - uVar10 < (uint)(unaff_r4[0x392] + 0xf8475800 <= unaff_r11))) {
          FUN_0c0c7fa0();
          uVar12 = 0x200a616c;
          iVar11 = (int)cRam2ce47c6c;
          goto LAB_0c0cfe60;
        }
        goto LAB_0c0d0ab0;
      }
      uVar10 = unaff_r4[0x261] + 0x1b + (uint)(0xf714fff < (uint)unaff_r4[0x260]);
      if (uVar10 < unaff_r10 ||
          unaff_r10 - uVar10 < (uint)(unaff_r4[0x260] + 0xf08eb000 <= unaff_r11)) {
        iVar11 = FUN_0c0c8238();
        if (iVar11 != 0) {
          iVar11 = (int)cRam2ce47c6c;
          uVar12 = 0x200a6124;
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
      iVar11 = 0;
code_r0x0c0d0b78:
      unaff_r4[0x274] = iVar11;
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
        iVar11 = unaff_r4[0x274] + 1;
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
          (iVar11 = unaff_r4[0x3a3], *(char *)(iVar11 + 0x138) == '\x03')) &&
         (*(int *)(iVar11 + 0x130) == 0 && *(int *)(iVar11 + 0x134) == 0)) {
        uVar34 = func_0x0c0eec04();
        *(undefined8 *)(iVar11 + 0x130) = uVar34;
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
      fVar30 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 600) * 1000) / 120.0;
      uVar18 = (uint)(0.0 < fVar30) * (int)fVar30 & 0xffff;
      uVar10 = 1;
      if ((*(char *)((int)unaff_r4 + 0xde1) == '\x01') &&
         (uVar10 = in_stack_00000040, *(char *)((int)unaff_r4 + 0xe) == '\0')) {
        if (uVar18 < 0x96) {
          uVar10 = 1;
        }
        else {
          uVar10 = (uint)(*(char *)((int)unaff_r4 + 0xde5) == '\0');
        }
      }
      in_stack_00000040 = uVar10;
      if (*(byte *)(unaff_r4[0x3a3] + 0x138) == 2) {
        if (((*(char *)((int)unaff_r4 + 0xde1) == '\x01') &&
            (*(char *)((int)unaff_r4 + 0xde5) != '\0')) && (0x352 < uVar18)) {
          if (unaff_r4[9] != 0) {
            FUN_0c0d2b28(unaff_r4[5]);
            (*(code *)unaff_r4[9])(4);
            *(undefined1 *)(unaff_r4[0x3a3] + 0x138) = 4;
            uVar34 = func_0x0c0eec04();
            iVar11 = unaff_r4[0x3a3];
            if (*(int *)(iVar11 + 0x130) == 0 && *(int *)(iVar11 + 0x134) == 0) {
              *(undefined8 *)(iVar11 + 0x130) = uVar34;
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
      iVar11 = unaff_r4[0x3a3];
      if (((*(char *)(iVar11 + 0x138) == '\x04') && (*(char *)((int)unaff_r4 + 0xde1) == '\x01')) &&
         (*(int *)(iVar11 + 0x130) == 0 && *(int *)(iVar11 + 0x134) == 0)) {
        uVar34 = func_0x0c0eec04();
        *(undefined8 *)(iVar11 + 0x130) = uVar34;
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
  cVar4 = *(char *)((int)unaff_r4 + 0x11);
  *(undefined1 *)((int)unaff_r4 + 0x11) = 0;
  *(ushort *)(unaff_r4 + 6) = (ushort)*(byte *)(unaff_r4 + 3) + *(short *)(unaff_r4 + 6);
  uVar10 = 600;
  func_0x0c0eec04(*unaff_r4,unaff_r4[1],600,0);
  if ((uVar10 & 0xffff) == 0) {
    unaff_r4[0x2c] = unaff_r11;
    unaff_r4[0x2d] = unaff_r10;
    func_0x0c0eec8c(unaff_r4 + 0x26,unaff_r4 + 0x28,0x18);
    *(undefined2 *)((int)unaff_r4 + 0x316) = *(undefined2 *)(unaff_r4 + 6);
    *(short *)(unaff_r4 + 6) = (short)uVar10;
    func_0x0c0eec8c(unaff_r4 + 0xc4,(int)unaff_r4 + 0x312,6);
    (*pcRam200ef48c)(unaff_r4[0xc6]);
    cVar5 = *(char *)((int)unaff_r4 + 0x32b);
    unaff_r4[0xc6] = unaff_r4[199];
    unaff_r4[199] = unaff_r4[200];
    unaff_r4[200] = unaff_r4[0xc9];
    if (cVar5 != '\0') {
      iVar11 = (*pcRam200ef494)(cVar5);
      unaff_r4[200] = iVar11;
      if (iVar11 != 0) {
        func_0x0c0eea04(iVar11,0,cVar5);
        for (uVar10 = 0; uVar18 = uVar10 & 0xff, uVar18 < *(byte *)((int)unaff_r4 + 0x32b);
            uVar10 = uVar10 + 1) {
          *(undefined1 *)(unaff_r4[200] + uVar18) = *(undefined1 *)((int)unaff_r4 + uVar18 + 0x32c);
        }
      }
    }
    func_0x0c0eea04(unaff_r4 + 0xcb,0,0x78);
    (*pcRam200ef48c)(unaff_r4[0xe9]);
    cVar5 = *(char *)((int)unaff_r4 + 0x3b7);
    unaff_r4[0xe9] = unaff_r4[0xea];
    unaff_r4[0xea] = unaff_r4[0xeb];
    unaff_r4[0xeb] = unaff_r4[0xec];
    if (cVar5 != '\0') {
      iVar11 = (*pcRam200ef494)(cVar5);
      unaff_r4[0xeb] = iVar11;
      if (iVar11 != 0) {
        func_0x0c0eea04(iVar11,0,cVar5);
        for (bVar8 = 0; uVar10 = (uint)bVar8, uVar10 < *(byte *)((int)unaff_r4 + 0x3b7);
            bVar8 = bVar8 + 1) {
          *(undefined1 *)(unaff_r4[0xeb] + uVar10) = *(undefined1 *)((int)unaff_r4 + uVar10 + 0x3b8)
          ;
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
    uVar10 = (uVar10 & 0xffff) - 1;
    uVar18 = uVar10 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar18 + 0x27a) =
         (*(byte *)(unaff_r4 + 0x275) << (~((uVar10 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar18 + 0x27a);
  }
  iVar11 = unaff_r4[5];
  if ((*(char *)(iVar11 + 0x4f0) != '\0') && (*(char *)(unaff_r4 + 4) == '\0')) {
    uVar10 = *(uint *)(iVar11 + 0x500);
    uVar18 = *(uint *)(iVar11 + 0x504);
    if ((uVar10 != 0 || uVar18 != 0) &&
       ((uVar18 <= unaff_r10 && (uint)(unaff_r11 <= uVar10) <= uVar18 - unaff_r10 &&
        (uVar13 = (unaff_r10 - uVar18) - (uint)(unaff_r11 < uVar10),
        0x3de < uVar13 && (uint)(unaff_r11 - uVar10 < 0xdbc96801) <= 0x3df - uVar13)))) {
      func_0x0c0eec04(uVar10,uVar18,1000000000,0);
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
  uVar34 = func_0x0c0eec04();
  uVar10 = (uint)((ulonglong)uVar34 >> 0x20);
  uVar18 = (uint)uVar34;
  if (*(char *)((int)unaff_r4 + 0xe) != '\0') {
    if (*(char *)((int)unaff_r4 + 0xde1) == '\x02') {
      uVar34 = func_0x0c0eec04();
      FUN_0c0d4080(unaff_r4[0x3a2],2,(int)uVar34,(int)((ulonglong)uVar34 >> 0x20));
      uVar13 = (uint)*(ushort *)(unaff_r4[0x3a2] + 0x77a);
      if ((((uVar13 % 10 == 0) && (uVar13 != 0)) && (*(char *)(unaff_r4[5] + 0x4f0) != '\0')) &&
         (uVar13 = (uint)*(byte *)(unaff_r4[0x3a2] + 0x17ce), uVar13 == 0)) {
        do {
          iVar11 = unaff_r4[0x3a2] + uVar13;
          uVar13 = uVar13 + 1;
          *(undefined1 *)(iVar11 + 0x77c) =
               *(undefined1 *)((uint)*(ushort *)(unaff_r4[0x3a2] + 0x77a) + iVar11 + 0x66);
        } while (uVar13 != 10);
        FUN_0c0d2c9c(unaff_r4[5],0x14,1);
      }
    }
    if (((*(char *)((int)unaff_r4 + 0xf) != '\0') && (*(char *)(unaff_r4 + 4) == '\0')) &&
       (uVar13 = unaff_r4[0x267] + (uint)(0xffffffa9 < (uint)unaff_r4[0x266]),
       uVar13 <= uVar10 && (uint)(uVar18 <= unaff_r4[0x266] + 0x56) <= uVar13 - uVar10)) {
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
      uVar13 = unaff_r4[0x266];
      if (uVar13 == 0 && unaff_r4[0x267] == 0) {
        uVar13 = unaff_r4[0x260];
        if (uVar13 == 0 && unaff_r4[0x261] == 0) goto LAB_0c0d17ae;
        uVar14 = unaff_r4[0x261] + (uint)(0x34da3fff < uVar13) + 0x22e;
        bVar29 = uVar14 < unaff_r10 || unaff_r10 - uVar14 < (uint)(uVar13 + 0xcb25c000 <= unaff_r11)
        ;
      }
      else {
        uVar14 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar13);
        bVar29 = uVar14 < uVar10 || uVar10 - uVar14 < (uint)(uVar13 + 0x28 <= uVar18);
      }
      if (bVar29) {
        if (*(char *)((int)unaff_r4 + 0xf) == '\0') {
          FUN_0c0d2c9c(unaff_r4[5],9);
        }
        func_0x0c0eec04();
        func_0x0c0eec04(*(undefined4 *)(unaff_r4[0x3a2] + 0x60),
                        *(undefined4 *)(unaff_r4[0x3a2] + 100),1000,0);
        func_0x0c0eeacc(2,0x200a4ac2,0x200a6415,(int)cRam2ce47c6a);
        iVar11 = unaff_r4[0x3a2];
        *(undefined4 *)(iVar11 + 0x68) = *(undefined4 *)(iVar11 + 0x60);
        *(undefined4 *)(iVar11 + 0x6c) = *(undefined4 *)(iVar11 + 100);
        uVar34 = func_0x0c0eec04();
        *(undefined8 *)(unaff_r4[0x3a2] + 0x48) = uVar34;
        uVar12 = 0;
        *(undefined1 *)(unaff_r4[0x3a2] + 0x26) = 0;
        *(undefined2 *)((int)unaff_r4 + 0xe) = 0;
        *(undefined1 *)(unaff_r4 + 4) = 0;
        *(undefined1 *)((int)unaff_r4 + 0x13) = 0;
        unaff_r4[0x3a0] = 0;
        unaff_r4[0x3a1] = 0;
        if (2 < *(byte *)(unaff_r4[0x3a3] + 0x138)) {
          func_0x0c0eeacc(4,0x200a4ac2,0x200a6446,(int)cRam2ce47c6c);
          uVar12 = extraout_r1;
          if ((code *)unaff_r4[9] != (code *)0x0) {
            (*(code *)unaff_r4[9])(2);
            uVar12 = extraout_r1_00;
          }
          *(undefined1 *)(unaff_r4[0x3a3] + 0x138) = 2;
        }
        in_stack_00000090 = unaff_r4[0x3a3];
        in_stack_00000098 = *(int *)(in_stack_00000090 + 0x134);
        if (*(int *)(in_stack_00000090 + 0x130) == 0 && in_stack_00000098 == 0) {
          return;
        }
        in_stack_000000a0 = in_stack_00000088;
        in_stack_0000009c = in_stack_00000084;
        *(undefined4 *)(in_stack_00000090 + 0x130) = 0;
        *(undefined4 *)(in_stack_00000090 + 0x134) = 0;
        *(undefined2 *)(in_stack_00000090 + 300) = 0;
        *(undefined1 *)(in_stack_00000090 + 0x139) = 1;
        in_stack_00000094 = uVar12;
        FUN_0c0c1d48(in_stack_00000090,0,300);
        in_stack_00000090 = 0x200a4ac2;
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
    uVar13 = unaff_r4[0x266];
    if (uVar13 == 0 && unaff_r4[0x267] == 0) {
      return;
    }
    uVar14 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar13);
    if (uVar14 < uVar10 || uVar10 - uVar14 < (uint)(uVar13 + 0x28 <= uVar18)) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 0x13) = 1;
    func_0x0c0eeacc(2,0x200a4ac2,0x200a6474,(int)cRam2ce47c6a);
    return;
  }
  if (((cVar4 != '\0') && (*(char *)((int)unaff_r4 + 0x97e) == '\x01')) &&
     (*(char *)(unaff_r4[5] + 0x4f0) != '\0')) {
    func_0x0c0eeacc(2,0x200a4ac2,0x200a62ca,(int)cRam2ce47c6a);
    *(undefined1 *)(unaff_r4 + 4) = 0;
  }
  cVar5 = *(char *)(unaff_r4 + 4);
  FUN_0c0c9f3c();
  if (((cVar5 == '\0') && (*(char *)(unaff_r4 + 4) != '\0')) &&
     (*(char *)((int)unaff_r4 + 0x97e) == '\x03')) {
    iVar11 = (int)cRam2ce47c6a;
    if (unaff_r4[10] != 0) {
      func_0x0c0eec04(unaff_r4[0x262],unaff_r4[0x263],0xf8475800,0xd);
      func_0x0c0eeacc(2,0x200a4ac2,0x200a630d,iVar11);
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
  iVar27 = (int)cRam2ce47c6a;
  iVar11 = func_0x0c0eec04();
  func_0x0c0eeacc(2,0x200a4ac2,0x200a62e8,iVar27);
  *(undefined1 *)((int)unaff_r4 + 0xe) = 1;
  if (unaff_r4[0x3a2] != 0) {
    *(undefined1 *)(unaff_r4[0x3a2] + 0x26) = 1;
    iVar26 = unaff_r4[0x3a2];
    if (*(int *)(iVar26 + 0x40) == 0 && *(int *)(iVar26 + 0x44) == 0) {
      if ((*(int *)(iVar26 + 0x48) == 0 && *(int *)(iVar26 + 0x4c) == 0) ||
         (*(ushort *)(iVar26 + 0x77a) < 2)) goto LAB_0c0d119c;
      iVar6 = func_0x0c0eec04(*(int *)(iVar26 + 0x48),*(int *)(iVar26 + 0x4c),1000,0);
      uVar13 = (iVar11 - iVar6 & 0xffffU) / 0x1e;
      *(undefined4 *)(iVar26 + 0x48) = 0;
      *(undefined4 *)(iVar26 + 0x4c) = 0;
      *(char *)(unaff_r4[0x3a2] + 0x2a) = *(char *)(unaff_r4[0x3a2] + 0x2a) + (char)uVar13;
    }
    else {
      iVar6 = func_0x0c0eec04(*(int *)(iVar26 + 0x40),*(int *)(iVar26 + 0x44),1000,0);
      uVar13 = (iVar11 - iVar6 & 0xffffU) / 0x1e;
      *(undefined4 *)(iVar26 + 0x40) = 0;
      *(undefined4 *)(iVar26 + 0x44) = 0;
      *(char *)(unaff_r4[0x3a2] + 0x29) = *(char *)(unaff_r4[0x3a2] + 0x29) + (char)uVar13;
    }
    if (uVar13 != 0) {
      func_0x0c0eeacc(2,0x200a4ac2,0x200a636a,iVar27);
    }
  }
LAB_0c0d119c:
  if (*(char *)((int)unaff_r4 + 0x97e) != '\x03') {
    if (*(char *)((int)unaff_r4 + 0xf) != '\0') {
      return;
    }
    if (*(char *)(unaff_r4 + 4) == '\0') {
      uVar13 = unaff_r4[0x266];
      if ((uVar13 != 0 || unaff_r4[0x267] != 0) &&
         (uVar10 = uVar10 - unaff_r4[0x267],
         uVar10 == uVar18 < uVar13 && (uint)(0x56 < uVar18 - uVar13) <= uVar10 - (uVar18 < uVar13)))
      {
        func_0x0c0eeacc(2,0x200a4ac2,0x200a63e0,iVar27);
        *(undefined1 *)((int)unaff_r4 + 0xf) = 1;
        return;
      }
    }
    *(undefined1 *)(unaff_r4 + 4) = 0;
    goto code_r0x0c0c79b4;
  }
  uVar12 = unaff_r4[0x262];
  uVar28 = unaff_r4[0x263];
  if (cVar4 == '\x02') {
    func_0x0c0eeacc(2,0x200a4ac2,0x200a6390,iVar27);
    *(undefined1 *)((int)unaff_r4 + 0xed9) = 0;
LAB_0c0d11ca:
    if ((*(char *)(unaff_r4 + 4) == '\0') && (*(char *)((int)unaff_r4 + 0x12) != '\0')) {
      uVar10 = unaff_r4[0x266];
      uVar18 = unaff_r4[0x267];
      if (uVar10 != 0 || uVar18 != 0) {
        uVar34 = func_0x0c0eec04(uVar12,uVar28,0xf8475800,0xd);
        uVar14 = (uint)((ulonglong)uVar34 >> 0x20);
        uVar13 = (uint)uVar34;
        if ((uVar18 <= uVar14 && (uint)(uVar13 <= uVar10) <= uVar18 - uVar14) &&
           (uVar14 - uVar18 != (uint)(uVar13 < uVar10) ||
            (uVar14 - uVar18) - (uint)(uVar13 < uVar10) < (uint)(0x3c < uVar13 - uVar10))) {
          *(undefined1 *)(unaff_r4 + 4) = 1;
          if (unaff_r4[10] != 0) {
            func_0x0c0eeacc(2,0x200a4ac2,0x200a63c2,iVar27);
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
    if (cVar4 != '\x01') goto LAB_0c0d11ca;
    func_0x0c0eeacc(2,0x200a4ac2,0x200a63aa,iVar27);
    *(undefined1 *)(unaff_r4 + 4) = 1;
    *(undefined1 *)((int)unaff_r4 + 0xed9) = 0;
    if (unaff_r4[0x3a2] != 0) {
      *(undefined1 *)(unaff_r4[0x3a2] + 0x26) = 0;
    }
  }
LAB_0c0d1540:
  *(undefined1 *)((int)unaff_r4 + 0xf) = 0;
code_r0x0c0c79b4:
  iVar11 = 0;
  puVar24 = unaff_r4 + 0xc6;
  pbVar22 = (byte *)(unaff_r4 + 0xca);
  puVar25 = unaff_r4 + 0x2e;
  puVar19 = unaff_r4 + 0x24;
  do {
    puVar3 = puVar19 + 2;
    in_stack_00000070 = *puVar3;
    in_stack_00000074 = puVar19[3];
    if ((uint)unaff_r4[0x19] <= in_stack_00000074 &&
        (uint)(in_stack_00000070 <= (uint)unaff_r4[0x18]) <= unaff_r4[0x19] - in_stack_00000074) {
      in_stack_00000078 = 0x96;
      in_stack_0000007c = puVar25;
      FUN_0c0d2c9c(unaff_r4[5],0);
      if (iVar11 == 0) {
        in_stack_00000078 = (uint)*(byte *)((int)unaff_r4 + 0xde1);
        in_stack_00000070 = *puVar3;
        in_stack_00000074 = puVar19[3];
        in_stack_0000007c = (undefined4 *)iVar11;
        FUN_0c0d2c9c(unaff_r4[5],0xc,1);
        in_stack_00000078 = (uint)*(byte *)((int)unaff_r4 + 0xde2);
        in_stack_00000070 = *puVar3;
        in_stack_00000074 = puVar19[3];
        in_stack_0000007c = (undefined4 *)iVar11;
        FUN_0c0d2c9c(unaff_r4[5],0xd,1);
        in_stack_00000078 = (uint)*(byte *)((int)unaff_r4 + 0xde3);
        in_stack_00000070 = *puVar3;
        in_stack_00000074 = puVar19[3];
        in_stack_0000007c = (undefined4 *)iVar11;
        FUN_0c0d2c9c(unaff_r4[5],0x12,1);
      }
      in_stack_00000078 = (uint)*pbVar22;
      if (in_stack_00000078 != 0) {
        in_stack_0000007c = (undefined4 *)*puVar24;
        in_stack_00000070 = *puVar3;
        in_stack_00000074 = puVar19[3];
        FUN_0c0d2c9c(unaff_r4[5],10,0);
      }
      in_stack_00000078 = (uint)pbVar22[0x8c];
      if (in_stack_00000078 != 0) {
        in_stack_0000007c = (undefined4 *)puVar24[0x23];
        in_stack_00000070 = *puVar3;
        in_stack_00000074 = puVar19[3];
        FUN_0c0d2c9c(unaff_r4[5],0xb,0);
      }
      in_stack_00000070 = *puVar3;
      in_stack_00000074 = puVar19[3];
      unaff_r4[0x18] = in_stack_00000070;
      unaff_r4[0x19] = in_stack_00000074;
      in_stack_0000007c = (undefined4 *)0x0;
      in_stack_00000078 = (uint)(400 < *(ushort *)((-0x340 - (int)unaff_r4) + (int)pbVar22 * 2));
      FUN_0c0d2c9c(unaff_r4[5],9);
      iVar11 = 1;
    }
    puVar24 = puVar24 + 1;
    pbVar22 = pbVar22 + 1;
    puVar25 = (undefined4 *)((int)puVar25 + 0x96);
    puVar19 = puVar3;
  } while (puVar3 != unaff_r4 + 0x2a);
  return;
}


