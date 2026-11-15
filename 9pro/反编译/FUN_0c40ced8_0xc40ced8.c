//  @ 0xc40ced8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40ced8(void)

{
  uint *puVar1;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined1 uVar14;
  char cVar15;
  short sVar16;
  ushort uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  undefined4 uVar21;
  int *unaff_r4;
  uint *puVar22;
  int iVar23;
  float *pfVar24;
  int *piVar25;
  float *pfVar26;
  uint uVar27;
  int unaff_r8;
  uint uVar28;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar29;
  uint uVar30;
  float *pfVar31;
  bool bVar32;
  bool bVar33;
  float fVar34;
  float in_s11;
  float fVar35;
  float in_s13;
  float in_s14;
  float fVar36;
  float in_s15;
  int iVar37;
  float fVar38;
  undefined8 uVar39;
  longlong lVar40;
  short sStack0000002c;
  int in_stack_00000030;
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
  
  iVar37 = (int)(in_s15 + in_s13 / in_s11);
  if (iVar37 < 5) {
    *(short *)(unaff_r4 + 0x2b2) = (short)unaff_r4[0x2b2] + 1;
    if (unaff_r4[0x2ae] == 0 && unaff_r4[0x2af] == 0) {
      fVar3 = (float)func_0x0c4868f8();
      uVar39 = func_0x0c486ad4(fVar3 + -in_s14 * 1e+09);
      *(undefined8 *)(unaff_r4 + 0x2ae) = uVar39;
    }
LAB_0c40cf26:
    *(undefined2 *)((int)unaff_r4 + 0xaca) = 0;
    unaff_r4[0x2b0] = 0;
    unaff_r4[0x2b1] = 0;
  }
  else {
    *(undefined2 *)(unaff_r4 + 0x2b2) = 0;
    unaff_r4[0x2ae] = 0;
    unaff_r4[0x2af] = 0;
    if (iVar37 < 10) goto LAB_0c40cf26;
    *(short *)((int)unaff_r4 + 0xaca) = *(short *)((int)unaff_r4 + 0xaca) + 1;
    if (unaff_r4[0x2b0] == 0 && unaff_r4[0x2b1] == 0) {
      unaff_r4[0x2b0] = unaff_r11;
      unaff_r4[0x2b1] = unaff_r10;
    }
  }
  fVar35 = in_stack_0000008c;
  iVar37 = in_stack_00000088;
  fVar3 = in_stack_00000084;
  if (((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) &&
     (*(char *)((int)unaff_r4 + 0x95e) != '\x01')) {
    bVar33 = false;
    iVar23 = (int)(short)((short)*(undefined4 *)(unaff_r4[0x1c] + 4) + -1);
    for (iVar20 = iVar23; -1 < iVar20; iVar20 = (int)(short)((short)iVar20 + -1)) {
      fVar38 = (float)func_0x0c3f44bc(unaff_r4[0x1b]);
      in_stack_00000038 = (float *)((int)in_stack_00000038 + (int)fVar38);
      if (bVar33) {
LAB_0c40d030:
        bVar33 = true;
      }
      else {
        fVar36 = (float)func_0x0c3f44bc(unaff_r4[0x1c]);
        cStack0000003c = (char)(int)fVar36;
        if ((cStack0000003c == '\x02') && (10 < (int)fVar38)) {
          fVar38 = (float)func_0x0c3f44bc(unaff_r4[0x2b3]);
          fVar36 = (float)func_0x0c3f44bc(unaff_r4[0x2b4],iVar23);
          fVar34 = (float)func_0x0c3f44bc(unaff_r4[0x2b5],iVar23);
          iVar9 = (int)fVar38 - (int)fVar3;
          iVar10 = (int)fVar36 - iVar37;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar10 < 0) {
            iVar10 = -iVar10;
          }
          iVar11 = (int)fVar34 - (int)fVar35;
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          uVar18 = iVar9 + iVar10 + iVar11;
          uVar8 = uVar18;
          if (200 < (int)uVar18) {
            uVar8 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
          }
          sVar16 = (short)uVar8;
          if (200 < (int)uVar18) {
            sVar16 = sVar16 + 1;
          }
          if (200 < (int)uVar18) {
            *(short *)((int)unaff_r4 + 0xd82) = sVar16;
          }
          goto LAB_0c40d030;
        }
      }
      iVar23 = iVar23 + -1;
    }
    if ((bVar33) || (0x77 < (int)in_stack_00000038)) {
      if (0xb4 < (uint)unaff_r4[0x269]) goto LAB_0c40d002;
    }
    else if (0xb4 < (uint)unaff_r4[0x269]) {
      if ((unaff_r4[0x361] != 0) || ((short)unaff_r4[0x362] != 0)) {
        iVar9 = (int)(short)unaff_r4[0x362] - (int)fVar35;
        iVar20 = (int)(short)unaff_r4[0x361] - (int)fVar3;
        iVar23 = *(short *)((int)unaff_r4 + 0xd86) - iVar37;
        if (iVar20 < 0) {
          iVar20 = -iVar20;
        }
        if (iVar23 < 0) {
          iVar23 = -iVar23;
        }
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (400 < iVar20 + iVar23 + iVar9) {
          *(short *)((int)unaff_r4 + 0xd82) = *(short *)((int)unaff_r4 + 0xd82) + 2;
        }
      }
LAB_0c40d002:
      *(short *)((int)unaff_r4 + 0xd86) = (short)iVar37;
      *(short *)(unaff_r4 + 0x361) = SUB42(fVar3,0);
      *(short *)(unaff_r4 + 0x362) = SUB42(fVar35,0);
    }
  }
  func_0x0c3f4368((float)*(byte *)((int)unaff_r4 + 0x9a1),unaff_r4[0x1c]);
  func_0x0c3f4368((float)(uint)unaff_r4[0x269],unaff_r4[0x1b]);
  func_0x0c3f4368((float)(longlong)in_stack_00000030,unaff_r4[0x2ac]);
  func_0x0c3f4368((float)(longlong)unaff_r9,unaff_r4[0x2ad]);
  func_0x0c3f4368((float)(longlong)(int)fVar3,unaff_r4[0x2b3]);
  func_0x0c3f4368((float)(longlong)iVar37,unaff_r4[0x2b4]);
  func_0x0c3f4368((float)(longlong)(int)fVar35,unaff_r4[0x2b5]);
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
  uVar8 = unaff_r4[0x25e];
  if (uVar8 == 0 && unaff_r4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar14 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar18 = (uint)((ulonglong)uVar8 * 0xf8475800);
    iVar37 = (int)((ulonglong)uVar8 * 0xf8475800 >> 0x20) +
             unaff_r4[0x25f] * -0x7b8a800 + uVar8 * 0xd;
    uVar8 = iVar37 + (0xe7a3afff < uVar18) + 0x1a3;
    if (uVar8 <= unaff_r10 && (uint)(unaff_r11 <= uVar18 + 0x185c5000) <= uVar8 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar8 = iVar37 + 0xa7 + (uint)(0x5ca7dfff < uVar18),
        uVar8 <= unaff_r10 && (uint)(unaff_r11 <= uVar18 + 0xa3582000) <= uVar8 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar3 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) /
                 _FUN_0c40cb34, ((uint)(0.0 < fVar3) * (int)fVar3 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar14 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar14;
  }
LAB_0c40c8c6:
  bVar33 = _sStack0000002c == (float *)0x2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)_sStack0000002c;
  uVar8 = FUN_0c40cb34;
  uVar18 = (uint)_sStack0000002c;
  if (bVar33) {
    uVar18 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar16 = (short)uVar18;
  if (bVar33) {
    sVar16 = sVar16 + 1;
  }
  if (bVar33) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar16;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar19 = unaff_r4[0x278];
  uVar18 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar19);
  if (uVar18 < 0x118 && (uint)(uVar8 <= unaff_r11 - uVar19) <= uVar18 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((_sStack0000002c == (float *)0x0) &&
     ((uVar19 == 0 && unaff_r4[0x279] == 0 ||
      (uVar18 < 0x8b || 0x8b - uVar18 < (uint)(unaff_r11 - uVar19 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar8 = unaff_r4[600];
  iVar20 = unaff_r4[0x259];
  iVar37 = func_0x0c486a24(unaff_r11 - uVar8,(unaff_r10 - iVar20) - (uint)(unaff_r11 < uVar8),
                           1000000000,0);
  if (iVar37 < 0) {
    func_0x0c486a24(uVar8,iVar20,1000000000,0);
    func_0x0c486a24();
    func_0x0c18b3e0(4,0x2c75e582,0x2c763f39,0x45);
  }
  tdcVpqgU();
  if ((char)unaff_r4[1] == '\0') goto LAB_0c40d598;
  if ((char)unaff_r4[0x368] == '\x03') {
    if ((299 < *(ushort *)((int)unaff_r4 + 0x946)) || (0x1df < *(ushort *)(unaff_r4 + 0x253))) {
      uVar8 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
      bVar33 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
      if (uVar8 <= unaff_r10 && (uint)bVar33 <= uVar8 - unaff_r10) {
        unaff_r4[0x364] = unaff_r11;
        unaff_r4[0x365] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 1;
        if ((code *)unaff_r4[0x369] != (code *)0x0) {
          (*(code *)unaff_r4[0x369])(1,0xd964b800,(uVar8 - unaff_r10) - (uint)!bVar33);
          func_0x0c486a24();
          func_0x0c18b3e0(2,0x2c75e582,0x2c763f51,0x49);
        }
        if (*(char *)((int)unaff_r4 + 6) != '\0') {
          cVar15 = *(char *)((int)unaff_r4 + 7);
joined_r0x0c40d278:
          if (cVar15 == '\0') {
            func_0x0c461c20(unaff_r4[3],0xe);
          }
        }
      }
    }
  }
  else if (((char)unaff_r4[0x368] == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x93b))) {
    uVar8 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
    bVar33 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
    if (uVar8 <= unaff_r10 && (uint)bVar33 <= uVar8 - unaff_r10) {
      unaff_r4[0x366] = unaff_r11;
      unaff_r4[0x367] = unaff_r10;
      *(undefined1 *)(unaff_r4 + 0x368) = 3;
      if ((code *)unaff_r4[0x369] != (code *)0x0) {
        (*(code *)unaff_r4[0x369])(3,0xa817c800,(uVar8 - unaff_r10) - (uint)!bVar33);
        func_0x0c486a24();
        func_0x0c18b3e0(2,0x2c75e582,0x2c763f60,0x49);
      }
      if (*(char *)((int)unaff_r4 + 6) != '\0') {
        cVar15 = *(char *)((int)unaff_r4 + 7);
        goto joined_r0x0c40d278;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 0x95e) != '\x01') && ((char)unaff_r4[0x370] == '\x01')) {
    if (((char)unaff_r4[0x37c] == '\0') &&
       ((((char)unaff_r4[0x36a] == '\x02' &&
         (uVar8 = unaff_r4[0x379] + (uint)CARRY4(unaff_r4[0x378],FUN_0c40cb34) + 0x117,
         uVar8 <= unaff_r10 &&
         (uint)(unaff_r11 <= unaff_r4[0x378] + FUN_0c40cb34) <= uVar8 - unaff_r10)) &&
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
        uVar8 = unaff_r4[0x374];
        iVar20 = unaff_r4[0x375];
        if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
          if (uVar8 != 0 || iVar20 != 0) {
            uVar18 = iVar20 + 0xd + (uint)(0x7b8a7ff < uVar8);
            bVar33 = uVar8 + 0xf8475800 <= unaff_r11;
            iVar20 = (unaff_r10 - uVar18) - (uint)!bVar33;
            if (unaff_r10 <= uVar18 && (uint)bVar33 <= unaff_r10 - uVar18) goto LAB_0c40cad4;
          }
          (*(code *)unaff_r4[0x372])(5,unaff_r4[0x376],iVar20);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
          unaff_r4[0x374] = unaff_r11;
          unaff_r4[0x375] = unaff_r10;
          uVar12 = 0x2c763fa0;
          goto LAB_0c40cace;
        }
        uVar18 = iVar20 + 0xd + (uint)(0x7b8a7ff < uVar8);
        bVar33 = uVar8 + 0xf8475800 <= unaff_r11;
        if (uVar18 < unaff_r10 || unaff_r10 - uVar18 < (uint)bVar33) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar18) - (uint)!bVar33);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar12 = 0x2c763fb8;
          goto LAB_0c40cace;
        }
      }
      else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
        uVar8 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
        bVar33 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
        if (uVar8 < unaff_r10 || unaff_r10 - uVar8 < (uint)bVar33) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar8) - (uint)!bVar33);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar12 = 0x2c763fd0;
          goto LAB_0c40cace;
        }
      }
    }
    else {
      uVar8 = unaff_r4[0x259] + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
      bVar33 = unaff_r4[600] + _paWo <= unaff_r11;
      if (uVar8 < unaff_r10 || unaff_r10 - uVar8 < (uint)bVar33) {
        (*(code *)unaff_r4[0x371])(3,unaff_r4[0x376],(unaff_r10 - uVar8) - (uint)!bVar33);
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
    cVar15 = '\0';
code_r0x0c40d36a:
    *(char *)(unaff_r4 + 0x268) = cVar15;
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
      cVar15 = (char)unaff_r4[0x268] + '\x01';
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
    fVar3 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
    uVar6 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
    bVar7 = *(byte *)((int)unaff_r4 + 0x93e);
    fVar3 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar5 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
    fVar3 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar18 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
    fVar3 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar8 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
    fVar3 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
    uVar19 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if ((uVar8 < 0x3c1) &&
           (((uVar8 < 0x3b7 || ((uVar18 < 0x3c1 && (uVar5 < 0x3d5)))) ||
            (iVar37 = FUN_0c406c10(), iVar37 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar18)) &&
              (iVar37 = FUN_0c4036d0(), iVar37 != 0)) && (iVar37 = FUN_0c406c10(), iVar37 != 0))
          goto code_r0x0c40deb0;
        }
        else {
          iVar37 = FUN_0c4036d0();
          if (iVar37 != 0) goto code_r0x0c40deb0;
          iVar37 = FUN_0c4036d0();
          if ((iVar37 != 0) && (iVar37 = FUN_0c406c10(), iVar37 != 0)) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 1;
          }
        }
        goto LAB_0c40d598;
      }
      if (*unaff_r4 % 300 != 0) goto LAB_0c40d80c;
      uVar12 = 0x2c763ffb;
