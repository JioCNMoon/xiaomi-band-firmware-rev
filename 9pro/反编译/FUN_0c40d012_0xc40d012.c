//  @ 0xc40d012  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40d012(undefined4 param_1,byte *param_2,undefined4 param_3,byte *param_4)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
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
  uint uVar18;
  int iVar19;
  undefined4 uVar20;
  int *unaff_r4;
  uint *puVar21;
  int unaff_r5;
  int unaff_r6;
  float *pfVar22;
  int *piVar23;
  int unaff_r7;
  float *pfVar24;
  uint uVar25;
  int unaff_r8;
  uint uVar26;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar27;
  uint uVar28;
  float *pfVar29;
  bool bVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  longlong lVar37;
  short sStack0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  float *in_stack_00000038;
  char cStack0000003c;
  byte *pbStack00000040;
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
  
  do {
    _cStack0000003c = param_2;
    pbStack00000040 = param_4;
    fVar32 = (float)func_0x0c3f44bc(unaff_r4[0x1b]);
    param_4 = pbStack00000040;
    in_stack_00000038 = (float *)((int)in_stack_00000038 + (int)fVar32);
    if (pbStack00000040 == (byte *)0x0) {
      pbStack00000040 = _cStack0000003c;
      fVar33 = (float)func_0x0c3f44bc(unaff_r4[0x1c]);
      _cStack0000003c = (byte *)(int)fVar33;
      param_2 = pbStack00000040;
      if ((cStack0000003c == '\x02') && (10 < (int)fVar32)) {
        _cStack0000003c = pbStack00000040;
        fVar32 = (float)func_0x0c3f44bc(unaff_r4[0x2b3]);
        fVar33 = (float)func_0x0c3f44bc(unaff_r4[0x2b4],_cStack0000003c);
        fVar35 = (float)func_0x0c3f44bc(unaff_r4[0x2b5],_cStack0000003c);
        iVar19 = (int)fVar32 - in_stack_00000034;
        iVar6 = (int)fVar33 - unaff_r7;
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        iVar10 = (int)fVar35 - unaff_r6;
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        uVar17 = iVar19 + iVar6 + iVar10;
        uVar9 = uVar17;
        if (200 < (int)uVar17) {
          uVar9 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
        }
        sVar15 = (short)uVar9;
        if (200 < (int)uVar17) {
          sVar15 = sVar15 + 1;
        }
        if (200 < (int)uVar17) {
          *(short *)((int)unaff_r4 + 0xd82) = sVar15;
        }
        goto LAB_0c40d030;
      }
    }
    else {
LAB_0c40d030:
      param_4 = (byte *)0x1;
      param_2 = _cStack0000003c;
    }
    unaff_r5 = (int)(short)((short)unaff_r5 + -1);
    param_2 = param_2 + -1;
  } while (-1 < unaff_r5);
  if ((param_4 == (byte *)0x0) && ((int)in_stack_00000038 < 0x78)) {
    if (0xb4 < (uint)unaff_r4[0x269]) {
      if ((unaff_r4[0x361] != 0) || ((short)unaff_r4[0x362] != 0)) {
        iVar10 = (short)unaff_r4[0x362] - unaff_r6;
        iVar19 = (short)unaff_r4[0x361] - in_stack_00000034;
        iVar6 = *(short *)((int)unaff_r4 + 0xd86) - unaff_r7;
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if (400 < iVar19 + iVar6 + iVar10) {
          *(short *)((int)unaff_r4 + 0xd82) = *(short *)((int)unaff_r4 + 0xd82) + 2;
        }
      }
LAB_0c40d002:
      *(short *)((int)unaff_r4 + 0xd86) = (short)unaff_r7;
      *(short *)(unaff_r4 + 0x361) = (short)in_stack_00000034;
      *(short *)(unaff_r4 + 0x362) = (short)unaff_r6;
    }
  }
  else if (0xb4 < (uint)unaff_r4[0x269]) goto LAB_0c40d002;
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
    iVar19 = (int)((ulonglong)uVar9 * 0xf8475800 >> 0x20) +
             unaff_r4[0x25f] * -0x7b8a800 + uVar9 * 0xd;
    uVar9 = iVar19 + (0xe7a3afff < uVar17) + 0x1a3;
    if (uVar9 <= unaff_r10 && (uint)(unaff_r11 <= uVar17 + 0x185c5000) <= uVar9 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar9 = iVar19 + 0xa7 + (uint)(0x5ca7dfff < uVar17),
        uVar9 <= unaff_r10 && (uint)(unaff_r11 <= uVar17 + 0xa3582000) <= uVar9 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar32 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) /
                  _FUN_0c40cb34, ((uint)(0.0 < fVar32) * (int)fVar32 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar13 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar13;
  }
