//  @ 0xc40d0c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Removing unreachable block (ram,0x0c40d058) */
/* WARNING: Removing unreachable block (ram,0x0c40d076) */
/* WARNING: Removing unreachable block (ram,0x0c40d07e) */
/* WARNING: Removing unreachable block (ram,0x0c40cfb0) */
/* WARNING: Removing unreachable block (ram,0x0c40cfb8) */
/* WARNING: Removing unreachable block (ram,0x0c40cfbe) */
/* WARNING: Removing unreachable block (ram,0x0c40cfc8) */
/* WARNING: Removing unreachable block (ram,0x0c40cfca) */
/* WARNING: Removing unreachable block (ram,0x0c40cfe0) */
/* WARNING: Removing unreachable block (ram,0x0c40cfe2) */
/* WARNING: Removing unreachable block (ram,0x0c40cfe6) */
/* WARNING: Removing unreachable block (ram,0x0c40cfe8) */
/* WARNING: Removing unreachable block (ram,0x0c40cfec) */
/* WARNING: Removing unreachable block (ram,0x0c40cfee) */
/* WARNING: Removing unreachable block (ram,0x0c40cff8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40d0c4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 uVar11;
  char cVar12;
  short sVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  int *unaff_r4;
  uint *puVar19;
  int unaff_r5;
  int unaff_r6;
  float *pfVar20;
  int *piVar21;
  int unaff_r7;
  float *pfVar22;
  uint uVar23;
  int unaff_r8;
  uint uVar24;
  int iVar25;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar26;
  uint uVar27;
  float *pfVar28;
  char in_NG;
  bool bVar29;
  char in_OV;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int in_s15;
  float fVar34;
  undefined8 uVar35;
  longlong lVar36;
  short sStack0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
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
  
  if (in_NG != in_OV) {
    param_4 = -param_4;
  }
  if (param_3 < 0) {
    param_3 = -param_3;
  }
  iVar8 = in_s15 - unaff_r6;
  if (iVar8 < 0) {
    iVar8 = -iVar8;
  }
  uVar16 = param_4 + param_3 + iVar8;
  uVar17 = uVar16;
  if (200 < (int)uVar16) {
    uVar17 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
  }
  sVar13 = (short)uVar17;
  if (200 < (int)uVar16) {
    sVar13 = sVar13 + 1;
  }
  if (200 < (int)uVar16) {
    *(short *)((int)unaff_r4 + 0xd82) = sVar13;
  }
  while (unaff_r5 = (int)(short)((short)unaff_r5 + -1), -1 < unaff_r5) {
    func_0x0c3f44bc(unaff_r4[0x1b]);
  }
  if (0xb4 < (uint)unaff_r4[0x269]) {
    *(short *)((int)unaff_r4 + 0xd86) = (short)unaff_r7;
    *(short *)(unaff_r4 + 0x361) = (short)in_stack_00000034;
    *(short *)(unaff_r4 + 0x362) = (short)unaff_r6;
  }
  func_0x0c3f4368((float)*(byte *)((int)unaff_r4 + 0x9a1),unaff_r4[0x1c]);
  func_0x0c3f4368((float)(uint)unaff_r4[0x269],unaff_r4[0x1b]);
  func_0x0c3f4368((float)(longlong)in_stack_00000030,unaff_r4[0x2ac]);
  func_0x0c3f4368((float)(longlong)unaff_r9,unaff_r4[0x2ad]);
  func_0x0c3f4368((float)(longlong)in_stack_00000034,unaff_r4[0x2b3]);
  func_0x0c3f4368((float)(longlong)unaff_r7,unaff_r4[0x2b4]);
  func_0x0c3f4368((float)(longlong)unaff_r6,unaff_r4[0x2b5]);
  func_0x0c3f4368((float)(longlong)unaff_r8,unaff_r4[0x2b6]);
  unaff_r4[0x29c] = 0;
  unaff_r4[0x29d] = 0;
  func_0x0c4349c0(unaff_r4 + 0x2a0,0,0x18);
  unaff_r4[0x29e] = 0;
  unaff_r4[0x29f] = 0;
  func_0x0c4349c0(unaff_r4 + 0x2a6,0,0x18);
  unaff_r4[0x269] = 1;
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
  uVar17 = unaff_r4[0x25e];
  if (uVar17 == 0 && unaff_r4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar11 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar16 = (uint)((ulonglong)uVar17 * 0xf8475800);
    iVar8 = (int)((ulonglong)uVar17 * 0xf8475800 >> 0x20) +
            unaff_r4[0x25f] * -0x7b8a800 + uVar17 * 0xd;
    uVar17 = iVar8 + (0xe7a3afff < uVar16) + 0x1a3;
    if (uVar17 <= unaff_r10 && (uint)(unaff_r11 <= uVar16 + 0x185c5000) <= uVar17 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar17 = iVar8 + 0xa7 + (uint)(0x5ca7dfff < uVar16),
        uVar17 <= unaff_r10 && (uint)(unaff_r11 <= uVar16 + 0xa3582000) <= uVar17 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar33 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) /
                  _FUN_0c40cb34, ((uint)(0.0 < fVar33) * (int)fVar33 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar11 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar11;
  }
LAB_0c40c8c6:
  bVar30 = _sStack0000002c == (float *)0x2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)_sStack0000002c;
  uVar17 = FUN_0c40cb34;
  uVar16 = (uint)_sStack0000002c;
  if (bVar30) {
    uVar16 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar13 = (short)uVar16;
  if (bVar30) {
    sVar13 = sVar13 + 1;
  }
  if (bVar30) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar13;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar15 = unaff_r4[0x278];
  uVar16 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar15);
  if (uVar16 < 0x118 && (uint)(uVar17 <= unaff_r11 - uVar15) <= uVar16 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((_sStack0000002c == (float *)0x0) &&
     ((uVar15 == 0 && unaff_r4[0x279] == 0 ||
      (uVar16 < 0x8b || 0x8b - uVar16 < (uint)(unaff_r11 - uVar15 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar17 = unaff_r4[600];
  iVar25 = unaff_r4[0x259];
  iVar8 = func_0x0c486a24(unaff_r11 - uVar17,(unaff_r10 - iVar25) - (uint)(unaff_r11 < uVar17),
                          1000000000,0);
  if (iVar8 < 0) {
    func_0x0c486a24(uVar17,iVar25,1000000000,0);
    func_0x0c486a24();
    func_0x0c18b3e0(4,0x2c75e582,0x2c763f39,0x45);
  }
  tdcVpqgU();
  if ((char)unaff_r4[1] == '\0') goto LAB_0c40d598;
  if ((char)unaff_r4[0x368] == '\x03') {
    if ((299 < *(ushort *)((int)unaff_r4 + 0x946)) || (0x1df < *(ushort *)(unaff_r4 + 0x253))) {
      uVar17 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
      bVar30 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
      if (uVar17 <= unaff_r10 && (uint)bVar30 <= uVar17 - unaff_r10) {
        unaff_r4[0x364] = unaff_r11;
        unaff_r4[0x365] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 1;
        if ((code *)unaff_r4[0x369] != (code *)0x0) {
          (*(code *)unaff_r4[0x369])(1,0xd964b800,(uVar17 - unaff_r10) - (uint)!bVar30);
          func_0x0c486a24();
          func_0x0c18b3e0(2,0x2c75e582,0x2c763f51,0x49);
        }
        if (*(char *)((int)unaff_r4 + 6) != '\0') {
          cVar12 = *(char *)((int)unaff_r4 + 7);
joined_r0x0c40d278:
          if (cVar12 == '\0') {
            func_0x0c461c20(unaff_r4[3],0xe);
          }
        }
      }
    }
  }
  else if (((char)unaff_r4[0x368] == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x93b))) {
    uVar17 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
    bVar30 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
    if (uVar17 <= unaff_r10 && (uint)bVar30 <= uVar17 - unaff_r10) {
      unaff_r4[0x366] = unaff_r11;
      unaff_r4[0x367] = unaff_r10;
      *(undefined1 *)(unaff_r4 + 0x368) = 3;
      if ((code *)unaff_r4[0x369] != (code *)0x0) {
        (*(code *)unaff_r4[0x369])(3,0xa817c800,(uVar17 - unaff_r10) - (uint)!bVar30);
        func_0x0c486a24();
        func_0x0c18b3e0(2,0x2c75e582,0x2c763f60,0x49);
      }
      if (*(char *)((int)unaff_r4 + 6) != '\0') {
        cVar12 = *(char *)((int)unaff_r4 + 7);
        goto joined_r0x0c40d278;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 0x95e) != '\x01') && ((char)unaff_r4[0x370] == '\x01')) {
    if (((char)unaff_r4[0x37c] == '\0') &&
       ((((char)unaff_r4[0x36a] == '\x02' &&
         (uVar17 = unaff_r4[0x379] + (uint)CARRY4(unaff_r4[0x378],FUN_0c40cb34) + 0x117,
         uVar17 <= unaff_r10 &&
         (uint)(unaff_r11 <= unaff_r4[0x378] + FUN_0c40cb34) <= uVar17 - unaff_r10)) &&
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
        uVar17 = unaff_r4[0x374];
        iVar25 = unaff_r4[0x375];
        if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
          if (uVar17 != 0 || iVar25 != 0) {
            uVar16 = iVar25 + 0xd + (uint)(0x7b8a7ff < uVar17);
            bVar30 = uVar17 + 0xf8475800 <= unaff_r11;
            iVar25 = (unaff_r10 - uVar16) - (uint)!bVar30;
            if (unaff_r10 <= uVar16 && (uint)bVar30 <= unaff_r10 - uVar16) goto LAB_0c40cad4;
          }
          (*(code *)unaff_r4[0x372])(5,unaff_r4[0x376],iVar25);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
          unaff_r4[0x374] = unaff_r11;
          unaff_r4[0x375] = unaff_r10;
          uVar9 = 0x2c763fa0;
          goto LAB_0c40cace;
        }
        uVar16 = iVar25 + 0xd + (uint)(0x7b8a7ff < uVar17);
        bVar30 = uVar17 + 0xf8475800 <= unaff_r11;
        if (uVar16 < unaff_r10 || unaff_r10 - uVar16 < (uint)bVar30) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar16) - (uint)!bVar30);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar9 = 0x2c763fb8;
          goto LAB_0c40cace;
        }
      }
      else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
        uVar17 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
        bVar30 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
        if (uVar17 < unaff_r10 || unaff_r10 - uVar17 < (uint)bVar30) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar17) - (uint)!bVar30);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar9 = 0x2c763fd0;
          goto LAB_0c40cace;
        }
      }
    }
    else {
      uVar17 = unaff_r4[0x259] + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
      bVar30 = unaff_r4[600] + _paWo <= unaff_r11;
      if (uVar17 < unaff_r10 || unaff_r10 - uVar17 < (uint)bVar30) {
        (*(code *)unaff_r4[0x371])(3,unaff_r4[0x376],(unaff_r10 - uVar17) - (uint)!bVar30);
        *(undefined1 *)((int)unaff_r4 + 0xdc1) = 3;
        uVar9 = uRam0c40cb58;
LAB_0c40cace:
        func_0x0c18b3e0(4,0x2c75e582,uVar9,0x45);
      }
    }
  }
LAB_0c40cad4:
  if (*(char *)((int)unaff_r4 + 5) != '\0') {
    unaff_r4[0x266] = unaff_r4[0x266] + 1;
  }
  switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
  case 1:
    cVar12 = '\0';
code_r0x0c40d36a:
    *(char *)(unaff_r4 + 0x268) = cVar12;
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
      cVar12 = (char)unaff_r4[0x268] + '\x01';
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
    fVar33 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
    uVar6 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
    bVar7 = *(byte *)((int)unaff_r4 + 0x93e);
    fVar33 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar4 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
    fVar33 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar16 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
    fVar33 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar17 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
    fVar33 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
    uVar15 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if ((uVar17 < 0x3c1) &&
           (((uVar17 < 0x3b7 || ((uVar16 < 0x3c1 && (uVar4 < 0x3d5)))) ||
            (iVar8 = FUN_0c406c10(), iVar8 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar16)) &&
              (iVar8 = FUN_0c4036d0(), iVar8 != 0)) && (iVar8 = FUN_0c406c10(), iVar8 != 0))
          goto code_r0x0c40deb0;
        }
        else {
          iVar8 = FUN_0c4036d0();
          if (iVar8 != 0) goto code_r0x0c40deb0;
          iVar8 = FUN_0c4036d0();
          if ((iVar8 != 0) && (iVar8 = FUN_0c406c10(), iVar8 != 0)) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
          }
        }
        goto LAB_0c40d598;
      }
      if (*unaff_r4 % 300 != 0) goto LAB_0c40d80c;
      uVar9 = 0x2c763ffb;
code_r0x0c40d4f4:
      uVar18 = 0x49;
      uVar3 = 2;
      goto LAB_0c40d4f6;
    case 2:
      if (uVar16 < 0x3c1) {
        if (uVar16 < 0x3a3) {
          if (0x1a3 < iVar8) goto code_r0x0c40d652;
        }
        else {
          if (iVar8 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
          iVar8 = FUN_0c4036d0();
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
          if (iVar8 != 0) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
          }
        }
        if (uVar16 < 800) goto code_r0x0c40deb0;
      }
      else if (0xef < iVar8) goto code_r0x0c40d652;
code_r0x0c40d616:
      if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
      uVar9 = 0x2c764042;
code_r0x0c40d62a:
      func_0x0c18b3e0(2,0x2c75e582,uVar9,0x49);
      goto code_r0x0c40deb0;
    case 3:
      if ((800 < uVar6) && (500 < uVar15)) {
        iVar8 = -0x46536000;
        iVar25 = 3;
code_r0x0c40d6fc:
        unaff_r4[0x262] = iVar8;
        unaff_r4[0x263] = iVar25;
        goto code_r0x0c40deb0;
      }
      fVar33 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
      if (((((uint)(0.0 < fVar33) * (int)fVar33 & 0xffff) < 0x370) && (uVar16 < 0x370)) &&
         (lVar36 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800, uVar17 = (uint)lVar36,
         uVar16 = (unaff_r10 -
                  (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                  (int)((ulonglong)lVar36 >> 0x20))) - (uint)(unaff_r11 < uVar17),
         0x116 < uVar16 && (uint)(unaff_r11 - uVar17 < 0x6592e001) <= 0x117 - uVar16)) {
        iVar8 = -0xf715000;
        iVar25 = 0x1b;
        goto code_r0x0c40d6fc;
      }
      iVar8 = FUN_0c403a64();
      if (iVar8 != 0) {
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
        uVar9 = 0x2c764088;
        goto code_r0x0c40d62a;
      }
      break;
    case 4:
      if (((0x3b6 < uVar16) || (999 < uVar4)) || ((900 < uVar16 && (0x398 < uVar17)))) {
        FUN_0c4089b8();
      }
      if (((((900 < iVar8) && (((200 < uVar15 && (400 < uVar6)) || (0x5dc < iVar8)))) ||
           ((fVar33 = (float)(longlong)(int)((uint)bVar7 * 1000) / 120.0,
            400 < ((uint)(0.0 < fVar33) * (int)fVar33 & 0xffff) && (500 < uVar15)))) ||
          ((uVar16 < 800 && (uVar4 < 700)))) ||
         ((((699 < uVar15 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
           (0x1d < (uint)unaff_r4[0x269])) ||
          ((uVar17 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
           unaff_r10 <= uVar17 &&
           (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar17 &&
           (2 < *(ushort *)((int)unaff_r4 + 0xaca))))))) {
        FUN_0c4089b8();
      }
      if ((char)unaff_r4[0x373] != '\0') {
        func_0x0c18b3e0(2,0x2c75e582,0x2c7640aa,0x49);
        goto code_r0x0c40deb0;
      }
      goto LAB_0c40d598;
    default:
      uVar9 = 0x2c7640bd;
      goto LAB_0c40dbd0;
    }
    goto LAB_0c40da56;
  case '\x01':
  case '\x03':
    FUN_0c4098b0();
    break;
  case '\x02':
    fVar33 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
    uVar4 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
    fVar33 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar17 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
    fVar33 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar16 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
    fVar33 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar15 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if (((uVar16 < 0x321) || (iVar8 < 0x259)) ||
           ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar15 < 0x38f)))) {
          if ((uVar17 < 0x398) ||
             (uVar17 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
             0x346 < uVar17 || uVar17 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
          goto LAB_0c40d80c;
          iVar8 = FUN_0c406c10();
          if (iVar8 != 0) {
            func_0x0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
            func_0x0c18b3e0(4,0x2c75e582,0x2c7640e6,0x45);
            goto code_r0x0c40dcee;
          }
        }
        else {
          iVar8 = FUN_0c4036d0();
          if ((iVar8 != 0) && (iVar8 = FUN_0c406c10(), iVar8 != 0)) {
code_r0x0c40dcee:
            unaff_r4[0x26a] = 0x185c5000;
            unaff_r4[0x26b] = 0x1a3;
            goto code_r0x0c40dcfc;
          }
        }
        break;
      }
      if (*unaff_r4 % 300 == 0) {
        uVar9 = 0x2c7640ce;
        goto code_r0x0c40d4f4;
      }
      goto LAB_0c40d80c;
    case 2:
      if ((iVar8 < 300) || (iVar8 = FUN_0c4036d0(), iVar8 == 0)) {
        if ((uVar17 < 800) && (uVar4 < 200)) {
          FUN_0c4089b8();
          unaff_r4[0x260] = unaff_r11;
          unaff_r4[0x261] = unaff_r10;
          break;
        }
        if ((char)unaff_r4[0x373] == '\0') break;
        uVar9 = 0x2c764111;
        goto code_r0x0c40d62a;
      }
    case 4:
code_r0x0c40dcfc:
code_r0x0c40deb0:
      FUN_0c4089b8();
      break;
    case 3:
      fVar33 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar6 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
      if ((uVar6 < 900) &&
         (((uVar6 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) || ((uint)unaff_r4[0x269] < 0x1e)
          ))) {
        fVar33 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
        fVar31 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
        uVar23 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
        uVar24 = (uint)(0.0 < fVar31) * (int)fVar31 & 0xffff;
        if ((uVar17 < 0x1f5) && (700 < uVar6)) {
          if ((uVar24 < 0x321) && ((uVar24 < 0x226 || (699 < uVar23)))) goto code_r0x0c40df34;
          goto code_r0x0c40de4c;
        }
        if ((0x225 < uVar24) && (((500 < uVar6 && (uVar23 < 700)) && (uVar17 < 0x352))))
        goto code_r0x0c40de4c;
code_r0x0c40df34:
        if ((((uVar4 < 0xc9) &&
             (fVar33 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) / 60.0,
             ((uint)(0.0 < fVar33) * (int)fVar33 & 0xffff) < 400)) && (uVar23 < 700)) &&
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
      if (((uVar15 < 0x3b6) && (uVar16 < 0x394)) && (uVar17 < 0x3d4)) {
        uVar14 = (short)unaff_r4[0x29a] + 1;
        *(ushort *)(unaff_r4 + 0x29a) = uVar14;
        if (0x4af < uVar14) {
          *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
          fVar33 = (float)func_0x0c4868f8();
          func_0x0c486ad4(fVar33 - 2.1474836e+09);
          goto code_r0x0c40deb0;
        }
        if ((*(char *)((int)unaff_r4 + 0x9a1) != '\x02') || ((uint)unaff_r4[0x269] < 0x97)) break;
      }
      *(undefined2 *)(unaff_r4 + 0x29a) = 0;
      break;
    default:
      uVar9 = 0x2c764155;
      goto LAB_0c40dbd0;
    }
    break;
  default:
    uVar9 = 0x2c764166;
LAB_0c40dbd0:
    uVar18 = 0x45;
    uVar3 = 4;
LAB_0c40d4f6:
    func_0x0c18b3e0(uVar3,0x2c75e582,uVar9,uVar18);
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
    iVar8 = 0;
    pfVar22 = &stack0x00000078;
    pfVar28 = &stack0x0000006c;
    pfVar26 = &stack0x00000060;
    pfVar20 = &stack0x00000048;
    pbStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar17 = (uint)pbStack0000003c[1];
      if (1 < uVar17) {
        uVar16 = (uint)pbStack0000003c[4];
        if (1 < uVar16) {
          iVar25 = uVar17 - 1;
          bVar7 = 0;
          while( true ) {
            uVar15 = (uint)bVar7;
            fVar33 = *pfVar20;
            bVar7 = bVar7 + 1;
            if (iVar25 <= (int)uVar15) break;
            *pfVar20 = (float)unaff_r4[uVar15 + iVar8 * 0xf + 0x2c2] + fVar33;
          }
          bVar7 = 0;
          iVar5 = uVar16 - 1;
          while( true ) {
            uVar15 = (uint)bVar7;
            bVar7 = bVar7 + 1;
            if (iVar5 <= (int)uVar15) break;
            *_sStack0000002c = (float)unaff_r4[uVar15 + iVar8 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar33 = fVar33 / (float)(longlong)iVar25;
          fVar31 = *_sStack0000002c / (float)(longlong)iVar5;
          *pfVar20 = fVar33;
          *_sStack0000002c = fVar31;
          bVar7 = 0;
          while( true ) {
            fVar34 = *pfVar26;
            if (iVar25 <= (int)(uint)bVar7) break;
            fVar32 = fVar33 - (float)unaff_r4[(uint)bVar7 + iVar8 * 0xf + 0x2c2];
            if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
              fVar32 = -fVar32;
            }
            bVar7 = bVar7 + 1;
            *pfVar26 = fVar34 + fVar32;
          }
          bVar7 = 0;
          while( true ) {
            if (iVar5 <= (int)(uint)bVar7) break;
            fVar33 = fVar31 - (float)unaff_r4[(uint)bVar7 + iVar8 * 0xf + 0x2ef];
            if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
              fVar33 = -fVar33;
            }
            bVar7 = bVar7 + 1;
            *pfVar28 = *pfVar28 + fVar33;
          }
          *pfStack00000038 = (fVar34 + *pfVar28) / (float)(longlong)(int)(uVar17 + uVar16);
        }
        if ((uVar17 != 2) && (2 < uVar16)) {
          bVar7 = 0;
          while( true ) {
            uVar15 = (uint)bVar7;
            bVar7 = bVar7 + 1;
            if ((int)(uVar17 - 2) <= (int)uVar15) break;
            iVar25 = uVar15 + iVar8 * 0xf;
            *pfVar22 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar25 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar25 + 0xc70)) + *pfVar22;
          }
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1 & 0xff;
          } while ((int)uVar15 < (int)(uVar16 - 2));
          *pfVar22 = *pfVar22 / (float)(longlong)(int)(uVar17 - 2);
        }
      }
      iVar8 = iVar8 + 1;
      pfStack00000038 = pfStack00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar22 = pfVar22 + 1;
      pfVar28 = pfVar28 + 1;
      pfVar26 = pfVar26 + 1;
      pfVar20 = pfVar20 + 1;
      pbStack0000003c = pbStack0000003c + 1;
    } while (iVar8 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar33 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar30 = in_stack_0000007c == 90.75;
            bVar29 = 90.75 <= in_stack_0000007c;
            fVar33 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar30 = in_stack_0000008c == 0.877767;
          bVar29 = 0.877767 <= in_stack_0000008c;
          fVar33 = 0.76;
          fVar31 = 0.21167883;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar30 = in_stack_00000058 == 3.0849047;
          bVar29 = 3.0849047 <= in_stack_00000058;
          fVar33 = 0.99120235;
          fVar31 = 0.64705884;
        }
        else {
          bVar30 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar29 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar33 = 0.035714287;
LAB_0c40e276:
          fVar31 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar30 = in_stack_0000004c == -3.4797623;
          bVar29 = -3.4797623 <= in_stack_0000004c;
          fVar33 = 0.08717949;
          fVar31 = 0.019111034;
        }
        else {
          bVar30 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar29 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar33 = 1.0;
          fVar31 = 0.099299066;
        }
      }
      else {
        if (0.9034515 < in_stack_0000004c) {
          bVar30 = in_stack_0000006c == 5.0390964;
          bVar29 = 5.0390964 <= in_stack_0000006c;
          fVar33 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar30 = in_stack_00000054 == -10.927336;
        bVar29 = -10.927336 <= in_stack_00000054;
        fVar33 = 1.0;
        fVar31 = 0.475;
      }
      if (bVar29 && !bVar30) {
        fVar33 = fVar31;
      }
    }
    fVar33 = (fVar33 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar33 < 0.0) << 0x1f) < 0) {
      fVar33 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar33;
    if (fVar33 < 1.5 == NAN(fVar33)) {
      func_0x0c486a24();
      func_0x0c486028(fVar33);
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
  iVar8 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar17 = iVar8 % 600 & 0xffff;
  if (uVar17 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar8 % 600);
    func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    func_0x0c17fdac(unaff_r4[0xbe]);
    cVar12 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar12 != '\0') {
      iVar8 = func_0x0c18b3d0(cVar12);
      unaff_r4[0xc0] = iVar8;
      if (iVar8 != 0) {
        func_0x0c4349c0(iVar8,0,cVar12);
        for (uVar17 = 0; uVar16 = uVar17 & 0xff, uVar16 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar17 = uVar17 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar16) = *(undefined1 *)((int)unaff_r4 + uVar16 + 0x30c)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    func_0x0c17fdac(unaff_r4[0xe1]);
    cVar12 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar12 != '\0') {
      iVar8 = func_0x0c18b3d0(cVar12);
      unaff_r4[0xe3] = iVar8;
      if (iVar8 != 0) {
        func_0x0c4349c0(iVar8,0,cVar12);
        for (bVar7 = 0; uVar17 = (uint)bVar7, uVar17 < *(byte *)((int)unaff_r4 + 0x397);
            bVar7 = bVar7 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar17) = *(undefined1 *)((int)unaff_r4 + uVar17 + 0x398)
          ;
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
    uVar17 = uVar17 - 1;
    uVar16 = uVar17 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar16 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar17 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar16 + 0x25a);
  }
  uVar35 = func_0x0c486a24();
  uVar17 = (uint)((ulonglong)uVar35 >> 0x20);
  uVar16 = (uint)uVar35;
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
         uVar17 = (uint)((ulonglong)lVar36 >> 0x20), uVar17 == 0 && (0x31 < (uint)lVar36) <= uVar17)
         ) {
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
        uVar15 = unaff_r4[0x25e];
        if ((uVar15 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar17 = uVar17 - unaff_r4[0x25f],
           uVar17 == uVar16 < uVar15 && (uint)(0x6f < uVar16 - uVar15) <= uVar17 - (uVar16 < uVar15)
           )) {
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
        uVar17 = *puVar1;
        uVar16 = puVar19[3];
        unaff_r4[0x10] = uVar17;
        unaff_r4[0x11] = uVar16;
        func_0x0c461c20(unaff_r4[3],9,uVar17,uVar16);
        bVar30 = true;
      }
      piVar21 = (int *)((int)piVar21 + 1);
      puVar19 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
    uVar35 = func_0x0c486a24();
    uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
    iVar8 = unaff_r4[0x382];
    uVar11 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    if (iVar8 != 0) {
      uVar24 = *(uint *)(iVar8 + 0xd10);
      uVar23 = *(uint *)(iVar8 + 0xd14);
      uVar4 = *(uint *)(iVar8 + 0xd08);
      uVar6 = *(uint *)(iVar8 + 0xd0c);
      if ((uVar4 != 0 || uVar24 != 0) || (uVar6 != 0 || uVar23 != 0)) {
        uVar27 = uVar6;
        uVar2 = uVar4;
        if (uVar6 <= uVar23 && (uint)(uVar24 <= uVar4) <= uVar6 - uVar23) {
          uVar27 = uVar23;
          uVar2 = uVar24;
        }
        uVar27 = uVar27 + (0xffb6c1ff < uVar2);
        if (uVar27 < uVar15 || uVar15 - uVar27 < (uint)(uVar2 + 4800000 <= (uint)uVar35)) {
          func_0x0c486a24(uVar4,uVar6,1000,0);
          func_0x0c486a24(uVar24,uVar23,1000,0);
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar8);
        }
      }
      if (*(int *)(iVar8 + 0x30) == 0 && *(int *)(iVar8 + 0x34) == 0) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar8 + 0x30) = uVar35;
      }
      *(undefined1 *)(iVar8 + 0x18) = 2;
      bVar7 = *(byte *)(iVar8 + 0x1596);
      uVar15 = bVar7 + 1;
      *(char *)(iVar8 + 0x1596) = (char)uVar15;
      *(undefined1 *)((uint)bVar7 + iVar8 + 0x1578) = uVar11;
      if ((uVar15 & 0xff) == 0x1e) {
        *(undefined8 *)(iVar8 + 0xd10) = uVar35;
        bVar7 = 0;
        pcVar10 = (char *)(iVar8 + 0x1577);
        do {
          pcVar10 = pcVar10 + 1;
          if (*pcVar10 == '\x02') {
            bVar7 = bVar7 + 1;
          }
        } while ((char *)(iVar8 + 0x1595) != pcVar10);
        uVar11 = 2;
        if (bVar7 < 0x1e) {
          uVar11 = 1;
        }
        if (0x707 < *(ushort *)(iVar8 + 0x740)) {
          func_0x0c486a24(*(undefined4 *)(iVar8 + 0x30),*(undefined4 *)(iVar8 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar15 = *(uint *)(iVar8 + 0x30);
          *(uint *)(iVar8 + 0x30) = uVar15 + 1800000;
          *(uint *)(iVar8 + 0x34) = *(int *)(iVar8 + 0x34) + (uint)(0xffe488bf < uVar15);
          *(short *)(iVar8 + 0x740) = *(short *)(iVar8 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar8 + 0x38,iVar8 + 0x74);
        }
        uVar14 = *(ushort *)(iVar8 + 0x740);
        uVar15 = uVar14 + 1;
        *(short *)(iVar8 + 0x740) = (short)uVar15;
        *(undefined1 *)((uint)uVar14 + iVar8 + 0x38) = uVar11;
        *(short *)(iVar8 + 0x156c) = *(short *)(iVar8 + 0x156c) + 1;
        if ((uVar15 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar8 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    uVar35 = FUN_0c403e18();
    uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
    uVar4 = unaff_r4[0x25e];
    uVar6 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar4);
    if ((uVar6 <= uVar17 && (uint)(uVar16 <= uVar4 + 0x6f) <= uVar6 - uVar17) ||
       (uVar6 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar4),
       uVar6 <= uVar15 && (uint)((uint)uVar35 <= uVar4 + 0x3c) <= uVar6 - uVar15)) {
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
    uVar15 = unaff_r4[0x25e];
    if (uVar15 == 0 && unaff_r4[0x25f] == 0) {
      uVar15 = unaff_r4[600];
      if (uVar15 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar4 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar15) + 0x22e;
      bVar30 = uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)(uVar15 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar15);
      bVar30 = uVar4 < uVar17 || uVar17 - uVar4 < (uint)(uVar15 + 0x28 <= uVar16);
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
    uVar15 = unaff_r4[0x25e];
    if ((uVar15 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar15),
       uVar17 <= uVar4 && (uint)(uVar15 + 0x28 <= uVar16) <= uVar17 - uVar4)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