code_r0x0c40d4f4:
      uVar21 = 0x49;
      uVar4 = 2;
      goto LAB_0c40d4f6;
    case 2:
      if (uVar18 < 0x3c1) {
        if (uVar18 < 0x3a3) {
          if (0x1a3 < iVar37) goto code_r0x0c40d652;
        }
        else {
          if (iVar37 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
          iVar37 = FUN_0c4036d0();
          iVar20 = FUN_0c403a64();
          if (iVar20 != 0) {
            iVar20 = unaff_r4[899];
            *(uint *)(iVar20 + 0x290) = unaff_r11;
            *(uint *)(iVar20 + 0x294) = unaff_r10;
            if (*unaff_r4 == (*unaff_r4 / 0xb4) * 0xb4) {
              func_0x0c486a24(*(undefined4 *)(unaff_r4[899] + 0x290),
                              *(undefined4 *)(unaff_r4[899] + 0x294),1000000000,0);
              func_0x0c18b3e0(4,0x2c75e582,0x2c764013,0x45);
            }
          }
          if (iVar37 != 0) {
            FUN_0c4089b8();
            *(undefined1 *)((int)unaff_r4 + 0x9d1) = 0;
          }
        }
        if (uVar18 < 800) goto code_r0x0c40deb0;
      }
      else if (0xef < iVar37) goto code_r0x0c40d652;
code_r0x0c40d616:
      if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
      uVar12 = 0x2c764042;
code_r0x0c40d62a:
      func_0x0c18b3e0(2,0x2c75e582,uVar12,0x49);
      goto code_r0x0c40deb0;
    case 3:
      if ((800 < uVar6) && (500 < uVar19)) {
        iVar37 = -0x46536000;
        iVar20 = 3;
code_r0x0c40d6fc:
        unaff_r4[0x262] = iVar37;
        unaff_r4[0x263] = iVar20;
        goto code_r0x0c40deb0;
      }
      fVar3 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
      if (((((uint)(0.0 < fVar3) * (int)fVar3 & 0xffff) < 0x370) && (uVar18 < 0x370)) &&
         (lVar40 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800, uVar8 = (uint)lVar40,
         uVar18 = (unaff_r10 -
                  (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                  (int)((ulonglong)lVar40 >> 0x20))) - (uint)(unaff_r11 < uVar8),
         0x116 < uVar18 && (uint)(unaff_r11 - uVar8 < 0x6592e001) <= 0x117 - uVar18)) {
        iVar37 = -0xf715000;
        iVar20 = 0x1b;
        goto code_r0x0c40d6fc;
      }
      iVar37 = FUN_0c403a64();
      if (iVar37 != 0) {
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
      if (((0x3b6 < uVar18) || (999 < uVar5)) || ((900 < uVar18 && (0x398 < uVar8)))) {
        FUN_0c4089b8();
      }
      if (((((900 < iVar37) && (((200 < uVar19 && (400 < uVar6)) || (0x5dc < iVar37)))) ||
           ((fVar3 = (float)(longlong)(int)((uint)bVar7 * 1000) / 120.0,
            400 < ((uint)(0.0 < fVar3) * (int)fVar3 & 0xffff) && (500 < uVar19)))) ||
          ((uVar18 < 800 && (uVar5 < 700)))) ||
         ((((699 < uVar19 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
           (0x1d < (uint)unaff_r4[0x269])) ||
          ((uVar8 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
           unaff_r10 <= uVar8 &&
           (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar8 &&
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
    fVar3 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93a) * 1000) / 20.0;
    uVar5 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
    fVar3 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar8 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
    fVar3 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar18 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
    fVar3 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar19 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if (((uVar18 < 0x321) || (iVar37 < 0x259)) ||
           ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar19 < 0x38f)))) {
          if ((uVar8 < 0x398) ||
             (uVar8 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
             0x346 < uVar8 || uVar8 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
          goto LAB_0c40d80c;
          iVar37 = FUN_0c406c10();
          if (iVar37 != 0) {
            func_0x0c486a24(unaff_r4[0x25c],unaff_r4[0x25d],1000000000,0);
            func_0x0c18b3e0(4,0x2c75e582,0x2c7640e6,0x45);
            goto code_r0x0c40dcee;
          }
        }
        else {
          iVar37 = FUN_0c4036d0();
          if ((iVar37 != 0) && (iVar37 = FUN_0c406c10(), iVar37 != 0)) {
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
      if ((iVar37 < 300) || (iVar37 = FUN_0c4036d0(), iVar37 == 0)) {
        if ((uVar8 < 800) && (uVar5 < 200)) {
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
      fVar3 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar6 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
      if ((uVar6 < 900) &&
         (((uVar6 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) || ((uint)unaff_r4[0x269] < 0x1e)
          ))) {
        fVar3 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
        fVar35 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
        uVar27 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
        uVar28 = (uint)(0.0 < fVar35) * (int)fVar35 & 0xffff;
        if ((uVar8 < 0x1f5) && (700 < uVar6)) {
          if ((uVar28 < 0x321) && ((uVar28 < 0x226 || (699 < uVar27)))) goto code_r0x0c40df34;
          goto code_r0x0c40de4c;
        }
        if ((0x225 < uVar28) && (((500 < uVar6 && (uVar27 < 700)) && (uVar8 < 0x352))))
        goto code_r0x0c40de4c;
code_r0x0c40df34:
        if ((((uVar5 < 0xc9) &&
             (fVar3 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) / 60.0,
             ((uint)(0.0 < fVar3) * (int)fVar3 & 0xffff) < 400)) && (uVar27 < 700)) &&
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
      if (((uVar19 < 0x3b6) && (uVar18 < 0x394)) && (uVar8 < 0x3d4)) {
        uVar17 = (short)unaff_r4[0x29a] + 1;
        *(ushort *)(unaff_r4 + 0x29a) = uVar17;
        if (0x4af < uVar17) {
          *(undefined1 *)((int)unaff_r4 + 0xa6a) = 1;
          fVar3 = (float)func_0x0c4868f8();
          func_0x0c486ad4(fVar3 - 2.1474836e+09);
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
    uVar21 = 0x45;
    uVar4 = 4;
LAB_0c40d4f6:
    func_0x0c18b3e0(uVar4,0x2c75e582,uVar12,uVar21);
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
    iVar37 = 0;
    pfVar26 = &stack0x00000078;
    pfVar31 = &stack0x0000006c;
    pfVar29 = &stack0x00000060;
    pfVar24 = &stack0x00000048;
    _cStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar8 = (uint)_cStack0000003c[1];
      if (1 < uVar8) {
        uVar18 = (uint)_cStack0000003c[4];
        if (1 < uVar18) {
          iVar20 = uVar8 - 1;
          bVar7 = 0;
          while( true ) {
            uVar19 = (uint)bVar7;
            fVar3 = *pfVar24;
            bVar7 = bVar7 + 1;
            if (iVar20 <= (int)uVar19) break;
            *pfVar24 = (float)unaff_r4[uVar19 + iVar37 * 0xf + 0x2c2] + fVar3;
          }
          bVar7 = 0;
          iVar23 = uVar18 - 1;
          while( true ) {
            uVar19 = (uint)bVar7;
            bVar7 = bVar7 + 1;
            if (iVar23 <= (int)uVar19) break;
            *_sStack0000002c = (float)unaff_r4[uVar19 + iVar37 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar3 = fVar3 / (float)(longlong)iVar20;
          fVar35 = *_sStack0000002c / (float)(longlong)iVar23;
          *pfVar24 = fVar3;
          *_sStack0000002c = fVar35;
          bVar7 = 0;
          while( true ) {
            fVar38 = *pfVar29;
            if (iVar20 <= (int)(uint)bVar7) break;
            fVar36 = fVar3 - (float)unaff_r4[(uint)bVar7 + iVar37 * 0xf + 0x2c2];
            if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
              fVar36 = -fVar36;
            }
            bVar7 = bVar7 + 1;
            *pfVar29 = fVar38 + fVar36;
          }
          bVar7 = 0;
          while( true ) {
            if (iVar23 <= (int)(uint)bVar7) break;
            fVar3 = fVar35 - (float)unaff_r4[(uint)bVar7 + iVar37 * 0xf + 0x2ef];
            if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) {
              fVar3 = -fVar3;
            }
            bVar7 = bVar7 + 1;
            *pfVar31 = *pfVar31 + fVar3;
          }
          *in_stack_00000038 = (fVar38 + *pfVar31) / (float)(longlong)(int)(uVar8 + uVar18);
        }
        if ((uVar8 != 2) && (2 < uVar18)) {
          bVar7 = 0;
          while( true ) {
            uVar19 = (uint)bVar7;
            bVar7 = bVar7 + 1;
            if ((int)(uVar8 - 2) <= (int)uVar19) break;
            iVar20 = uVar19 + iVar37 * 0xf;
            *pfVar26 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar20 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar20 + 0xc70)) + *pfVar26;
          }
          uVar19 = 0;
          do {
            uVar19 = uVar19 + 1 & 0xff;
          } while ((int)uVar19 < (int)(uVar18 - 2));
          *pfVar26 = *pfVar26 / (float)(longlong)(int)(uVar8 - 2);
        }
      }
      iVar37 = iVar37 + 1;
      in_stack_00000038 = in_stack_00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar26 = pfVar26 + 1;
      pfVar31 = pfVar31 + 1;
      pfVar29 = pfVar29 + 1;
      pfVar24 = pfVar24 + 1;
      _cStack0000003c = _cStack0000003c + 1;
    } while (iVar37 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar3 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar33 = in_stack_0000007c == 90.75;
            bVar32 = 90.75 <= in_stack_0000007c;
            fVar3 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar33 = in_stack_0000008c == 0.877767;
          bVar32 = 0.877767 <= in_stack_0000008c;
          fVar3 = 0.76;
          fVar35 = 0.21167883;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar33 = in_stack_00000058 == 3.0849047;
          bVar32 = 3.0849047 <= in_stack_00000058;
          fVar3 = 0.99120235;
          fVar35 = 0.64705884;
        }
        else {
          bVar33 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar32 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar3 = 0.035714287;
LAB_0c40e276:
          fVar35 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar33 = in_stack_0000004c == -3.4797623;
          bVar32 = -3.4797623 <= in_stack_0000004c;
          fVar3 = 0.08717949;
          fVar35 = 0.019111034;
        }
        else {
          bVar33 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar32 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar3 = 1.0;
          fVar35 = 0.099299066;
        }
      }
      else {
        if (0.9034515 < in_stack_0000004c) {
          bVar33 = in_stack_0000006c == 5.0390964;
          bVar32 = 5.0390964 <= in_stack_0000006c;
          fVar3 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar33 = in_stack_00000054 == -10.927336;
        bVar32 = -10.927336 <= in_stack_00000054;
        fVar3 = 1.0;
        fVar35 = 0.475;
      }
      if (bVar32 && !bVar33) {
        fVar3 = fVar35;
      }
    }
    fVar3 = (fVar3 + (float)unaff_r4[0x335]) - 0.2;
    if ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0) {
      fVar3 = 0.0;
    }
    unaff_r4[0x335] = (int)fVar3;
    if (fVar3 < 1.5 == NAN(fVar3)) {
      func_0x0c486a24();
      func_0x0c486028(fVar3);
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
  iVar37 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar8 = iVar37 % 600 & 0xffff;
  if (uVar8 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar37 % 600);
    func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    func_0x0c17fdac(unaff_r4[0xbe]);
    cVar15 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar15 != '\0') {
      iVar37 = func_0x0c18b3d0(cVar15);
      unaff_r4[0xc0] = iVar37;
      if (iVar37 != 0) {
        func_0x0c4349c0(iVar37,0,cVar15);
        for (uVar8 = 0; uVar18 = uVar8 & 0xff, uVar18 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar8 = uVar8 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar18) = *(undefined1 *)((int)unaff_r4 + uVar18 + 0x30c)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    func_0x0c17fdac(unaff_r4[0xe1]);
    cVar15 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar15 != '\0') {
      iVar37 = func_0x0c18b3d0(cVar15);
      unaff_r4[0xe3] = iVar37;
      if (iVar37 != 0) {
        func_0x0c4349c0(iVar37,0,cVar15);
        for (bVar7 = 0; uVar8 = (uint)bVar7, uVar8 < *(byte *)((int)unaff_r4 + 0x397);
            bVar7 = bVar7 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar8) = *(undefined1 *)((int)unaff_r4 + uVar8 + 0x398);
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
    uVar8 = uVar8 - 1;
    uVar18 = uVar8 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar18 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar8 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar18 + 0x25a);
  }
  uVar39 = func_0x0c486a24();
  uVar8 = (uint)((ulonglong)uVar39 >> 0x20);
  uVar18 = (uint)uVar39;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar40 = func_0x0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar40 = (lVar40 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar8 = (uint)((ulonglong)lVar40 >> 0x20), uVar8 == 0 && (0x31 < (uint)lVar40) <= uVar8)) {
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
        uVar19 = unaff_r4[0x25e];
        if ((uVar19 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar8 = uVar8 - unaff_r4[0x25f],
           uVar8 == uVar18 < uVar19 && (uint)(0x6f < uVar18 - uVar19) <= uVar8 - (uVar18 < uVar19)))
        {
          func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar33 = false;
    piVar25 = unaff_r4 + 0xc2;
    puVar22 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar22 + 2;
      if ((uint)unaff_r4[0x11] <= puVar22[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar22[3]) {
        func_0x0c461c20(unaff_r4[3],0);
        if (!bVar33) {
          func_0x0c461c20(unaff_r4[3],0xc,*puVar1,puVar22[3]);
          func_0x0c461c20(unaff_r4[3],0xd,*puVar1,puVar22[3]);
          func_0x0c461c20(unaff_r4[3],0x12,*puVar1,puVar22[3]);
        }
        if ((char)*piVar25 != '\0') {
          func_0x0c461c20(unaff_r4[3],10,*puVar1,puVar22[3]);
        }
        if ((char)piVar25[0x23] != '\0') {
          func_0x0c461c20(unaff_r4[3],0xb,*puVar1,puVar22[3]);
        }
        uVar8 = *puVar1;
        uVar18 = puVar22[3];
        unaff_r4[0x10] = uVar8;
        unaff_r4[0x11] = uVar18;
        func_0x0c461c20(unaff_r4[3],9,uVar8,uVar18);
        bVar33 = true;
      }
      piVar25 = (int *)((int)piVar25 + 1);
      puVar22 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
    uVar39 = func_0x0c486a24();
    uVar19 = (uint)((ulonglong)uVar39 >> 0x20);
    iVar37 = unaff_r4[0x382];
    uVar14 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    if (iVar37 != 0) {
      uVar28 = *(uint *)(iVar37 + 0xd10);
      uVar27 = *(uint *)(iVar37 + 0xd14);
      uVar5 = *(uint *)(iVar37 + 0xd08);
      uVar6 = *(uint *)(iVar37 + 0xd0c);
      if ((uVar5 != 0 || uVar28 != 0) || (uVar6 != 0 || uVar27 != 0)) {
        uVar30 = uVar6;
        uVar2 = uVar5;
        if (uVar6 <= uVar27 && (uint)(uVar28 <= uVar5) <= uVar6 - uVar27) {
          uVar30 = uVar27;
          uVar2 = uVar28;
        }
        uVar30 = uVar30 + (0xffb6c1ff < uVar2);
        if (uVar30 < uVar19 || uVar19 - uVar30 < (uint)(uVar2 + 4800000 <= (uint)uVar39)) {
          func_0x0c486a24(uVar5,uVar6,1000,0);
          func_0x0c486a24(uVar28,uVar27,1000,0);
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar37);
        }
      }
      if (*(int *)(iVar37 + 0x30) == 0 && *(int *)(iVar37 + 0x34) == 0) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar37 + 0x30) = uVar39;
      }
      *(undefined1 *)(iVar37 + 0x18) = 2;
      bVar7 = *(byte *)(iVar37 + 0x1596);
      uVar19 = bVar7 + 1;
      *(char *)(iVar37 + 0x1596) = (char)uVar19;
      *(undefined1 *)((uint)bVar7 + iVar37 + 0x1578) = uVar14;
      if ((uVar19 & 0xff) == 0x1e) {
        *(undefined8 *)(iVar37 + 0xd10) = uVar39;
        bVar7 = 0;
        pcVar13 = (char *)(iVar37 + 0x1577);
        do {
          pcVar13 = pcVar13 + 1;
          if (*pcVar13 == '\x02') {
            bVar7 = bVar7 + 1;
          }
        } while ((char *)(iVar37 + 0x1595) != pcVar13);
        uVar14 = 2;
        if (bVar7 < 0x1e) {
          uVar14 = 1;
        }
        if (0x707 < *(ushort *)(iVar37 + 0x740)) {
          func_0x0c486a24(*(undefined4 *)(iVar37 + 0x30),*(undefined4 *)(iVar37 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar19 = *(uint *)(iVar37 + 0x30);
          *(uint *)(iVar37 + 0x30) = uVar19 + 1800000;
          *(uint *)(iVar37 + 0x34) = *(int *)(iVar37 + 0x34) + (uint)(0xffe488bf < uVar19);
          *(short *)(iVar37 + 0x740) = *(short *)(iVar37 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar37 + 0x38,iVar37 + 0x74);
        }
        uVar17 = *(ushort *)(iVar37 + 0x740);
        uVar19 = uVar17 + 1;
        *(short *)(iVar37 + 0x740) = (short)uVar19;
        *(undefined1 *)((uint)uVar17 + iVar37 + 0x38) = uVar14;
        *(short *)(iVar37 + 0x156c) = *(short *)(iVar37 + 0x156c) + 1;
        if ((uVar19 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar37 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    uVar39 = FUN_0c403e18();
    uVar19 = (uint)((ulonglong)uVar39 >> 0x20);
    uVar5 = unaff_r4[0x25e];
    uVar6 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar5);
    if ((uVar6 <= uVar8 && (uint)(uVar18 <= uVar5 + 0x6f) <= uVar6 - uVar8) ||
       (uVar6 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar5),
       uVar6 <= uVar19 && (uint)((uint)uVar39 <= uVar5 + 0x3c) <= uVar6 - uVar19)) {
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
    uVar19 = unaff_r4[0x25e];
    if (uVar19 == 0 && unaff_r4[0x25f] == 0) {
      uVar19 = unaff_r4[600];
      if (uVar19 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar5 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar19) + 0x22e;
      bVar33 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar19 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar19);
      bVar33 = uVar5 < uVar8 || uVar8 - uVar5 < (uint)(uVar19 + 0x28 <= uVar18);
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
    uVar19 = unaff_r4[0x25e];
    if ((uVar19 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar19),
       uVar8 <= uVar5 && (uint)(uVar19 + 0x28 <= uVar18) <= uVar8 - uVar5)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