LAB_0c40c8c6:
  bVar31 = _sStack0000002c == (float *)0x2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)_sStack0000002c;
  uVar9 = FUN_0c40cb34;
  uVar17 = (uint)_sStack0000002c;
  if (bVar31) {
    uVar17 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar15 = (short)uVar17;
  if (bVar31) {
    sVar15 = sVar15 + 1;
  }
  if (bVar31) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar15;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar18 = unaff_r4[0x278];
  uVar17 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar18);
  if (uVar17 < 0x118 && (uint)(uVar9 <= unaff_r11 - uVar18) <= uVar17 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((_sStack0000002c == (float *)0x0) &&
     ((uVar18 == 0 && unaff_r4[0x279] == 0 ||
      (uVar17 < 0x8b || 0x8b - uVar17 < (uint)(unaff_r11 - uVar18 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar9 = unaff_r4[600];
  iVar6 = unaff_r4[0x259];
  iVar19 = func_0x0c486a24(unaff_r11 - uVar9,(unaff_r10 - iVar6) - (uint)(unaff_r11 < uVar9),
                           1000000000,0);
  if (iVar19 < 0) {
    func_0x0c486a24(uVar9,iVar6,1000000000,0);
    func_0x0c486a24();
    func_0x0c18b3e0(4,0x2c75e582,0x2c763f39,0x45);
  }
  tdcVpqgU();
  if ((char)unaff_r4[1] == '\0') goto LAB_0c40d598;
  if ((char)unaff_r4[0x368] == '\x03') {
    if ((299 < *(ushort *)((int)unaff_r4 + 0x946)) || (0x1df < *(ushort *)(unaff_r4 + 0x253))) {
      uVar9 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
      bVar31 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
      if (uVar9 <= unaff_r10 && (uint)bVar31 <= uVar9 - unaff_r10) {
        unaff_r4[0x364] = unaff_r11;
        unaff_r4[0x365] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 1;
        if ((code *)unaff_r4[0x369] != (code *)0x0) {
          (*(code *)unaff_r4[0x369])(1,0xd964b800,(uVar9 - unaff_r10) - (uint)!bVar31);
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
    bVar31 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
    if (uVar9 <= unaff_r10 && (uint)bVar31 <= uVar9 - unaff_r10) {
      unaff_r4[0x366] = unaff_r11;
      unaff_r4[0x367] = unaff_r10;
      *(undefined1 *)(unaff_r4 + 0x368) = 3;
      if ((code *)unaff_r4[0x369] != (code *)0x0) {
        (*(code *)unaff_r4[0x369])(3,0xa817c800,(uVar9 - unaff_r10) - (uint)!bVar31);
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
         (uVar9 = unaff_r4[0x379] + (uint)CARRY4(unaff_r4[0x378],FUN_0c40cb34) + 0x117,
         uVar9 <= unaff_r10 &&
         (uint)(unaff_r11 <= unaff_r4[0x378] + FUN_0c40cb34) <= uVar9 - unaff_r10)) &&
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
        iVar6 = unaff_r4[0x375];
        if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
          if (uVar9 != 0 || iVar6 != 0) {
            uVar17 = iVar6 + 0xd + (uint)(0x7b8a7ff < uVar9);
            bVar31 = uVar9 + 0xf8475800 <= unaff_r11;
            iVar6 = (unaff_r10 - uVar17) - (uint)!bVar31;
            if (unaff_r10 <= uVar17 && (uint)bVar31 <= unaff_r10 - uVar17) goto LAB_0c40cad4;
          }
          (*(code *)unaff_r4[0x372])(5,unaff_r4[0x376],iVar6);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
          unaff_r4[0x374] = unaff_r11;
          unaff_r4[0x375] = unaff_r10;
          uVar11 = 0x2c763fa0;
          goto LAB_0c40cace;
        }
        uVar17 = iVar6 + 0xd + (uint)(0x7b8a7ff < uVar9);
        bVar31 = uVar9 + 0xf8475800 <= unaff_r11;
        if (uVar17 < unaff_r10 || unaff_r10 - uVar17 < (uint)bVar31) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar17) - (uint)!bVar31);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar11 = 0x2c763fb8;
          goto LAB_0c40cace;
        }
      }
      else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
        uVar9 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
        bVar31 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
        if (uVar9 < unaff_r10 || unaff_r10 - uVar9 < (uint)bVar31) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar9) - (uint)!bVar31);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar11 = 0x2c763fd0;
          goto LAB_0c40cace;
        }
      }
    }
    else {
      uVar9 = unaff_r4[0x259] + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
      bVar31 = unaff_r4[600] + _paWo <= unaff_r11;
      if (uVar9 < unaff_r10 || unaff_r10 - uVar9 < (uint)bVar31) {
        (*(code *)unaff_r4[0x371])(3,unaff_r4[0x376],(unaff_r10 - uVar9) - (uint)!bVar31);
        *(undefined1 *)((int)unaff_r4 + 0xdc1) = 3;
        uVar11 = uRam0c40cb58;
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
    fVar32 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
    uVar7 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    bVar8 = *(byte *)((int)unaff_r4 + 0x93e);
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar5 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar17 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar9 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
    uVar18 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if ((uVar9 < 0x3c1) &&
           (((uVar9 < 0x3b7 || ((uVar17 < 0x3c1 && (uVar5 < 0x3d5)))) ||
            (iVar19 = FUN_0c406c10(), iVar19 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar17)) &&
              (iVar19 = FUN_0c4036d0(), iVar19 != 0)) && (iVar19 = FUN_0c406c10(), iVar19 != 0))
          goto code_r0x0c40deb0;
        }
        else {
          iVar19 = FUN_0c4036d0();
          if (iVar19 != 0) goto code_r0x0c40deb0;
          iVar19 = FUN_0c4036d0();
          if ((iVar19 != 0) && (iVar19 = FUN_0c406c10(), iVar19 != 0)) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
          }
        }
        goto LAB_0c40d598;
      }
      if (*unaff_r4 % 300 != 0) goto LAB_0c40d80c;
      uVar11 = 0x2c763ffb;
