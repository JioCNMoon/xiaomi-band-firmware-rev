//  @ 0xc40c698  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40c698(void)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined1 uVar13;
  char cVar14;
  short sVar15;
  ushort uVar16;
  uint uVar17;
  undefined4 uVar18;
  int *unaff_r4;
  uint *puVar19;
  float *pfVar20;
  int *piVar21;
  float *pfVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar26;
  uint uVar27;
  float *pfVar28;
  bool bVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined8 uVar35;
  longlong lVar36;
  short sStack0000002c;
  float *pfStack00000038;
  byte *pbStack0000003c;
  float in_stack_00000048;
  float in_stack_0000004c;
  undefined4 in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  undefined4 in_stack_0000005c;
  float in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  float in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  undefined4 in_stack_00000080;
  float in_stack_0000008c;
  
  uVar35 = func_0x0c4860d8();
  uVar35 = func_0x0c485d6c(unaff_r4[0x2aa],unaff_r4[0x2ab],(int)uVar35,
                           (int)((ulonglong)uVar35 >> 0x20));
  *(undefined8 *)(unaff_r4 + 0x2aa) = uVar35;
  if ((*(char *)((int)unaff_r4 + 0x9a1) == '\x02') && (uVar9 = unaff_r4[0x269], 4 < uVar9)) {
    uVar17 = (uVar9 - 3) - (uint)*(ushort *)(unaff_r4 + 0x2b7);
    pfVar22 = (float *)(unaff_r4 + 700);
    fVar32 = (float)((ulonglong)unaff_d8 >> 0x20);
    fVar34 = *pfVar22 / (float)(longlong)(int)uVar17;
    if (uVar9 < 0xb) {
      fVar34 = fVar32 - fVar34;
      if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
        uVar17 = (uint)(fVar34 != -0.3 && fVar34 < -0.3 == NAN(fVar34));
      }
      else {
        iVar10 = (uint)(fVar34 < 0.3) << 0x1f;
        if (iVar10 < 0) {
          uVar17 = 1;
        }
        if (-1 < iVar10) {
          uVar17 = 0;
        }
      }
      if (uVar17 != 0) {
        *pfVar22 = fVar32 + *pfVar22;
        unaff_r4[0x2bd] = (int)((float)unaff_r4[0x2bd] + unaff_s18);
      }
    }
    else {
      pfVar20 = (float *)(unaff_r4 + 0x2bd);
      fVar31 = *pfVar20 / (float)(longlong)(int)uVar17 + -fVar34 * fVar34;
      if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
        fVar31 = -fVar31;
      }
      fVar31 = (float)func_0x0c487eb0(fVar31);
      fVar34 = fVar34 + fVar31 * 4.0;
      if ((fVar32 == fVar34 || fVar32 < fVar34 != (NAN(fVar32) || NAN(fVar34))) ||
         (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34))) {
        *pfVar22 = *pfVar22 + fVar32;
        *pfVar20 = *pfVar20 + unaff_s18;
      }
      else {
        *(short *)(unaff_r4 + 0x2b7) = (short)unaff_r4[0x2b7] + 1;
        unaff_r4[0x2b8] = unaff_r4[0x2ba];
        unaff_r4[0x2b9] = unaff_r4[699];
        unaff_r4[0x2ba] = unaff_r11;
        unaff_r4[699] = unaff_r10;
      }
    }
  }
  if ((char)unaff_r4[1] == '\0') {
    FUN_0c402eb0();
    func_0x0c447660(unaff_r4[0x1c]);
    func_0x0c447660(unaff_r4[0x1b]);
    func_0x0c447660(unaff_r4[0x2ac]);
    func_0x0c447660(unaff_r4[0x2ad]);
    func_0x0c447660(unaff_r4[0x2b6]);
    func_0x0c447660(unaff_r4[0x2b3]);
    func_0x0c447660(unaff_r4[0x2b4]);
    func_0x0c447660(unaff_r4[0x2b5]);
    *(undefined2 *)(unaff_r4 + 0x2b7) = 0;
    unaff_r4[0x269] = 1;
  }
  else {
    *(char *)((int)unaff_r4 + (char)unaff_r4[0x249] + 0x938) =
         *(char *)((int)unaff_r4 + (char)unaff_r4[0x249] + 0x938) + -1;
    *(char *)((int)unaff_r4 + (char)unaff_r4[0x23f] + 0x93b) =
         *(char *)((int)unaff_r4 + (char)unaff_r4[0x23f] + 0x93b) + -1;
    *(char *)((int)unaff_r4 + (char)unaff_r4[0x230] + 0x93e) =
         *(char *)((int)unaff_r4 + (char)unaff_r4[0x230] + 0x93e) + -1;
    *(short *)((int)unaff_r4 + (char)unaff_r4[0x203] * 2 + 0x942) =
         *(short *)((int)unaff_r4 + (char)unaff_r4[0x203] * 2 + 0x942) + -1;
    *(short *)((int)unaff_r4 + (char)unaff_r4[0x1b8] * 2 + 0x948) =
         *(short *)((int)unaff_r4 + (char)unaff_r4[0x1b8] * 2 + 0x948) + -1;
    *(short *)((int)unaff_r4 + (char)unaff_r4[0x16d] * 2 + 0x94e) =
         *(short *)((int)unaff_r4 + (char)unaff_r4[0x16d] * 2 + 0x94e) + -1;
    *(short *)((int)unaff_r4 + (char)unaff_r4[0x122] * 2 + 0x954) =
         *(short *)((int)unaff_r4 + (char)unaff_r4[0x122] * 2 + 0x954) + -1;
    *(char *)((int)unaff_r4 + (int)_sStack0000002c + 0x938U) =
         *(char *)((int)unaff_r4 + (int)_sStack0000002c + 0x938U) + '\x01';
    *(char *)((int)unaff_r4 + (int)_sStack0000002c + 0x93bU) =
         *(char *)((int)unaff_r4 + (int)_sStack0000002c + 0x93bU) + '\x01';
    *(char *)((int)unaff_r4 + (int)_sStack0000002c + 0x93eU) =
         *(char *)((int)unaff_r4 + (int)_sStack0000002c + 0x93eU) + '\x01';
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x942) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x942) + 1;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x948) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x948) + 1;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x94e) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x94e) + 1;
    *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x954) =
         *(short *)((int)unaff_r4 + sStack0000002c * 2 + 0x954) + 1;
    func_0x0c474dc0(unaff_r4 + 0x122,(int)unaff_r4 + 0x489,0x4af);
    *(char *)((int)unaff_r4 + 0x937) = (char)_sStack0000002c;
  }
  uVar9 = unaff_r4[0x25e];
  if (uVar9 == 0 && unaff_r4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar13 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar17 = (uint)((ulonglong)uVar9 * 0xf8475800);
    iVar10 = (int)((ulonglong)uVar9 * 0xf8475800 >> 0x20) +
             unaff_r4[0x25f] * -0x7b8a800 + uVar9 * 0xd;
    uVar9 = iVar10 + (0xe7a3afff < uVar17) + 0x1a3;
    if (uVar9 <= unaff_r10 && (uint)(unaff_r11 <= uVar17 + 0x185c5000) <= uVar9 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar9 = iVar10 + 0xa7 + (uint)(0x5ca7dfff < uVar17),
        uVar9 <= unaff_r10 && (uint)(unaff_r11 <= uVar17 + 0xa3582000) <= uVar9 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar34 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0,
        ((uint)(0.0 < fVar34) * (int)fVar34 & 0xffff) < 0x353)))) goto LAB_0c40c8c6;
    uVar13 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar13;
  }
