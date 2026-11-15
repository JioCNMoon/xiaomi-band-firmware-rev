//  @ 0xc40cf50  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40cf50(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  char *pcVar14;
  undefined1 uVar15;
  char cVar16;
  short sVar17;
  ushort uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  undefined4 uVar22;
  int *unaff_r4;
  uint *puVar23;
  undefined4 *unaff_r5;
  int iVar24;
  float *pfVar25;
  int *piVar26;
  float *pfVar27;
  uint uVar28;
  int unaff_r8;
  uint uVar29;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar30;
  float *pfVar31;
  bool bVar32;
  bool bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 uVar38;
  longlong lVar39;
  short sStack0000002c;
  int in_stack_00000030;
  float fStack00000034;
  float *in_stack_00000038;
  char cStack0000003c;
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
  float in_stack_00000084;
  int in_stack_00000088;
  float in_stack_0000008c;
  
  fVar36 = in_stack_0000008c;
  iVar8 = in_stack_00000088;
  *(undefined2 *)(unaff_r4 + 0x2b2) = param_3;
  unaff_r5[-2] = 0;
  unaff_r5[-1] = 0;
  if (param_4 < 10) {
    *(undefined2 *)((int)unaff_r4 + 0xaca) = 0;
    *unaff_r5 = 0;
    unaff_r5[1] = 0;
  }
  else {
    *(short *)((int)unaff_r4 + 0xaca) = *(short *)((int)unaff_r4 + 0xaca) + 1;
    if (unaff_r4[0x2b0] == 0 && unaff_r5[1] == 0) {
      unaff_r4[0x2b0] = unaff_r11;
      unaff_r5[1] = unaff_r10;
    }
  }
  fStack00000034 = in_stack_00000084;
  if (((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) &&
     (*(char *)((int)unaff_r4 + 0x95e) != '\x01')) {
    bVar33 = false;
    iVar24 = (int)(short)((short)*(undefined4 *)(unaff_r4[0x1c] + 4) + -1);
    for (iVar21 = iVar24; -1 < iVar21; iVar21 = (int)(short)((short)iVar21 + -1)) {
      fVar34 = (float)func_0x0c3f44bc(unaff_r4[0x1b]);
      in_stack_00000038 = (float *)((int)in_stack_00000038 + (int)fVar34);
      if (bVar33) {
LAB_0c40d030:
        bVar33 = true;
      }
      else {
        fVar37 = (float)func_0x0c3f44bc(unaff_r4[0x1c]);
        cStack0000003c = (char)(int)fVar37;
        if ((cStack0000003c == '\x02') && (10 < (int)fVar34)) {
          fVar34 = (float)func_0x0c3f44bc(unaff_r4[0x2b3]);
          fVar37 = (float)func_0x0c3f44bc(unaff_r4[0x2b4],iVar24);
          fVar35 = (float)func_0x0c3f44bc(unaff_r4[0x2b5],iVar24);
          iVar9 = (int)fVar34 - (int)fStack00000034;
          iVar10 = (int)fVar37 - iVar8;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar10 < 0) {
            iVar10 = -iVar10;
          }
          iVar11 = (int)fVar35 - (int)fVar36;
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          uVar19 = iVar9 + iVar10 + iVar11;
          uVar7 = uVar19;
          if (200 < (int)uVar19) {
            uVar7 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
          }
          sVar17 = (short)uVar7;
          if (200 < (int)uVar19) {
            sVar17 = sVar17 + 1;
          }
          if (200 < (int)uVar19) {
            *(short *)((int)unaff_r4 + 0xd82) = sVar17;
          }
          goto LAB_0c40d030;
        }
      }
      iVar24 = iVar24 + -1;
    }
    if ((bVar33) || (0x77 < (int)in_stack_00000038)) {
      if (0xb4 < (uint)unaff_r4[0x269]) goto LAB_0c40d002;
    }
    else if (0xb4 < (uint)unaff_r4[0x269]) {
      if ((unaff_r4[0x361] != 0) || ((short)unaff_r4[0x362] != 0)) {
        iVar9 = (int)(short)unaff_r4[0x362] - (int)fVar36;
        iVar21 = (int)(short)unaff_r4[0x361] - (int)fStack00000034;
        iVar24 = *(short *)((int)unaff_r4 + 0xd86) - iVar8;
        if (iVar21 < 0) {
          iVar21 = -iVar21;
        }
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (400 < iVar21 + iVar24 + iVar9) {
          *(short *)((int)unaff_r4 + 0xd82) = *(short *)((int)unaff_r4 + 0xd82) + 2;
        }
      }
LAB_0c40d002:
      *(short *)((int)unaff_r4 + 0xd86) = (short)iVar8;
      *(short *)(unaff_r4 + 0x361) = SUB42(fStack00000034,0);
      *(short *)(unaff_r4 + 0x362) = SUB42(fVar36,0);
    }
  }
  func_0x0c3f4368((float)*(byte *)((int)unaff_r4 + 0x9a1),unaff_r4[0x1c]);
  func_0x0c3f4368((float)(uint)unaff_r4[0x269],unaff_r4[0x1b]);
  func_0x0c3f4368((float)(longlong)in_stack_00000030,unaff_r4[0x2ac]);
  func_0x0c3f4368((float)(longlong)unaff_r9,unaff_r4[0x2ad]);
  func_0x0c3f4368((float)(longlong)(int)fStack00000034,unaff_r4[0x2b3]);
  func_0x0c3f4368((float)(longlong)iVar8,unaff_r4[0x2b4]);
  func_0x0c3f4368((float)(longlong)(int)fVar36,unaff_r4[0x2b5]);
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
  uVar7 = unaff_r4[0x25e];
  if (uVar7 == 0 && unaff_r4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar15 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar19 = (uint)((ulonglong)uVar7 * 0xf8475800);
    iVar8 = (int)((ulonglong)uVar7 * 0xf8475800 >> 0x20) +
            unaff_r4[0x25f] * -0x7b8a800 + uVar7 * 0xd;
    uVar7 = iVar8 + (0xe7a3afff < uVar19) + 0x1a3;
    if (uVar7 <= unaff_r10 && (uint)(unaff_r11 <= uVar19 + 0x185c5000) <= uVar7 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar7 = iVar8 + 0xa7 + (uint)(0x5ca7dfff < uVar19),
        uVar7 <= unaff_r10 && (uint)(unaff_r11 <= uVar19 + 0xa3582000) <= uVar7 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar36 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) /
                  _FUN_0c40cb34, ((uint)(0.0 < fVar36) * (int)fVar36 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar15 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar15;
  }
LAB_0c40c8c6:
  bVar33 = _sStack0000002c == (float *)0x2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)_sStack0000002c;
  uVar7 = FUN_0c40cb34;
  uVar19 = (uint)_sStack0000002c;
  if (bVar33) {
    uVar19 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar17 = (short)uVar19;
  if (bVar33) {
    sVar17 = sVar17 + 1;
  }
  if (bVar33) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar17;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar20 = unaff_r4[0x278];
  uVar19 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar20);
  if (uVar19 < 0x118 && (uint)(uVar7 <= unaff_r11 - uVar20) <= uVar19 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((_sStack0000002c == (float *)0x0) &&
     ((uVar20 == 0 && unaff_r4[0x279] == 0 ||
      (uVar19 < 0x8b || 0x8b - uVar19 < (uint)(unaff_r11 - uVar20 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar7 = unaff_r4[600];
  iVar21 = unaff_r4[0x259];
  iVar8 = func_0x0c486a24(unaff_r11 - uVar7,(unaff_r10 - iVar21) - (uint)(unaff_r11 < uVar7),
                          1000000000,0);
  if (iVar8 < 0) {
    func_0x0c486a24(uVar7,iVar21,1000000000,0);
    func_0x0c486a24();
    func_0x0c18b3e0(4,0x2c75e582,0x2c763f39,0x45);
  }
  tdcVpqgU();
  if ((char)unaff_r4[1] == '\0') goto LAB_0c40d598;
  if ((char)unaff_r4[0x368] == '\x03') {
    if ((299 < *(ushort *)((int)unaff_r4 + 0x946)) || (0x1df < *(ushort *)(unaff_r4 + 0x253))) {
      uVar7 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
      bVar33 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
      if (uVar7 <= unaff_r10 && (uint)bVar33 <= uVar7 - unaff_r10) {
        unaff_r4[0x364] = unaff_r11;
        unaff_r4[0x365] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 1;
        if ((code *)unaff_r4[0x369] != (code *)0x0) {
          (*(code *)unaff_r4[0x369])(1,0xd964b800,(uVar7 - unaff_r10) - (uint)!bVar33);
          func_0x0c486a24();
          func_0x0c18b3e0(2,0x2c75e582,0x2c763f51,0x49);
        }
        if (*(char *)((int)unaff_r4 + 6) != '\0') {
          cVar16 = *(char *)((int)unaff_r4 + 7);
joined_r0x0c40d278:
          if (cVar16 == '\0') {
            func_0x0c461c20(unaff_r4[3],0xe);
          }
        }
      }
    }
  }
  else if (((char)unaff_r4[0x368] == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x93b))) {
    uVar7 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
    bVar33 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
    if (uVar7 <= unaff_r10 && (uint)bVar33 <= uVar7 - unaff_r10) {
      unaff_r4[0x366] = unaff_r11;
      unaff_r4[0x367] = unaff_r10;
      *(undefined1 *)(unaff_r4 + 0x368) = 3;
      if ((code *)unaff_r4[0x369] != (code *)0x0) {
        (*(code *)unaff_r4[0x369])(3,0xa817c800,(uVar7 - unaff_r10) - (uint)!bVar33);
        func_0x0c486a24();
        func_0x0c18b3e0(2,0x2c75e582,0x2c763f60,0x49);
      }
      if (*(char *)((int)unaff_r4 + 6) != '\0') {
        cVar16 = *(char *)((int)unaff_r4 + 7);
        goto joined_r0x0c40d278;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 0x95e) != '\x01') && ((char)unaff_r4[0x370] == '\x01')) {
    if (((char)unaff_r4[0x37c] == '\0') &&
       ((((char)unaff_r4[0x36a] == '\x02' &&
         (uVar7 = unaff_r4[0x379] + (uint)CARRY4(unaff_r4[0x378],FUN_0c40cb34) + 0x117,
         uVar7 <= unaff_r10 &&
         (uint)(unaff_r11 <= unaff_r4[0x378] + FUN_0c40cb34) <= uVar7 - unaff_r10)) &&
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
        uVar7 = unaff_r4[0x374];
        iVar21 = unaff_r4[0x375];
        if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
          if (uVar7 != 0 || iVar21 != 0) {
            uVar19 = iVar21 + 0xd + (uint)(0x7b8a7ff < uVar7);
            bVar33 = uVar7 + 0xf8475800 <= unaff_r11;
            iVar21 = (unaff_r10 - uVar19) - (uint)!bVar33;
            if (unaff_r10 <= uVar19 && (uint)bVar33 <= unaff_r10 - uVar19) goto LAB_0c40cad4;
          }
          (*(code *)unaff_r4[0x372])(5,unaff_r4[0x376],iVar21);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
          unaff_r4[0x374] = unaff_r11;
          unaff_r4[0x375] = unaff_r10;
          uVar12 = 0x2c763fa0;
          goto LAB_0c40cace;
        }
        uVar19 = iVar21 + 0xd + (uint)(0x7b8a7ff < uVar7);
        bVar33 = uVar7 + 0xf8475800 <= unaff_r11;
        if (uVar19 < unaff_r10 || unaff_r10 - uVar19 < (uint)bVar33) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar19) - (uint)!bVar33);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar12 = 0x2c763fb8;
          goto LAB_0c40cace;
        }
      }
      else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
        uVar7 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
        bVar33 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
        if (uVar7 < unaff_r10 || unaff_r10 - uVar7 < (uint)bVar33) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar7) - (uint)!bVar33);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar12 = 0x2c763fd0;
          goto LAB_0c40cace;
        }
      }
    }
    else {
      uVar7 = unaff_r4[0x259] + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
      bVar33 = unaff_r4[600] + _paWo <= unaff_r11;
      if (uVar7 < unaff_r10 || unaff_r10 - uVar7 < (uint)bVar33) {
        (*(code *)unaff_r4[0x371])(3,unaff_r4[0x376],(unaff_r10 - uVar7) - (uint)!bVar33);
        *(undefined1 *)((int)unaff_r4 + 0xdc1) = 3;
        uVar12 = uRam0c40cb58;
LAB_0c40cace:
        func_0x0c18b3e0(4,0x2c75e582,uVar12,0x45);
      }
    }
  }