code_r0x0c40d4f4:
      uVar20 = 0x49;
      uVar4 = 2;
      goto LAB_0c40d4f6;
    case 2:
      if (uVar17 < 0x3c1) {
        if (uVar17 < 0x3a3) {
          if (0x1a3 < iVar19) goto code_r0x0c40d652;
        }
        else {
          if (iVar19 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
          iVar19 = FUN_0c4036d0();
          iVar6 = FUN_0c403a64();
          if (iVar6 != 0) {
            iVar6 = unaff_r4[899];
            *(uint *)(iVar6 + 0x290) = unaff_r11;
            *(uint *)(iVar6 + 0x294) = unaff_r10;
            if (*unaff_r4 == (*unaff_r4 / 0xb4) * 0xb4) {
              func_0x0c486a24(*(undefined4 *)(unaff_r4[899] + 0x290),
                              *(undefined4 *)(unaff_r4[899] + 0x294),1000000000,0);
              func_0x0c18b3e0(4,0x2c75e582,0x2c764013,0x45);
            }
          }
          if (iVar19 != 0) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
          }
        }
        if (uVar17 < 800) goto code_r0x0c40deb0;
      }
      else if (0xef < iVar19) goto code_r0x0c40d652;
code_r0x0c40d616:
      if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
      uVar11 = 0x2c764042;