LAB_0c40c8c6:
  bVar30 = _sStack0000002c == (float *)0x2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)_sStack0000002c;
  uVar9 = (uint)_sStack0000002c;
  if (bVar30) {
    uVar9 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar15 = (short)uVar9;
  if (bVar30) {
    sVar15 = sVar15 + 1;
  }
  if (bVar30) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar15;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar17 = unaff_r4[0x278];
  uVar9 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar17);
  if (uVar9 < 0x118 && (uint)(0x6592dfff < unaff_r11 - uVar17) <= uVar9 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((_sStack0000002c == (float *)0x0) &&
     ((uVar17 == 0 && unaff_r4[0x279] == 0 ||
      (uVar9 < 0x8b || 0x8b - uVar9 < (uint)(unaff_r11 - uVar17 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar9 = unaff_r4[600];
  iVar25 = unaff_r4[0x259];
  iVar10 = func_0x0c486a24(unaff_r11 - uVar9,(unaff_r10 - iVar25) - (uint)(unaff_r11 < uVar9),
                           1000000000,0);
  if (iVar10 < 0) {
    func_0x0c486a24(uVar9,iVar25,1000000000,0);
    func_0x0c486a24();
    func_0x0c18b3e0(4,0x2c75e582,0x2c763f39,0x45);
  }
  tdcVpqgU();
  if ((char)unaff_r4[1] == '\0') goto LAB_0c40d598;
  if ((char)unaff_r4[0x368] == '\x03') {
    if ((299 < *(ushort *)((int)unaff_r4 + 0x946)) || (0x1df < *(ushort *)(unaff_r4 + 0x253))) {
      uVar9 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
      bVar30 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
      if (uVar9 <= unaff_r10 && (uint)bVar30 <= uVar9 - unaff_r10) {
        unaff_r4[0x364] = unaff_r11;
        unaff_r4[0x365] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 1;
        if ((code *)unaff_r4[0x369] != (code *)0x0) {
          (*(code *)unaff_r4[0x369])(1,0xd964b800,(uVar9 - unaff_r10) - (uint)!bVar30);
          func_0x0c486a24();
          func_0x0c18b3e0(2,0x2c75e582,0x2c763f51,0x49);
        }
        if (*(char *)((int)unaff_r4 + 6) != '\0') {
          cVar14 = *(char *)((int)unaff_r4 + 7);
joined_r0x0c40d278:
          if (cVar14 == '\0') {
            func_0x0c461c20(unaff_r4[3],0xe);
          }
        }
      }
    }
  }
  else if (((char)unaff_r4[0x368] == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x93b))) {
    uVar9 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
    bVar30 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
    if (uVar9 <= unaff_r10 && (uint)bVar30 <= uVar9 - unaff_r10) {
      unaff_r4[0x366] = unaff_r11;
      unaff_r4[0x367] = unaff_r10;
      *(undefined1 *)(unaff_r4 + 0x368) = 3;
      if ((code *)unaff_r4[0x369] != (code *)0x0) {
        (*(code *)unaff_r4[0x369])(3,0xa817c800,(uVar9 - unaff_r10) - (uint)!bVar30);
        func_0x0c486a24();
        func_0x0c18b3e0(2,0x2c75e582,0x2c763f60,0x49);
      }
      if (*(char *)((int)unaff_r4 + 6) != '\0') {
        cVar14 = *(char *)((int)unaff_r4 + 7);
        goto joined_r0x0c40d278;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 0x95e) != '\x01') && ((char)unaff_r4[0x370] == '\x01')) {
    if (((char)unaff_r4[0x37c] == '\0') &&
       ((((char)unaff_r4[0x36a] == '\x02' &&
         (uVar9 = unaff_r4[0x379] + (uint)(0x9a6d1fff < (uint)unaff_r4[0x378]) + 0x117,
         uVar9 <= unaff_r10 &&
         (uint)(unaff_r11 <= unaff_r4[0x378] + 0x6592e000U) <= uVar9 - unaff_r10)) &&
        ((char)unaff_r4[0x373] == '\0')))) {
      if (*(char *)((int)unaff_r4 + 0xdf1) == '\0') {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e582,0x2c763f6f,0x45);
        unaff_r4[0x37a] = unaff_r11;
        unaff_r4[0x37b] = unaff_r10;
        *(undefined1 *)((int)unaff_r4 + 0xdf1) = 1;
      }
    }
    else {
      *(undefined1 *)((int)unaff_r4 + 0xdf1) = 0;
      unaff_r4[0x37a] = 0;
      unaff_r4[0x37b] = 0;
    }
    if (*(char *)((int)unaff_r4 + 0xdc1) == '\x03') {
      if (((char)unaff_r4[0x36a] == '\x02') && (*(char *)((int)unaff_r4 + 0xdf1) == '\0')) {
        uVar9 = unaff_r4[0x374];
        iVar25 = unaff_r4[0x375];
        if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
          if (uVar9 != 0 || iVar25 != 0) {
            uVar17 = iVar25 + 0xd + (uint)(0x7b8a7ff < uVar9);
            bVar30 = uVar9 + 0xf8475800 <= unaff_r11;
            iVar25 = (unaff_r10 - uVar17) - (uint)!bVar30;
            if (unaff_r10 <= uVar17 && (uint)bVar30 <= unaff_r10 - uVar17) goto LAB_0c40cad4;
          }
          (*(code *)unaff_r4[0x372])(5,unaff_r4[0x376],iVar25);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
          unaff_r4[0x374] = unaff_r11;
          unaff_r4[0x375] = unaff_r10;
          uVar11 = 0x2c763fa0;
          goto LAB_0c40cace;
        }
        uVar17 = iVar25 + 0xd + (uint)(0x7b8a7ff < uVar9);
        bVar30 = uVar9 + 0xf8475800 <= unaff_r11;
        if (uVar17 < unaff_r10 || unaff_r10 - uVar17 < (uint)bVar30) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar17) - (uint)!bVar30);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar11 = 0x2c763fb8;
          goto LAB_0c40cace;
        }
      }
      else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
        uVar9 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
        bVar30 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
        if (uVar9 < unaff_r10 || unaff_r10 - uVar9 < (uint)bVar30) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar9) - (uint)!bVar30);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar11 = 0x2c763fd0;
          goto LAB_0c40cace;
        }
      }
    }
    else {
      uVar9 = unaff_r4[0x259] + 0x1b + (uint)(0xf714fff < (uint)unaff_r4[600]);
      bVar30 = unaff_r4[600] + 0xf08eb000U <= unaff_r11;
      if (uVar9 < unaff_r10 || unaff_r10 - uVar9 < (uint)bVar30) {
        (*(code *)unaff_r4[0x371])(3,unaff_r4[0x376],(unaff_r10 - uVar9) - (uint)!bVar30);
        *(undefined1 *)((int)unaff_r4 + 0xdc1) = 3;
        uVar11 = 0x2c763f88;
LAB_0c40cace:
        func_0x0c18b3e0(4,0x2c75e582,uVar11,0x45);
      }
    }
  }