LAB_0c40cad4:
  if (*(char *)((int)unaff_r4 + 5) != '\0') {
    unaff_r4[0x266] = unaff_r4[0x266] + 1;
  }
  switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
  case 1:
    cVar16 = '\0';
code_r0x0c40d36a:
    *(char *)(unaff_r4 + 0x268) = cVar16;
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
      cVar16 = (char)unaff_r4[0x268] + '\x01';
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
    fVar36 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
    uVar5 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
    bVar6 = *(byte *)((int)unaff_r4 + 0x93e);
    fVar36 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar4 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
    fVar36 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar19 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
    fVar36 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar7 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
    fVar36 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
    uVar20 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if ((uVar7 < 0x3c1) &&
           (((uVar7 < 0x3b7 || ((uVar19 < 0x3c1 && (uVar4 < 0x3d5)))) ||
            (iVar8 = FUN_0c406c10(), iVar8 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar19)) &&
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
      uVar12 = 0x2c763ffb;
code_r0x0c40d4f4:
      uVar22 = 0x49;
      uVar3 = 2;
      goto LAB_0c40d4f6;
    case 2:
      if (uVar19 < 0x3c1) {
        if (uVar19 < 0x3a3) {
          if (0x1a3 < iVar8) goto code_r0x0c40d652;
        }
        else {
          if (iVar8 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
          iVar8 = FUN_0c4036d0();
          iVar21 = FUN_0c403a64();
          if (iVar21 != 0) {
            iVar21 = unaff_r4[899];
            *(uint *)(iVar21 + 0x290) = unaff_r11;
            *(uint *)(iVar21 + 0x294) = unaff_r10;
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
        if (uVar19 < 800) goto code_r0x0c40deb0;
      }
      else if (0xef < iVar8) goto code_r0x0c40d652;
code_r0x0c40d616:
      if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
      uVar12 = 0x2c764042;
code_r0x0c40d62a:
      func_0x0c18b3e0(2,0x2c75e582,uVar12,0x49);
      goto code_r0x0c40deb0;
    case 3:
      if ((800 < uVar5) && (500 < uVar20)) {
        iVar8 = -0x46536000;
        iVar21 = 3;
code_r0x0c40d6fc:
        unaff_r4[0x262] = iVar8;
        unaff_r4[0x263] = iVar21;
        goto code_r0x0c40deb0;
      }
      fVar36 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
      if (((((uint)(0.0 < fVar36) * (int)fVar36 & 0xffff) < 0x370) && (uVar19 < 0x370)) &&
         (lVar39 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800, uVar7 = (uint)lVar39,
         uVar19 = (unaff_r10 -
                  (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                  (int)((ulonglong)lVar39 >> 0x20))) - (uint)(unaff_r11 < uVar7),
         0x116 < uVar19 && (uint)(unaff_r11 - uVar7 < 0x6592e001) <= 0x117 - uVar19)) {
        iVar8 = -0xf715000;
        iVar21 = 0x1b;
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
        uVar12 = 0x2c764088;
        goto code_r0x0c40d62a;
      }
      break;
    case 4:
      if (((0x3b6 < uVar19) || (999 < uVar4)) || ((900 < uVar19 && (0x398 < uVar7)))) {
        FUN_0c4089b8();
      }
      if (((((900 < iVar8) && (((200 < uVar20 && (400 < uVar5)) || (0x5dc < iVar8)))) ||
           ((fVar36 = (float)(longlong)(int)((uint)bVar6 * 1000) / 120.0,
            400 < ((uint)(0.0 < fVar36) * (int)fVar36 & 0xffff) && (500 < uVar20)))) ||
          ((uVar19 < 800 && (uVar4 < 700)))) ||
         ((((699 < uVar20 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
           (0x1d < (uint)unaff_r4[0x269])) ||
          ((uVar7 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
           unaff_r10 <= uVar7 &&
           (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar7 &&
           (2 < *(ushort *)((int)unaff_r4 + 0xaca))))))) {
        FUN_0c4089b8();
      }
      if ((char)unaff_r4[0x373] != '\0') {
        func_0x0c18b3e0(2,0x2c75e582,0x2c7640aa,0x49);
        goto code_r0x0c40deb0;
      }
      goto LAB_0c40d598;
    default:
      uVar12 = 0x2c7640bd;
      goto LAB_0c40dbd0;
    }
    goto LAB_0c40da56;
  case '\x01':
  case '\x03':
    FUN_0c4098b0();
    break;
  case '\x02':
    fVar36 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
    uVar4 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
    fVar36 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar7 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
    fVar36 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar19 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
    fVar36 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar20 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if (((uVar19 < 0x321) || (iVar8 < 0x259)) ||
           ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar20 < 0x38f)))) {
          if ((uVar7 < 0x398) ||
             (uVar7 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
             0x346 < uVar7 || uVar7 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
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
        uVar12 = 0x2c7640ce;
        goto code_r0x0c40d4f4;
      }
      goto LAB_0c40d80c;
    case 2:
      if ((iVar8 < 300) || (iVar8 = FUN_0c4036d0(), iVar8 == 0)) {
        if ((uVar7 < 800) && (uVar4 < 200)) {
          FUN_0c4089b8();
          unaff_r4[0x260] = unaff_r11;
          unaff_r4[0x261] = unaff_r10;
          break;
        }
        if ((char)unaff_r4[0x373] == '\0') break;
        uVar12 = 0x2c764111;
        goto code_r0x0c40d62a;
      }
    case 4:
code_r0x0c40dcfc:
code_r0x0c40deb0:
      FUN_0c4089b8();
      break;
    case 3:
      fVar36 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar5 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
      if ((uVar5 < 900) &&
         (((uVar5 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) || ((uint)unaff_r4[0x269] < 0x1e)
          ))) {
        fVar36 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
        fVar34 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
        uVar28 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xffff;
        uVar29 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
        if ((uVar7 < 0x1f5) && (700 < uVar5)) {
          if ((uVar29 < 0x321) && ((uVar29 < 0x226 || (699 < uVar28)))) goto code_r0x0c40df34;
          goto code_r0x0c40de4c;
        }
        if ((0x225 < uVar29) && (((500 < uVar5 && (uVar28 < 700)) && (uVar7 < 0x352))))
        goto code_r0x0c40de4c;
code_r0x0c40df34:
        if ((((uVar4 < 0xc9) &&
             (fVar36 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) / 60.0,
             ((uint)(0.0 < fVar36) * (int)fVar36 & 0xffff) < 400)) && (uVar28 < 700)) &&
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
      if (((uVar20 < 0x3b6) && (uVar19 < 0x394)) && (uVar7 < 0x3d4)) {
        uVar18 = (short)unaff_r4[0x29a] + 1;
        *(ushort *)(unaff_r4 + 0x29a) = uVar18;
        if (0x4af < uVar18) {
          *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
          fVar36 = (float)func_0x0c4868f8();
          func_0x0c486ad4(fVar36 - 2.1474836e+09);
          goto code_r0x0c40deb0;
        }
        if ((*(char *)((int)unaff_r4 + 0x9a1) != '\x02') || ((uint)unaff_r4[0x269] < 0x97)) break;
      }
      *(undefined2 *)(unaff_r4 + 0x29a) = 0;
      break;
    default:
      uVar12 = 0x2c764155;
      goto LAB_0c40dbd0;
    }
    break;
  default:
    uVar12 = 0x2c764166;
LAB_0c40dbd0:
    uVar22 = 0x45;
    uVar3 = 4;
LAB_0c40d4f6:
    func_0x0c18b3e0(uVar3,0x2c75e582,uVar12,uVar22);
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
    in_stack_00000038 = &stack0x00000084;
    _sStack0000002c = &stack0x00000054;
    iVar8 = 0;
    pfVar27 = &stack0x00000078;
    pfVar31 = &stack0x0000006c;
    pfVar30 = &stack0x00000060;
    pfVar25 = &stack0x00000048;
    _cStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar7 = (uint)_cStack0000003c[1];
      if (1 < uVar7) {
        uVar19 = (uint)_cStack0000003c[4];
        if (1 < uVar19) {
          iVar21 = uVar7 - 1;
          bVar6 = 0;
          while( true ) {
            uVar20 = (uint)bVar6;
            fVar36 = *pfVar25;
            bVar6 = bVar6 + 1;
            if (iVar21 <= (int)uVar20) break;
            *pfVar25 = (float)unaff_r4[uVar20 + iVar8 * 0xf + 0x2c2] + fVar36;
          }
          bVar6 = 0;
          fStack00000034 = (float)(uVar19 - 1);
          while( true ) {
            uVar20 = (uint)bVar6;
            bVar6 = bVar6 + 1;
            if ((int)fStack00000034 <= (int)uVar20) break;
            *_sStack0000002c = (float)unaff_r4[uVar20 + iVar8 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar36 = fVar36 / (float)(longlong)iVar21;
          fVar34 = *_sStack0000002c / (float)(longlong)(int)fStack00000034;
          *pfVar25 = fVar36;
          *_sStack0000002c = fVar34;
          bVar6 = 0;
          while( true ) {
            fVar37 = *pfVar30;
            if (iVar21 <= (int)(uint)bVar6) break;
            fVar35 = fVar36 - (float)unaff_r4[(uint)bVar6 + iVar8 * 0xf + 0x2c2];
            if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
              fVar35 = -fVar35;
            }
            bVar6 = bVar6 + 1;
            *pfVar30 = fVar37 + fVar35;
          }
          bVar6 = 0;
          while( true ) {
            if ((int)fStack00000034 <= (int)(uint)bVar6) break;
            fVar36 = fVar34 - (float)unaff_r4[(uint)bVar6 + iVar8 * 0xf + 0x2ef];
            if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
              fVar36 = -fVar36;
            }
            bVar6 = bVar6 + 1;
            *pfVar31 = *pfVar31 + fVar36;
          }
          *in_stack_00000038 = (fVar37 + *pfVar31) / (float)(longlong)(int)(uVar7 + uVar19);
        }
        if ((uVar7 != 2) && (2 < uVar19)) {
          bVar6 = 0;
          while( true ) {
            uVar20 = (uint)bVar6;
            bVar6 = bVar6 + 1;
            if ((int)(uVar7 - 2) <= (int)uVar20) break;
            iVar21 = uVar20 + iVar8 * 0xf;
            *pfVar27 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar21 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar21 + 0xc70)) + *pfVar27;
          }
          uVar20 = 0;
          do {
            uVar20 = uVar20 + 1 & 0xff;
          } while ((int)uVar20 < (int)(uVar19 - 2));
          *pfVar27 = *pfVar27 / (float)(longlong)(int)(uVar7 - 2);
        }
      }
      iVar8 = iVar8 + 1;
      in_stack_00000038 = in_stack_00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar27 = pfVar27 + 1;
      pfVar31 = pfVar31 + 1;
      pfVar30 = pfVar30 + 1;
      pfVar25 = pfVar25 + 1;
      _cStack0000003c = _cStack0000003c + 1;
    } while (iVar8 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar36 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar33 = in_stack_0000007c == 90.75;
            bVar32 = 90.75 <= in_stack_0000007c;
            fVar36 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar33 = in_stack_0000008c == 0.877767;
          bVar32 = 0.877767 <= in_stack_0000008c;
          fVar36 = 0.76;
          fVar34 = 0.21167883;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar33 = in_stack_00000058 == 3.0849047;
          bVar32 = 3.0849047 <= in_stack_00000058;
          fVar36 = 0.99120235;
          fVar34 = 0.64705884;
        }
        else {
          bVar33 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar32 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar36 = 0.035714287;
LAB_0c40e276:
          fVar34 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar33 = in_stack_0000004c == -3.4797623;
          bVar32 = -3.4797623 <= in_stack_0000004c;
          fVar36 = 0.08717949;
          fVar34 = 0.019111034;
        }
        else {
          bVar33 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar32 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar36 = 1.0;
          fVar34 = 0.099299066;
        }
      }
      else {
        if (0.9034515 < in_stack_0000004c) {
          bVar33 = in_stack_0000006c == 5.0390964;
          bVar32 = 5.0390964 <= in_stack_0000006c;
          fVar36 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar33 = in_stack_00000054 == -10.927336;
        bVar32 = -10.927336 <= in_stack_00000054;
        fVar36 = 1.0;
        fVar34 = 0.475;
      }
      if (bVar32 && !bVar33) {
        fVar36 = fVar34;
      }
    }
    fVar36 = (fVar36 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar36 < 0.0) << 0x1f) < 0) {
      fVar36 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar36;
    if (fVar36 < 1.5 == NAN(fVar36)) {
      func_0x0c486a24();
      func_0x0c486028(fVar36);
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
  uVar7 = iVar8 % 600 & 0xffff;
  if (uVar7 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar8 % 600);
    func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    func_0x0c17fdac(unaff_r4[0xbe]);
    cVar16 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar16 != '\0') {
      iVar8 = func_0x0c18b3d0(cVar16);
      unaff_r4[0xc0] = iVar8;
      if (iVar8 != 0) {
        func_0x0c4349c0(iVar8,0,cVar16);
        for (uVar7 = 0; uVar19 = uVar7 & 0xff, uVar19 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar7 = uVar7 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar19) = *(undefined1 *)((int)unaff_r4 + uVar19 + 0x30c)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    func_0x0c17fdac(unaff_r4[0xe1]);
    cVar16 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar16 != '\0') {
      iVar8 = func_0x0c18b3d0(cVar16);
      unaff_r4[0xe3] = iVar8;
      if (iVar8 != 0) {
        func_0x0c4349c0(iVar8,0,cVar16);
        for (bVar6 = 0; uVar7 = (uint)bVar6, uVar7 < *(byte *)((int)unaff_r4 + 0x397);
            bVar6 = bVar6 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar7) = *(undefined1 *)((int)unaff_r4 + uVar7 + 0x398);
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
    uVar7 = uVar7 - 1;
    uVar19 = uVar7 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar19 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar7 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar19 + 0x25a);
  }
  uVar38 = func_0x0c486a24();
  uVar7 = (uint)((ulonglong)uVar38 >> 0x20);
  uVar19 = (uint)uVar38;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar39 = func_0x0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar39 = (lVar39 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar7 = (uint)((ulonglong)lVar39 >> 0x20), uVar7 == 0 && (0x31 < (uint)lVar39) <= uVar7)) {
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
        uVar20 = unaff_r4[0x25e];
        if ((uVar20 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar7 = uVar7 - unaff_r4[0x25f],
           uVar7 == uVar19 < uVar20 && (uint)(0x6f < uVar19 - uVar20) <= uVar7 - (uVar19 < uVar20)))
        {
          func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar33 = false;
    piVar26 = unaff_r4 + 0xc2;
    puVar23 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar23 + 2;
      if ((uint)unaff_r4[0x11] <= puVar23[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar23[3]) {
        func_0x0c461c20(unaff_r4[3],0);
        if (!bVar33) {
          func_0x0c461c20(unaff_r4[3],0xc,*puVar1,puVar23[3]);
          func_0x0c461c20(unaff_r4[3],0xd,*puVar1,puVar23[3]);
          func_0x0c461c20(unaff_r4[3],0x12,*puVar1,puVar23[3]);
        }
        if ((char)*piVar26 != '\0') {
          func_0x0c461c20(unaff_r4[3],10,*puVar1,puVar23[3]);
        }
        if ((char)piVar26[0x23] != '\0') {
          func_0x0c461c20(unaff_r4[3],0xb,*puVar1,puVar23[3]);
        }
        uVar7 = *puVar1;
        uVar19 = puVar23[3];
        unaff_r4[0x10] = uVar7;
        unaff_r4[0x11] = uVar19;
        func_0x0c461c20(unaff_r4[3],9,uVar7,uVar19);
        bVar33 = true;
      }
      piVar26 = (int *)((int)piVar26 + 1);
      puVar23 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
    uVar38 = func_0x0c486a24();
    fStack00000034 = (float)((ulonglong)uVar38 >> 0x20);
    uVar20 = (uint)uVar38;
    iVar8 = unaff_r4[0x382];
    uVar15 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    if (iVar8 != 0) {
      uVar29 = *(uint *)(iVar8 + 0xd10);
      uVar28 = *(uint *)(iVar8 + 0xd14);
      uVar4 = *(uint *)(iVar8 + 0xd08);
      uVar5 = *(uint *)(iVar8 + 0xd0c);
      if ((uVar4 != 0 || uVar29 != 0) || (uVar5 != 0 || uVar28 != 0)) {
        uVar13 = uVar5;
        uVar2 = uVar4;
        if (uVar5 <= uVar28 && (uint)(uVar29 <= uVar4) <= uVar5 - uVar28) {
          uVar13 = uVar28;
          uVar2 = uVar29;
        }
        fVar36 = (float)(uVar13 + (0xffb6c1ff < uVar2));
        if ((uint)fVar36 < (uint)fStack00000034 ||
            (uint)((int)fStack00000034 - (int)fVar36) < (uint)(uVar2 + 4800000 <= uVar20)) {
          func_0x0c486a24(uVar4,uVar5,1000,0);
          func_0x0c486a24(uVar29,uVar28,1000,0);
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar8);
        }
      }
      if (*(int *)(iVar8 + 0x30) == 0 && *(int *)(iVar8 + 0x34) == 0) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
        *(uint *)(iVar8 + 0x30) = uVar20;
        *(float *)(iVar8 + 0x34) = fStack00000034;
      }
      *(undefined1 *)(iVar8 + 0x18) = 2;
      bVar6 = *(byte *)(iVar8 + 0x1596);
      uVar4 = bVar6 + 1;
      *(char *)(iVar8 + 0x1596) = (char)uVar4;
      *(undefined1 *)((uint)bVar6 + iVar8 + 0x1578) = uVar15;
      if ((uVar4 & 0xff) == 0x1e) {
        *(uint *)(iVar8 + 0xd10) = uVar20;
        *(float *)(iVar8 + 0xd14) = fStack00000034;
        bVar6 = 0;
        pcVar14 = (char *)(iVar8 + 0x1577);
        do {
          pcVar14 = pcVar14 + 1;
          if (*pcVar14 == '\x02') {
            bVar6 = bVar6 + 1;
          }
        } while ((char *)(iVar8 + 0x1595) != pcVar14);
        uVar15 = 2;
        if (bVar6 < 0x1e) {
          uVar15 = 1;
        }
        if (0x707 < *(ushort *)(iVar8 + 0x740)) {
          func_0x0c486a24(*(undefined4 *)(iVar8 + 0x30),*(undefined4 *)(iVar8 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar20 = *(uint *)(iVar8 + 0x30);
          *(uint *)(iVar8 + 0x30) = uVar20 + 1800000;
          *(uint *)(iVar8 + 0x34) = *(int *)(iVar8 + 0x34) + (uint)(0xffe488bf < uVar20);
          *(short *)(iVar8 + 0x740) = *(short *)(iVar8 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar8 + 0x38,iVar8 + 0x74);
        }
        uVar18 = *(ushort *)(iVar8 + 0x740);
        uVar20 = uVar18 + 1;
        *(short *)(iVar8 + 0x740) = (short)uVar20;
        *(undefined1 *)((uint)uVar18 + iVar8 + 0x38) = uVar15;
        *(short *)(iVar8 + 0x156c) = *(short *)(iVar8 + 0x156c) + 1;
        if ((uVar20 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar8 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    uVar38 = FUN_0c403e18();
    uVar20 = (uint)((ulonglong)uVar38 >> 0x20);
    uVar4 = unaff_r4[0x25e];
    uVar5 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar4);
    if ((uVar5 <= uVar7 && (uint)(uVar19 <= uVar4 + 0x6f) <= uVar5 - uVar7) ||
       (uVar5 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar4),
       uVar5 <= uVar20 && (uint)((uint)uVar38 <= uVar4 + 0x3c) <= uVar5 - uVar20)) {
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
    uVar20 = unaff_r4[0x25e];
    if (uVar20 == 0 && unaff_r4[0x25f] == 0) {
      uVar20 = unaff_r4[600];
      if (uVar20 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar4 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar20) + 0x22e;
      bVar33 = uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)(uVar20 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar20);
      bVar33 = uVar4 < uVar7 || uVar7 - uVar4 < (uint)(uVar20 + 0x28 <= uVar19);
    }
    if (bVar33) {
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
    uVar20 = unaff_r4[0x25e];
    if ((uVar20 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar20),
       uVar7 <= uVar4 && (uint)(uVar20 + 0x28 <= uVar19) <= uVar7 - uVar4)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