code_r0x0c40d62a:
      func_0x0c18b3e0(2,0x2c75e582,uVar11,0x49);
      goto code_r0x0c40deb0;
    case 3:
      if ((800 < uVar7) && (500 < uVar18)) {
        iVar19 = -0x46536000;
        iVar6 = 3;
code_r0x0c40d6fc:
        unaff_r4[0x262] = iVar19;
        unaff_r4[0x263] = iVar6;
        goto code_r0x0c40deb0;
      }
      fVar32 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
      if (((((uint)(0.0 < fVar32) * (int)fVar32 & 0xffff) < 0x370) && (uVar17 < 0x370)) &&
         (lVar37 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800, uVar9 = (uint)lVar37,
         uVar17 = (unaff_r10 -
                  (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                  (int)((ulonglong)lVar37 >> 0x20))) - (uint)(unaff_r11 < uVar9),
         0x116 < uVar17 && (uint)(unaff_r11 - uVar9 < 0x6592e001) <= 0x117 - uVar17)) {
        iVar19 = -0xf715000;
        iVar6 = 0x1b;
        goto code_r0x0c40d6fc;
      }
      iVar19 = FUN_0c403a64();
      if (iVar19 != 0) {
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
      if (((0x3b6 < uVar17) || (999 < uVar5)) || ((900 < uVar17 && (0x398 < uVar9)))) {
        FUN_0c4089b8();
      }
      if (((((900 < iVar19) && (((200 < uVar18 && (400 < uVar7)) || (0x5dc < iVar19)))) ||
           ((fVar32 = (float)(longlong)(int)((uint)bVar8 * 1000) / 120.0,
            400 < ((uint)(0.0 < fVar32) * (int)fVar32 & 0xffff) && (500 < uVar18)))) ||
          ((uVar17 < 800 && (uVar5 < 700)))) ||
         ((((699 < uVar18 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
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
    fVar32 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
    uVar5 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar9 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar17 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    fVar32 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar18 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if (((uVar17 < 0x321) || (iVar19 < 0x259)) ||
           ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar18 < 0x38f)))) {
          if ((uVar9 < 0x398) ||
             (uVar9 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
             0x346 < uVar9 || uVar9 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
          goto LAB_0c40d80c;
          iVar19 = FUN_0c406c10();
          if (iVar19 != 0) {
            func_0x0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
            func_0x0c18b3e0(4,0x2c75e582,0x2c7640e6,0x45);
            goto code_r0x0c40dcee;
          }
        }
        else {
          iVar19 = FUN_0c4036d0();
          if ((iVar19 != 0) && (iVar19 = FUN_0c406c10(), iVar19 != 0)) {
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
      if ((iVar19 < 300) || (iVar19 = FUN_0c4036d0(), iVar19 == 0)) {
        if ((uVar9 < 800) && (uVar5 < 200)) {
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
      fVar32 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar7 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
      if ((uVar7 < 900) &&
         (((uVar7 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) || ((uint)unaff_r4[0x269] < 0x1e)
          ))) {
        fVar32 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
        fVar33 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
        uVar25 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xffff;
        uVar26 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xffff;
        if ((uVar9 < 0x1f5) && (700 < uVar7)) {
          if ((uVar26 < 0x321) && ((uVar26 < 0x226 || (699 < uVar25)))) goto code_r0x0c40df34;
          goto code_r0x0c40de4c;
        }
        if ((0x225 < uVar26) && (((500 < uVar7 && (uVar25 < 700)) && (uVar9 < 0x352))))
        goto code_r0x0c40de4c;
code_r0x0c40df34:
        if ((((uVar5 < 0xc9) &&
             (fVar32 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) / 60.0,
             ((uint)(0.0 < fVar32) * (int)fVar32 & 0xffff) < 400)) && (uVar25 < 700)) &&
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
      if (((uVar18 < 0x3b6) && (uVar17 < 0x394)) && (uVar9 < 0x3d4)) {
        uVar16 = (short)unaff_r4[0x29a] + 1;
        *(ushort *)(unaff_r4 + 0x29a) = uVar16;
        if (0x4af < uVar16) {
          *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
          fVar32 = (float)func_0x0c4868f8();
          func_0x0c486ad4(fVar32 - 2.1474836e+09);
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
    uVar20 = 0x45;
    uVar4 = 4;
LAB_0c40d4f6:
    func_0x0c18b3e0(uVar4,0x2c75e582,uVar11,uVar20);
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
    in_stack_00000038 = (float *)&stack0x00000084;
    _sStack0000002c = &stack0x00000054;
    iVar19 = 0;
    pfVar24 = &stack0x00000078;
    pfVar29 = &stack0x0000006c;
    pfVar27 = &stack0x00000060;
    pfVar22 = &stack0x00000048;
    _cStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      pbVar2 = _cStack0000003c + 1;
      uVar9 = (uint)*pbVar2;
      if (1 < uVar9) {
        uVar17 = (uint)_cStack0000003c[4];
        if (1 < uVar17) {
          iVar6 = uVar9 - 1;
          bVar8 = 0;
          while( true ) {
            uVar18 = (uint)bVar8;
            fVar32 = *pfVar22;
            bVar8 = bVar8 + 1;
            if (iVar6 <= (int)uVar18) break;
            *pfVar22 = (float)unaff_r4[uVar18 + iVar19 * 0xf + 0x2c2] + fVar32;
          }
          bVar8 = 0;
          iVar10 = uVar17 - 1;
          while( true ) {
            uVar18 = (uint)bVar8;
            bVar8 = bVar8 + 1;
            if (iVar10 <= (int)uVar18) break;
            *_sStack0000002c = (float)unaff_r4[uVar18 + iVar19 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar32 = fVar32 / (float)(longlong)iVar6;
          fVar33 = *_sStack0000002c / (float)(longlong)iVar10;
          *pfVar22 = fVar32;
          *_sStack0000002c = fVar33;
          bVar8 = 0;
          while( true ) {
            fVar35 = *pfVar27;
            if (iVar6 <= (int)(uint)bVar8) break;
            fVar34 = fVar32 - (float)unaff_r4[(uint)bVar8 + iVar19 * 0xf + 0x2c2];
            if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
              fVar34 = -fVar34;
            }
            bVar8 = bVar8 + 1;
            *pfVar27 = fVar35 + fVar34;
          }
          bVar8 = 0;
          while( true ) {
            if (iVar10 <= (int)(uint)bVar8) break;
            fVar32 = fVar33 - (float)unaff_r4[(uint)bVar8 + iVar19 * 0xf + 0x2ef];
            if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
              fVar32 = -fVar32;
            }
            bVar8 = bVar8 + 1;
            *pfVar29 = *pfVar29 + fVar32;
          }
          *in_stack_00000038 = (fVar35 + *pfVar29) / (float)(longlong)(int)(uVar9 + uVar17);
        }
        if ((uVar9 != 2) && (2 < uVar17)) {
          bVar8 = 0;
          while( true ) {
            uVar18 = (uint)bVar8;
            bVar8 = bVar8 + 1;
            if ((int)(uVar9 - 2) <= (int)uVar18) break;
            iVar6 = uVar18 + iVar19 * 0xf;
            *pfVar24 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar6 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar6 + 0xc70)) + *pfVar24;
          }
          uVar18 = 0;
          do {
            uVar18 = uVar18 + 1 & 0xff;
          } while ((int)uVar18 < (int)(uVar17 - 2));
          *pfVar24 = *pfVar24 / (float)(longlong)(int)(uVar9 - 2);
        }
      }
      iVar19 = iVar19 + 1;
      in_stack_00000038 = in_stack_00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar24 = pfVar24 + 1;
      pfVar29 = pfVar29 + 1;
      pfVar27 = pfVar27 + 1;
      pfVar22 = pfVar22 + 1;
      _cStack0000003c = pbVar2;
    } while (iVar19 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar32 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar31 = in_stack_0000007c == 90.75;
            bVar30 = 90.75 <= in_stack_0000007c;
            fVar32 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar31 = in_stack_0000008c == 0.877767;
          bVar30 = 0.877767 <= in_stack_0000008c;
          fVar32 = 0.76;
          fVar33 = 0.21167883;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar31 = in_stack_00000058 == 3.0849047;
          bVar30 = 3.0849047 <= in_stack_00000058;
          fVar32 = 0.99120235;
          fVar33 = 0.64705884;
        }
        else {
          bVar31 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar30 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar32 = 0.035714287;
LAB_0c40e276:
          fVar33 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar31 = in_stack_0000004c == -3.4797623;
          bVar30 = -3.4797623 <= in_stack_0000004c;
          fVar32 = 0.08717949;
          fVar33 = 0.019111034;
        }
        else {
          bVar31 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar30 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar32 = 1.0;
          fVar33 = 0.099299066;
        }
      }
      else {
        if (0.9034515 < in_stack_0000004c) {
          bVar31 = in_stack_0000006c == 5.0390964;
          bVar30 = 5.0390964 <= in_stack_0000006c;
          fVar32 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar31 = in_stack_00000054 == -10.927336;
        bVar30 = -10.927336 <= in_stack_00000054;
        fVar32 = 1.0;
        fVar33 = 0.475;
      }
      if (bVar30 && !bVar31) {
        fVar32 = fVar33;
      }
    }
    fVar32 = (fVar32 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar32 < 0.0) << 0x1f) < 0) {
      fVar32 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar32;
    if (fVar32 < 1.5 == NAN(fVar32)) {
      func_0x0c486a24();
      func_0x0c486028(fVar32);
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
  iVar19 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar9 = iVar19 % 600 & 0xffff;
  if (uVar9 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar19 % 600);
    func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    func_0x0c17fdac(unaff_r4[0xbe]);
    cVar14 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar14 != '\0') {
      iVar19 = func_0x0c18b3d0(cVar14);
      unaff_r4[0xc0] = iVar19;
      if (iVar19 != 0) {
        func_0x0c4349c0(iVar19,0,cVar14);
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
      iVar19 = func_0x0c18b3d0(cVar14);
      unaff_r4[0xe3] = iVar19;
      if (iVar19 != 0) {
        func_0x0c4349c0(iVar19,0,cVar14);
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
  uVar36 = func_0x0c486a24();
  uVar9 = (uint)((ulonglong)uVar36 >> 0x20);
  uVar17 = (uint)uVar36;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar37 = func_0x0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar37 = (lVar37 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar9 = (uint)((ulonglong)lVar37 >> 0x20), uVar9 == 0 && (0x31 < (uint)lVar37) <= uVar9)) {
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
        uVar18 = unaff_r4[0x25e];
        if ((uVar18 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar9 = uVar9 - unaff_r4[0x25f],
           uVar9 == uVar17 < uVar18 && (uint)(0x6f < uVar17 - uVar18) <= uVar9 - (uVar17 < uVar18)))
        {
          func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar31 = false;
    piVar23 = unaff_r4 + 0xc2;
    puVar21 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar21 + 2;
      if ((uint)unaff_r4[0x11] <= puVar21[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar21[3]) {
        func_0x0c461c20(unaff_r4[3],0);
        if (!bVar31) {
          func_0x0c461c20(unaff_r4[3],0xc,*puVar1,puVar21[3]);
          func_0x0c461c20(unaff_r4[3],0xd,*puVar1,puVar21[3]);
          func_0x0c461c20(unaff_r4[3],0x12,*puVar1,puVar21[3]);
        }
        if ((char)*piVar23 != '\0') {
          func_0x0c461c20(unaff_r4[3],10,*puVar1,puVar21[3]);
        }
        if ((char)piVar23[0x23] != '\0') {
          func_0x0c461c20(unaff_r4[3],0xb,*puVar1,puVar21[3]);
        }
        uVar9 = *puVar1;
        uVar17 = puVar21[3];
        unaff_r4[0x10] = uVar9;
        unaff_r4[0x11] = uVar17;
        func_0x0c461c20(unaff_r4[3],9,uVar9,uVar17);
        bVar31 = true;
      }
      piVar23 = (int *)((int)piVar23 + 1);
      puVar21 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
    uVar36 = func_0x0c486a24();
    uVar18 = (uint)((ulonglong)uVar36 >> 0x20);
    iVar19 = unaff_r4[0x382];
    uVar13 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    if (iVar19 != 0) {
      uVar26 = *(uint *)(iVar19 + 0xd10);
      uVar25 = *(uint *)(iVar19 + 0xd14);
      uVar5 = *(uint *)(iVar19 + 0xd08);
      uVar7 = *(uint *)(iVar19 + 0xd0c);
      if ((uVar5 != 0 || uVar26 != 0) || (uVar7 != 0 || uVar25 != 0)) {
        uVar28 = uVar7;
        uVar3 = uVar5;
        if (uVar7 <= uVar25 && (uint)(uVar26 <= uVar5) <= uVar7 - uVar25) {
          uVar28 = uVar25;
          uVar3 = uVar26;
        }
        uVar28 = uVar28 + (0xffb6c1ff < uVar3);
        if (uVar28 < uVar18 || uVar18 - uVar28 < (uint)(uVar3 + 4800000 <= (uint)uVar36)) {
          func_0x0c486a24(uVar5,uVar7,1000,0);
          func_0x0c486a24(uVar26,uVar25,1000,0);
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar19);
        }
      }
      if (*(int *)(iVar19 + 0x30) == 0 && *(int *)(iVar19 + 0x34) == 0) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar19 + 0x30) = uVar36;
      }
      *(undefined1 *)(iVar19 + 0x18) = 2;
      bVar8 = *(byte *)(iVar19 + 0x1596);
      uVar18 = bVar8 + 1;
      *(char *)(iVar19 + 0x1596) = (char)uVar18;
      *(undefined1 *)((uint)bVar8 + iVar19 + 0x1578) = uVar13;
      if ((uVar18 & 0xff) == 0x1e) {
        *(undefined8 *)(iVar19 + 0xd10) = uVar36;
        bVar8 = 0;
        pcVar12 = (char *)(iVar19 + 0x1577);
        do {
          pcVar12 = pcVar12 + 1;
          if (*pcVar12 == '\x02') {
            bVar8 = bVar8 + 1;
          }
        } while ((char *)(iVar19 + 0x1595) != pcVar12);
        uVar13 = 2;
        if (bVar8 < 0x1e) {
          uVar13 = 1;
        }
        if (0x707 < *(ushort *)(iVar19 + 0x740)) {
          func_0x0c486a24(*(undefined4 *)(iVar19 + 0x30),*(undefined4 *)(iVar19 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar18 = *(uint *)(iVar19 + 0x30);
          *(uint *)(iVar19 + 0x30) = uVar18 + 1800000;
          *(uint *)(iVar19 + 0x34) = *(int *)(iVar19 + 0x34) + (uint)(0xffe488bf < uVar18);
          *(short *)(iVar19 + 0x740) = *(short *)(iVar19 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar19 + 0x38,iVar19 + 0x74);
        }
        uVar16 = *(ushort *)(iVar19 + 0x740);
        uVar18 = uVar16 + 1;
        *(short *)(iVar19 + 0x740) = (short)uVar18;
        *(undefined1 *)((uint)uVar16 + iVar19 + 0x38) = uVar13;
        *(short *)(iVar19 + 0x156c) = *(short *)(iVar19 + 0x156c) + 1;
        if ((uVar18 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar19 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    uVar36 = FUN_0c403e18();
    uVar18 = (uint)((ulonglong)uVar36 >> 0x20);
    uVar5 = unaff_r4[0x25e];
    uVar7 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar5);
    if ((uVar7 <= uVar9 && (uint)(uVar17 <= uVar5 + 0x6f) <= uVar7 - uVar9) ||
       (uVar7 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar5),
       uVar7 <= uVar18 && (uint)((uint)uVar36 <= uVar5 + 0x3c) <= uVar7 - uVar18)) {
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
    uVar18 = unaff_r4[0x25e];
    if (uVar18 == 0 && unaff_r4[0x25f] == 0) {
      uVar18 = unaff_r4[600];
      if (uVar18 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar5 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar18) + 0x22e;
      bVar31 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar18 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar18);
      bVar31 = uVar5 < uVar9 || uVar9 - uVar5 < (uint)(uVar18 + 0x28 <= uVar17);
    }
    if (bVar31) {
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
    uVar18 = unaff_r4[0x25e];
    if ((uVar18 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar18),
       uVar9 <= uVar5 && (uint)(uVar18 + 0x28 <= uVar17) <= uVar9 - uVar5)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