LAB_0c40cad4:
  if (*(char *)((int)unaff_r4 + 5) != '\0') {
    unaff_r4[0x266] = unaff_r4[0x266] + 1;
  }
  switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
  case 1:
    cVar14 = '\0';
code_r0x0c40d36a:
    *(char *)(unaff_r4 + 0x268) = cVar14;
    break;
  case 2:
    unaff_r4[0x265] = unaff_r4[0x265] + 1;
    if (*(char *)((int)unaff_r4 + 0x9a1) == '\x02') {
      unaff_r4[0x267] = unaff_r4[0x267] + 1;
    }
    break;
  case 3:
    unaff_r4[0x265] = unaff_r4[0x265] + 1;
    if (*(char *)((int)unaff_r4 + 0x9a1) == '\x02') {
      unaff_r4[0x267] = unaff_r4[0x267] + 1;
      if ((uint)unaff_r4[0x275] < (uint)unaff_r4[0x269]) {
        unaff_r4[0x275] = unaff_r4[0x269];
      }
    }
    else if ((*(char *)((int)unaff_r4 + 0x9a1) == '\0') && (unaff_r4[0x269] == 1)) {
      cVar14 = (char)unaff_r4[0x268] + '\x01';
      goto code_r0x0c40d36a;
    }
    break;
  case 4:
    break;
  default:
    func_0x0c18b3e0(4,0x2c75e582,0x2c763fe8,0x45);
  }
  switch((char)unaff_r4[0x35d]) {
  case '\0':
    fVar34 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
    uVar7 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    bVar8 = *(byte *)((int)unaff_r4 + 0x93e);
    fVar34 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar4 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    fVar34 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar17 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    fVar34 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar9 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    fVar34 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
    uVar5 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if ((uVar9 < 0x3c1) &&
           (((uVar9 < 0x3b7 || ((uVar17 < 0x3c1 && (uVar4 < 0x3d5)))) ||
            (iVar10 = FUN_0c406c10(), iVar10 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar17)) &&
              (iVar10 = FUN_0c4036d0(), iVar10 != 0)) && (iVar10 = FUN_0c406c10(), iVar10 != 0))
          goto code_r0x0c40deb0;
        }
        else {
          iVar10 = FUN_0c4036d0();
          if (iVar10 != 0) goto code_r0x0c40deb0;
          iVar10 = FUN_0c4036d0();
          if ((iVar10 != 0) && (iVar10 = FUN_0c406c10(), iVar10 != 0)) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
          }
        }
        goto LAB_0c40d598;
      }
      if (*unaff_r4 % 300 != 0) goto LAB_0c40d80c;
      uVar11 = 0x2c763ffb;
code_r0x0c40d4f4:
      uVar18 = 0x49;
      uVar3 = 2;
      goto LAB_0c40d4f6;
    case 2:
      if (uVar17 < 0x3c1) {
        if (uVar17 < 0x3a3) {
          if (0x1a3 < iVar10) goto code_r0x0c40d652;
        }
        else {
          if (iVar10 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
          iVar10 = FUN_0c4036d0();
          iVar25 = FUN_0c403a64();
          if (iVar25 != 0) {
            iVar25 = unaff_r4[899];
            *(uint *)(iVar25 + 0x290) = unaff_r11;
            *(uint *)(iVar25 + 0x294) = unaff_r10;
            if (*unaff_r4 == (*unaff_r4 / 0xb4) * 0xb4) {
              func_0x0c486a24(*(undefined4 *)(unaff_r4[899] + 0x290),
                              *(undefined4 *)(unaff_r4[899] + 0x294),1000000000,0);
              func_0x0c18b3e0(4,0x2c75e582,0x2c764013,0x45);
            }
          }
          if (iVar10 != 0) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
          }
        }
        if (uVar17 < 800) goto code_r0x0c40deb0;
      }
      else if (0xef < iVar10) goto code_r0x0c40d652;
code_r0x0c40d616:
      if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
      uVar11 = 0x2c764042;
code_r0x0c40d62a:
      func_0x0c18b3e0(2,0x2c75e582,uVar11,0x49);
      goto code_r0x0c40deb0;
    case 3:
      if ((800 < uVar7) && (500 < uVar5)) {
        iVar10 = -0x46536000;
        iVar25 = 3;
code_r0x0c40d6fc:
        unaff_r4[0x262] = iVar10;
        unaff_r4[0x263] = iVar25;
        goto code_r0x0c40deb0;
      }
      fVar34 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
      if (((((uint)(0.0 < fVar34) * (int)fVar34 & 0xffff) < 0x370) && (uVar17 < 0x370)) &&
         (lVar36 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800, uVar9 = (uint)lVar36,
         uVar17 = (unaff_r10 -
                  (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                  (int)((ulonglong)lVar36 >> 0x20))) - (uint)(unaff_r11 < uVar9),
         0x116 < uVar17 && (uint)(unaff_r11 - uVar9 < 0x6592e001) <= 0x117 - uVar17)) {
        iVar10 = -0xf715000;
        iVar25 = 0x1b;
        goto code_r0x0c40d6fc;
      }
      iVar10 = FUN_0c403a64();
      if (iVar10 != 0) {
        func_0x0c18b3e0(4,0x2c75e582,0x2c764064,0x45);
        func_0x0c46b3a0(*(undefined1 *)((int)unaff_r4 + 0x95e));
        FUN_0c406bdc();
        if (*(char *)((int)unaff_r4 + 0x95e) == '\x03') {
          *(undefined1 *)(unaff_r4 + 0x360) = 1;
code_r0x0c40d7fc:
          cyfVV();
        }
        else {
          if (*(char *)((int)unaff_r4 + 0x95e) == '\x04') {
            *(undefined1 *)(unaff_r4 + 0x360) = 1;
            goto code_r0x0c40d7fc;
          }
          unaff_r4[0x265] = 0;
          unaff_r4[0x267] = 0;
          if ((code *)unaff_r4[9] != (code *)0x0) {
            (*(code *)unaff_r4[9])(3);
            func_0x0c18b3e0(2,0x2c75e582,0x2c75eaff,0x49);
          }
          FUN_0c40bd00();
        }
        *(undefined1 *)((int)unaff_r4 + 0x95e) = 1;
        goto LAB_0c40d80c;
      }
      if ((char)unaff_r4[0x373] != '\0') {
        uVar11 = 0x2c764088;
        goto code_r0x0c40d62a;
      }
      break;
    case 4:
      if (((0x3b6 < uVar17) || (999 < uVar4)) || ((900 < uVar17 && (0x398 < uVar9)))) {
        FUN_0c4089b8();
      }
      if (((((900 < iVar10) && (((200 < uVar5 && (400 < uVar7)) || (0x5dc < iVar10)))) ||
           ((fVar34 = (float)(longlong)(int)((uint)bVar8 * 1000) / 120.0,
            400 < ((uint)(0.0 < fVar34) * (int)fVar34 & 0xffff) && (500 < uVar5)))) ||
          ((uVar17 < 800 && (uVar4 < 700)))) ||
         ((((699 < uVar5 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
           (0x1d < (uint)unaff_r4[0x269])) ||
          ((uVar9 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
           unaff_r10 <= uVar9 &&
           (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar9 &&
           (2 < *(ushort *)((int)unaff_r4 + 0xaca))))))) {
        FUN_0c4089b8();
      }
      if ((char)unaff_r4[0x373] != '\0') {
        func_0x0c18b3e0(2,0x2c75e582,0x2c7640aa,0x49);
        goto code_r0x0c40deb0;
      }
      goto LAB_0c40d598;
    default:
      uVar11 = 0x2c7640bd;
      goto LAB_0c40dbd0;
    }
    goto LAB_0c40da56;
  case '\x01':
  case '\x03':
    FUN_0c4098b0();
    break;
  case '\x02':
    fVar34 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
    uVar4 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    fVar34 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar9 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    fVar34 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar17 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    fVar34 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar5 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if (((uVar17 < 0x321) || (iVar10 < 0x259)) ||
           ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar5 < 0x38f)))) {
          if ((uVar9 < 0x398) ||
             (uVar9 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
             0x346 < uVar9 || uVar9 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
          goto LAB_0c40d80c;
          iVar10 = FUN_0c406c10();
          if (iVar10 != 0) {
            func_0x0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
            func_0x0c18b3e0(4,0x2c75e582,0x2c7640e6,0x45);
            goto code_r0x0c40dcee;
          }
        }
        else {
          iVar10 = FUN_0c4036d0();
          if ((iVar10 != 0) && (iVar10 = FUN_0c406c10(), iVar10 != 0)) {
code_r0x0c40dcee:
            unaff_r4[0x26a] = 0x185c5000;
            unaff_r4[0x26b] = 0x1a3;
            goto code_r0x0c40dcfc;
          }
        }
        break;
      }
      if (*unaff_r4 % 300 == 0) {
        uVar11 = 0x2c7640ce;
        goto code_r0x0c40d4f4;
      }
      goto LAB_0c40d80c;
    case 2:
      if ((iVar10 < 300) || (iVar10 = FUN_0c4036d0(), iVar10 == 0)) {
        if ((uVar9 < 800) && (uVar4 < 200)) {
          FUN_0c4089b8();
          unaff_r4[0x260] = unaff_r11;
          unaff_r4[0x261] = unaff_r10;
          break;
        }
        if ((char)unaff_r4[0x373] == '\0') break;
        uVar11 = 0x2c764111;
        goto code_r0x0c40d62a;
      }
    case 4:
code_r0x0c40dcfc:
code_r0x0c40deb0:
      FUN_0c4089b8();
      break;
    case 3:
      fVar34 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar7 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
      if ((uVar7 < 900) &&
         (((uVar7 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) || ((uint)unaff_r4[0x269] < 0x1e)
          ))) {
        fVar34 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
        fVar32 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
        uVar23 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
        uVar24 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
        if ((uVar9 < 0x1f5) && (700 < uVar7)) {
          if ((uVar24 < 0x321) && ((uVar24 < 0x226 || (699 < uVar23)))) goto code_r0x0c40df34;
          goto code_r0x0c40de4c;
        }
        if ((0x225 < uVar24) && (((500 < uVar7 && (uVar23 < 700)) && (uVar9 < 0x352))))
        goto code_r0x0c40de4c;
code_r0x0c40df34:
        if ((((uVar4 < 0xc9) &&
             (fVar34 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) / 60.0,
             ((uint)(0.0 < fVar34) * (int)fVar34 & 0xffff) < 400)) && (uVar23 < 700)) &&
           ((*(byte *)((int)unaff_r4 + 0x9a1) < 2 && (10 < (uint)unaff_r4[0x269]))))
        goto code_r0x0c40de4c;
        if ((char)unaff_r4[0x373] != '\0') {
          func_0x0c18b3e0(2,0x2c75e582,0x2c764133,0x49);
          goto code_r0x0c40de4c;
        }
      }
      else {
code_r0x0c40de4c:
        FUN_0c4089b8();
      }
      if (((uVar5 < 0x3b6) && (uVar17 < 0x394)) && (uVar9 < 0x3d4)) {
        uVar16 = (short)unaff_r4[0x29a] + 1;
        *(ushort *)(unaff_r4 + 0x29a) = uVar16;
        if (0x4af < uVar16) {
          *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
          fVar34 = (float)func_0x0c4868f8();
          func_0x0c486ad4(fVar34 - 2.1474836e+09);
          goto code_r0x0c40deb0;
        }
        if ((*(char *)((int)unaff_r4 + 0x9a1) != '\x02') || ((uint)unaff_r4[0x269] < 0x97)) break;
      }
      *(undefined2 *)(unaff_r4 + 0x29a) = 0;
      break;
    default:
      uVar11 = 0x2c764155;
      goto LAB_0c40dbd0;
    }
    break;
  default:
    uVar11 = 0x2c764166;
LAB_0c40dbd0:
    uVar18 = 0x45;
    uVar3 = 4;
LAB_0c40d4f6:
    func_0x0c18b3e0(uVar3,0x2c75e582,uVar11,uVar18);
  }
LAB_0c40d598:
  if (*(char *)((int)unaff_r4 + 0x95e) != '\x01') {
LAB_0c40da56:
    in_stack_00000048 = 0.0;
    in_stack_0000004c = 0.0;
    in_stack_00000050 = 0;
    in_stack_00000054 = 0.0;
    in_stack_00000058 = 0.0;
    in_stack_0000005c = 0;
    in_stack_00000060 = 0.0;
    in_stack_00000064 = 0;
    in_stack_00000068 = 0;
    in_stack_0000006c = 0.0;
    in_stack_00000070 = 0;
    in_stack_00000074 = 0;
    in_stack_00000078 = 0.0;
    in_stack_0000007c = 0.0;
    in_stack_00000080 = 0;
    in_stack_0000008c = 0.0;
    pfStack00000038 = (float *)&stack0x00000084;
    _sStack0000002c = &stack0x00000054;
    iVar10 = 0;
    pfVar22 = &stack0x00000078;
    pfVar28 = &stack0x0000006c;
    pfVar26 = &stack0x00000060;
    pfVar20 = &stack0x00000048;
    pbStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar9 = (uint)pbStack0000003c[1];
      if (1 < uVar9) {
        uVar17 = (uint)pbStack0000003c[4];
        if (1 < uVar17) {
          iVar25 = uVar9 - 1;
          bVar8 = 0;
          while( true ) {
            uVar5 = (uint)bVar8;
            fVar34 = *pfVar20;
            bVar8 = bVar8 + 1;
            if (iVar25 <= (int)uVar5) break;
            *pfVar20 = (float)unaff_r4[uVar5 + iVar10 * 0xf + 0x2c2] + fVar34;
          }
          bVar8 = 0;
          iVar6 = uVar17 - 1;
          while( true ) {
            uVar5 = (uint)bVar8;
            bVar8 = bVar8 + 1;
            if (iVar6 <= (int)uVar5) break;
            *_sStack0000002c = (float)unaff_r4[uVar5 + iVar10 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar34 = fVar34 / (float)(longlong)iVar25;
          fVar32 = *_sStack0000002c / (float)(longlong)iVar6;
          *pfVar20 = fVar34;
          *_sStack0000002c = fVar32;
          bVar8 = 0;
          while( true ) {
            fVar31 = *pfVar26;
            if (iVar25 <= (int)(uint)bVar8) break;
            fVar33 = fVar34 - (float)unaff_r4[(uint)bVar8 + iVar10 * 0xf + 0x2c2];
            if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
              fVar33 = -fVar33;
            }
            bVar8 = bVar8 + 1;
            *pfVar26 = fVar31 + fVar33;
          }
          bVar8 = 0;
          while( true ) {
            if (iVar6 <= (int)(uint)bVar8) break;
            fVar34 = fVar32 - (float)unaff_r4[(uint)bVar8 + iVar10 * 0xf + 0x2ef];
            if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
              fVar34 = -fVar34;
            }
            bVar8 = bVar8 + 1;
            *pfVar28 = *pfVar28 + fVar34;
          }
          *pfStack00000038 = (fVar31 + *pfVar28) / (float)(longlong)(int)(uVar9 + uVar17);
        }
        if ((uVar9 != 2) && (2 < uVar17)) {
          bVar8 = 0;
          while( true ) {
            uVar5 = (uint)bVar8;
            bVar8 = bVar8 + 1;
            if ((int)(uVar9 - 2) <= (int)uVar5) break;
            iVar25 = uVar5 + iVar10 * 0xf;
            *pfVar22 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar25 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar25 + 0xc70)) + *pfVar22;
          }
          uVar5 = 0;
          do {
            uVar5 = uVar5 + 1 & 0xff;
          } while ((int)uVar5 < (int)(uVar17 - 2));
          *pfVar22 = *pfVar22 / (float)(longlong)(int)(uVar9 - 2);
        }
      }
      iVar10 = iVar10 + 1;
      pfStack00000038 = pfStack00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar22 = pfVar22 + 1;
      pfVar28 = pfVar28 + 1;
      pfVar26 = pfVar26 + 1;
      pfVar20 = pfVar20 + 1;
      pbStack0000003c = pbStack0000003c + 1;
    } while (iVar10 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar34 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar30 = in_stack_0000007c == 90.75;
            bVar29 = 90.75 <= in_stack_0000007c;
            fVar34 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar30 = in_stack_0000008c == 0.877767;
          bVar29 = 0.877767 <= in_stack_0000008c;
          fVar34 = 0.76;
          fVar32 = 0.21167883;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar30 = in_stack_00000058 == 3.0849047;
          bVar29 = 3.0849047 <= in_stack_00000058;
          fVar34 = 0.99120235;
          fVar32 = 0.64705884;
        }
        else {
          bVar30 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar29 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar34 = 0.035714287;
LAB_0c40e276:
          fVar32 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar30 = in_stack_0000004c == -3.4797623;
          bVar29 = -3.4797623 <= in_stack_0000004c;
          fVar34 = 0.08717949;
          fVar32 = 0.019111034;
        }
        else {
          bVar30 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar29 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar34 = 1.0;
          fVar32 = 0.099299066;
        }
      }
      else {
        if (0.9034515 < in_stack_0000004c) {
          bVar30 = in_stack_0000006c == 5.0390964;
          bVar29 = 5.0390964 <= in_stack_0000006c;
          fVar34 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar30 = in_stack_00000054 == -10.927336;
        bVar29 = -10.927336 <= in_stack_00000054;
        fVar34 = 1.0;
        fVar32 = 0.475;
      }
      if (bVar29 && !bVar30) {
        fVar34 = fVar32;
      }
    }
    fVar34 = (fVar34 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar34 < 0.0) << 0x1f) < 0) {
      fVar34 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar34;
    if (fVar34 < 1.5 == NAN(fVar34)) {
      func_0x0c486a24();
      func_0x0c486028(fVar34);
      func_0x0c18b3e0(4,0x2c75e582,0x2c76417a,0x45);
      FUN_0c402f28();
      func_0x0c445360();
    }
  }
LAB_0c40d80c:
  FUN_0c402f74();
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[0x14] = 0;
  unaff_r4[0x15] = 0;
  unaff_r4[0x16] = 0;
  iVar10 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar9 = iVar10 % 600 & 0xffff;
  if (uVar9 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar10 % 600);
    func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    func_0x0c17fdac(unaff_r4[0xbe]);
    cVar14 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar14 != '\0') {
      iVar10 = func_0x0c18b3d0(cVar14);
      unaff_r4[0xc0] = iVar10;
      if (iVar10 != 0) {
        func_0x0c4349c0(iVar10,0,cVar14);
        for (uVar9 = 0; uVar17 = uVar9 & 0xff, uVar17 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar9 = uVar9 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar17) = *(undefined1 *)((int)unaff_r4 + uVar17 + 0x30c)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    func_0x0c17fdac(unaff_r4[0xe1]);
    cVar14 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar14 != '\0') {
      iVar10 = func_0x0c18b3d0(cVar14);
      unaff_r4[0xe3] = iVar10;
      if (iVar10 != 0) {
        func_0x0c4349c0(iVar10,0,cVar14);
        for (bVar8 = 0; uVar9 = (uint)bVar8, uVar9 < *(byte *)((int)unaff_r4 + 0x397);
            bVar8 = bVar8 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar9) = *(undefined1 *)((int)unaff_r4 + uVar9 + 0x398);
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xe6,0,0xf0);
    if (*(byte *)((int)unaff_r4 + 0x9a1) < 4) {
      *(byte *)((int)unaff_r4 + 0x2ef) =
           *(byte *)((int)unaff_r4 + 0x9a1) + *(char *)((int)unaff_r4 + 0x2ef);
    }
    if ((*(char *)((int)unaff_r4 + 6) != '\0') && (*(char *)((int)unaff_r4 + 7) == '\0')) {
      FUN_0c4031c8();
    }
    func_0x0c474dc0(unaff_r4 + 0x26,(int)unaff_r4 + 0x12e,0x1c2);
    func_0x0c4349c0((int)unaff_r4 + 0x25a,0,0x96);
    func_0x0c474dc0(unaff_r4 + 0xc2,(int)unaff_r4 + 0x309,3);
    func_0x0c474dc0(unaff_r4 + 0xe5,(int)unaff_r4 + 0x395,3);
    *(undefined1 *)((int)unaff_r4 + 0x30b) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x397) = 0;
  }
  else if (*(byte *)((int)unaff_r4 + 0x9a1) < 4) {
    uVar9 = uVar9 - 1;
    uVar17 = uVar9 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar17 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar9 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar17 + 0x25a);
  }
  uVar35 = func_0x0c486a24();
  uVar9 = (uint)((ulonglong)uVar35 >> 0x20);
  uVar17 = (uint)uVar35;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar36 = func_0x0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar36 = (lVar36 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar9 = (uint)((ulonglong)lVar36 >> 0x20), uVar9 == 0 && (0x31 < (uint)lVar36) <= uVar9)) {
        *(undefined1 *)(unaff_r4 + 2) = 1;
        if (unaff_r4[8] != 0) {
          func_0x0c18b3e0(2,0x2c75e582,0x2c764199,0x49);
          (*(code *)unaff_r4[8])(2);
        }
      }
      else {
        *(undefined1 *)(unaff_r4 + 2) = 0;
      }
      *(undefined1 *)((int)unaff_r4 + 7) = 0;
    }
    else {
      if (*(char *)((int)unaff_r4 + 7) != '\0') {
        return;
      }
      if ((char)unaff_r4[2] == '\0') {
        uVar5 = unaff_r4[0x25e];
        if ((uVar5 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar9 = uVar9 - unaff_r4[0x25f],
           uVar9 == uVar17 < uVar5 && (uint)(0x6f < uVar17 - uVar5) <= uVar9 - (uVar17 < uVar5))) {
          func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar30 = false;
    piVar21 = unaff_r4 + 0xc2;
    puVar19 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar19 + 2;
      if ((uint)unaff_r4[0x11] <= puVar19[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar19[3]) {
        func_0x0c461c20(unaff_r4[3],0);
        if (!bVar30) {
          func_0x0c461c20(unaff_r4[3],0xc,*puVar1,puVar19[3]);
          func_0x0c461c20(unaff_r4[3],0xd,*puVar1,puVar19[3]);
          func_0x0c461c20(unaff_r4[3],0x12,*puVar1,puVar19[3]);
        }
        if ((char)*piVar21 != '\0') {
          func_0x0c461c20(unaff_r4[3],10,*puVar1,puVar19[3]);
        }
        if ((char)piVar21[0x23] != '\0') {
          func_0x0c461c20(unaff_r4[3],0xb,*puVar1,puVar19[3]);
        }
        uVar9 = *puVar1;
        uVar17 = puVar19[3];
        unaff_r4[0x10] = uVar9;
        unaff_r4[0x11] = uVar17;
        func_0x0c461c20(unaff_r4[3],9,uVar9,uVar17);
        bVar30 = true;
      }
      piVar21 = (int *)((int)piVar21 + 1);
      puVar19 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
    uVar35 = func_0x0c486a24();
    uVar5 = (uint)((ulonglong)uVar35 >> 0x20);
    iVar10 = unaff_r4[0x382];
    uVar13 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    if (iVar10 != 0) {
      uVar24 = *(uint *)(iVar10 + 0xd10);
      uVar23 = *(uint *)(iVar10 + 0xd14);
      uVar4 = *(uint *)(iVar10 + 0xd08);
      uVar7 = *(uint *)(iVar10 + 0xd0c);
      if ((uVar4 != 0 || uVar24 != 0) || (uVar7 != 0 || uVar23 != 0)) {
        uVar27 = uVar7;
        uVar2 = uVar4;
        if (uVar7 <= uVar23 && (uint)(uVar24 <= uVar4) <= uVar7 - uVar23) {
          uVar27 = uVar23;
          uVar2 = uVar24;
        }
        uVar27 = uVar27 + (0xffb6c1ff < uVar2);
        if (uVar27 < uVar5 || uVar5 - uVar27 < (uint)(uVar2 + 4800000 <= (uint)uVar35)) {
          func_0x0c486a24(uVar4,uVar7,1000,0);
          func_0x0c486a24(uVar24,uVar23,1000,0);
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar10);
        }
      }
      if (*(int *)(iVar10 + 0x30) == 0 && *(int *)(iVar10 + 0x34) == 0) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar10 + 0x30) = uVar35;
      }
      *(undefined1 *)(iVar10 + 0x18) = 2;
      bVar8 = *(byte *)(iVar10 + 0x1596);
      uVar5 = bVar8 + 1;
      *(char *)(iVar10 + 0x1596) = (char)uVar5;
      *(undefined1 *)((uint)bVar8 + iVar10 + 0x1578) = uVar13;
      if ((uVar5 & 0xff) == 0x1e) {
        *(undefined8 *)(iVar10 + 0xd10) = uVar35;
        bVar8 = 0;
        pcVar12 = (char *)(iVar10 + 0x1577);
        do {
          pcVar12 = pcVar12 + 1;
          if (*pcVar12 == '\x02') {
            bVar8 = bVar8 + 1;
          }
        } while ((char *)(iVar10 + 0x1595) != pcVar12);
        uVar13 = 2;
        if (bVar8 < 0x1e) {
          uVar13 = 1;
        }
        if (0x707 < *(ushort *)(iVar10 + 0x740)) {
          func_0x0c486a24(*(undefined4 *)(iVar10 + 0x30),*(undefined4 *)(iVar10 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar5 = *(uint *)(iVar10 + 0x30);
          *(uint *)(iVar10 + 0x30) = uVar5 + 1800000;
          *(uint *)(iVar10 + 0x34) = *(int *)(iVar10 + 0x34) + (uint)(0xffe488bf < uVar5);
          *(short *)(iVar10 + 0x740) = *(short *)(iVar10 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar10 + 0x38,iVar10 + 0x74);
        }
        uVar16 = *(ushort *)(iVar10 + 0x740);
        uVar5 = uVar16 + 1;
        *(short *)(iVar10 + 0x740) = (short)uVar5;
        *(undefined1 *)((uint)uVar16 + iVar10 + 0x38) = uVar13;
        *(short *)(iVar10 + 0x156c) = *(short *)(iVar10 + 0x156c) + 1;
        if ((uVar5 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar10 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    uVar35 = FUN_0c403e18();
    uVar5 = (uint)((ulonglong)uVar35 >> 0x20);
    uVar4 = unaff_r4[0x25e];
    uVar7 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar4);
    if ((uVar7 <= uVar9 && (uint)(uVar17 <= uVar4 + 0x6f) <= uVar7 - uVar9) ||
       (uVar7 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar4),
       uVar7 <= uVar5 && (uint)((uint)uVar35 <= uVar4 + 0x3c) <= uVar7 - uVar5)) {
      *(undefined1 *)(unaff_r4 + 2) = 1;
      *(undefined1 *)((int)unaff_r4 + 7) = 0;
      *(undefined1 *)(unaff_r4[3] + 0x4f0) = 0;
      if (unaff_r4[8] != 0) {
        func_0x0c18b3e0(2,0x2c75e582,0x2c764246,0x49);
        (*(code *)unaff_r4[8])(2);
      }
      FUN_0c4031c8();
    }
  }
  if (*(char *)((int)unaff_r4 + 0x95e) == '\x01') {
    uVar5 = unaff_r4[0x25e];
    if (uVar5 == 0 && unaff_r4[0x25f] == 0) {
      uVar5 = unaff_r4[600];
      if (uVar5 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar4 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar5) + 0x22e;
      bVar30 = uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)(uVar5 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar5);
      bVar30 = uVar4 < uVar9 || uVar9 - uVar4 < (uint)(uVar5 + 0x28 <= uVar17);
    }
    if (bVar30) {
      if (*(char *)((int)unaff_r4 + 7) == '\0') {
        func_0x0c461c20(unaff_r4[3],9);
      }
      *(undefined1 *)((int)unaff_r4 + 6) = 0;
      *(undefined1 *)(unaff_r4[3] + 0x4f0) = 0;
      *(undefined1 *)((int)unaff_r4 + 7) = 0;
      *(undefined2 *)(unaff_r4 + 2) = 0;
      unaff_r4[0x380] = 0;
      unaff_r4[0x381] = 0;
      return;
    }
  }
LAB_0c40e7d0:
  if ((*(char *)((int)unaff_r4 + 9) == '\0') && (*(char *)((int)unaff_r4 + 0x95e) == '\x02')) {
    uVar5 = unaff_r4[0x25e];
    if ((uVar5 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar5),
       uVar9 <= uVar4 && (uint)(uVar5 + 0x28 <= uVar17) <= uVar9 - uVar4)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


