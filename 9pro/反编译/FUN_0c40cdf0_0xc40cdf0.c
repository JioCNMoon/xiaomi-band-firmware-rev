//  @ 0xc40cdf0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40cdf0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined1 uVar12;
  char cVar13;
  short sVar14;
  ushort uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined4 uVar20;
  int *unaff_r4;
  uint *puVar21;
  int unaff_r5;
  int iVar22;
  float *pfVar23;
  int *piVar24;
  float *pfVar25;
  uint uVar26;
  int unaff_r8;
  uint uVar27;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  float *pfVar28;
  uint uVar29;
  float *pfVar30;
  char in_NG;
  bool bVar31;
  char in_OV;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  int iVar37;
  float fVar38;
  float unaff_s18;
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
  char cStack0000006c;
  char cStack0000006d;
  char cStack0000006e;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  short sStack00000078;
  short sStack0000007a;
  short sStack0000007c;
  undefined4 in_stack_00000080;
  float in_stack_00000084;
  int in_stack_00000088;
  float in_stack_0000008c;
  
  if (in_NG == in_OV) {
    param_2 = unaff_r8;
  }
  param_1 = param_1 - param_4 * (param_1 / param_4);
  *(char *)((int)unaff_r4 + unaff_r5 + 0x398) = (char)param_1;
  *(char *)((int)unaff_r4 + unaff_r5 + 0x399) = SUB41(_sStack00000078,0);
  *(char *)((int)unaff_r4 + unaff_r5 + 0x39c) = (char)param_2;
  *(byte *)((int)unaff_r4 + unaff_r5 + 0x39d) =
       (byte)(param_1 >> 2) & 0xc0 | (byte)((uint)((int)sStack00000078 << 0x12) >> 0x1a);
  *(char *)((int)unaff_r4 + unaff_r5 + 0x39b) = SUB41(_sStack0000007c,0);
  *(char *)((int)unaff_r4 + unaff_r5 + 0x39a) = (char)((uint)_sStack00000078 >> 0x10);
  *(byte *)((int)unaff_r4 + unaff_r5 + 0x39e) =
       cStack0000006c * -0x80 + cStack0000006d * '@' +
       (byte)((uint)((int)sStack0000007a << 0x12) >> 0x1a);
  *(byte *)((int)unaff_r4 + unaff_r5 + 0x39f) =
       ((byte)((uint)((int)sStack0000007c << 0x12) >> 0x1a) | (byte)(param_2 >> 2) & 0x40) +
       cStack0000006e * -0x80;
  *(char *)((int)unaff_r4 + 0x397) = (char)unaff_r5 + '\b';
  *(undefined2 *)(unaff_r4 + 0x2b7) = 0;
  func_0x0c4349c0(unaff_r4 + 700,0,8);
  func_0x0c4349c0(unaff_r4 + 0x2b8,0,0x10);
  uVar18 = unaff_r4[0x269];
  if ((0x14 < uVar18) && (0 < in_stack_00000030)) {
    fVar34 = 0.6;
    if (uVar18 < 600) {
      fVar34 = 1.0;
    }
    iVar37 = (int)((600.0 - (float)uVar18) / unaff_s18 + (float)(longlong)(in_stack_00000030 + -10)
                  + ((float)(longlong)(unaff_r9 + -0x78) * fVar34) / 10.0);
    if (iVar37 < 5) {
      *(short *)(unaff_r4 + 0x2b2) = (short)unaff_r4[0x2b2] + 1;
      if (unaff_r4[0x2ae] == 0 && unaff_r4[0x2af] == 0) {
        fVar34 = (float)func_0x0c4868f8();
        uVar39 = func_0x0c486ad4(fVar34 + -(float)uVar18 * 1e+09);
        *(undefined8 *)(unaff_r4 + 0x2ae) = uVar39;
      }
    }
    else {
      *(undefined2 *)(unaff_r4 + 0x2b2) = 0;
      unaff_r4[0x2ae] = 0;
      unaff_r4[0x2af] = 0;
      if (9 < iVar37) {
        *(short *)((int)unaff_r4 + 0xaca) = *(short *)((int)unaff_r4 + 0xaca) + 1;
        if (unaff_r4[0x2b0] == 0 && unaff_r4[0x2b1] == 0) {
          unaff_r4[0x2b0] = unaff_r11;
          unaff_r4[0x2b1] = unaff_r10;
        }
        goto LAB_0c40cf7c;
      }
    }
    *(undefined2 *)((int)unaff_r4 + 0xaca) = 0;
    unaff_r4[0x2b0] = 0;
    unaff_r4[0x2b1] = 0;
  }
LAB_0c40cf7c:
  fVar35 = in_stack_0000008c;
  iVar37 = in_stack_00000088;
  fVar34 = in_stack_00000084;
  if (((in_stack_00000084 != 0.0 || in_stack_00000088 != 0) || in_stack_0000008c != 0.0) &&
     (*(char *)((int)unaff_r4 + 0x95e) != '\x01')) {
    bVar32 = false;
    iVar22 = (int)(short)((short)*(undefined4 *)(unaff_r4[0x1c] + 4) + -1);
    for (iVar19 = iVar22; -1 < iVar19; iVar19 = (int)(short)((short)iVar19 + -1)) {
      fVar38 = (float)func_0x0c3f44bc(unaff_r4[0x1b]);
      in_stack_00000038 = (float *)((int)in_stack_00000038 + (int)fVar38);
      if (bVar32) {
LAB_0c40d030:
        bVar32 = true;
      }
      else {
        fVar36 = (float)func_0x0c3f44bc(unaff_r4[0x1c]);
        cStack0000003c = (char)(int)fVar36;
        if ((cStack0000003c == '\x02') && (10 < (int)fVar38)) {
          fVar38 = (float)func_0x0c3f44bc(unaff_r4[0x2b3]);
          fVar36 = (float)func_0x0c3f44bc(unaff_r4[0x2b4],iVar22);
          fVar33 = (float)func_0x0c3f44bc(unaff_r4[0x2b5],iVar22);
          iVar7 = (int)fVar38 - (int)fVar34;
          iVar8 = (int)fVar36 - iVar37;
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          iVar9 = (int)fVar33 - (int)fVar35;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          uVar16 = iVar7 + iVar8 + iVar9;
          uVar18 = uVar16;
          if (200 < (int)uVar16) {
            uVar18 = (uint)*(ushort *)((int)unaff_r4 + 0xd82);
          }
          sVar14 = (short)uVar18;
          if (200 < (int)uVar16) {
            sVar14 = sVar14 + 1;
          }
          if (200 < (int)uVar16) {
            *(short *)((int)unaff_r4 + 0xd82) = sVar14;
          }
          goto LAB_0c40d030;
        }
      }
      iVar22 = iVar22 + -1;
    }
    if ((bVar32) || (0x77 < (int)in_stack_00000038)) {
      if (0xb4 < (uint)unaff_r4[0x269]) goto LAB_0c40d002;
    }
    else if (0xb4 < (uint)unaff_r4[0x269]) {
      if ((unaff_r4[0x361] != 0) || ((short)unaff_r4[0x362] != 0)) {
        iVar7 = (int)(short)unaff_r4[0x362] - (int)fVar35;
        iVar19 = (int)(short)unaff_r4[0x361] - (int)fVar34;
        iVar22 = *(short *)((int)unaff_r4 + 0xd86) - iVar37;
        if (iVar19 < 0) {
          iVar19 = -iVar19;
        }
        if (iVar22 < 0) {
          iVar22 = -iVar22;
        }
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (400 < iVar19 + iVar22 + iVar7) {
          *(short *)((int)unaff_r4 + 0xd82) = *(short *)((int)unaff_r4 + 0xd82) + 2;
        }
      }
LAB_0c40d002:
      *(short *)((int)unaff_r4 + 0xd86) = (short)iVar37;
      *(short *)(unaff_r4 + 0x361) = SUB42(fVar34,0);
      *(short *)(unaff_r4 + 0x362) = SUB42(fVar35,0);
    }
  }
  func_0x0c3f4368((float)*(byte *)((int)unaff_r4 + 0x9a1),unaff_r4[0x1c]);
  func_0x0c3f4368((float)(uint)unaff_r4[0x269],unaff_r4[0x1b]);
  func_0x0c3f4368((float)(longlong)in_stack_00000030,unaff_r4[0x2ac]);
  func_0x0c3f4368((float)(longlong)unaff_r9,unaff_r4[0x2ad]);
  func_0x0c3f4368((float)(longlong)(int)fVar34,unaff_r4[0x2b3]);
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
  uVar18 = unaff_r4[0x25e];
  if (uVar18 == 0 && unaff_r4[0x25f] == 0) {
LAB_0c40d204:
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
LAB_0c40d1fe:
      uVar12 = 0;
      goto LAB_0c40c8c2;
    }
  }
  else {
    uVar16 = (uint)((ulonglong)uVar18 * 0xf8475800);
    iVar37 = (int)((ulonglong)uVar18 * 0xf8475800 >> 0x20) +
             unaff_r4[0x25f] * -0x7b8a800 + uVar18 * 0xd;
    uVar18 = iVar37 + (0xe7a3afff < uVar16) + 0x1a3;
    if (uVar18 <= unaff_r10 && (uint)(unaff_r11 <= uVar16 + 0x185c5000) <= uVar18 - unaff_r10)
    goto LAB_0c40d204;
    if (*(char *)((int)unaff_r4 + 0x9d2) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xaca) < 2) goto LAB_0c40c8c6;
      goto LAB_0c40d1fe;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xaca)) ||
        (uVar18 = iVar37 + 0xa7 + (uint)(0x5ca7dfff < uVar16),
        uVar18 <= unaff_r10 && (uint)(unaff_r11 <= uVar16 + 0xa3582000) <= uVar18 - unaff_r10)) ||
       (((*(char *)((int)unaff_r4 + 0x9a1) != '\x02' || ((uint)unaff_r4[0x269] < 0x78)) &&
        (fVar34 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) /
                  _FUN_0c40cb34, ((uint)(0.0 < fVar34) * (int)fVar34 & 0xffff) < 0x353))))
    goto LAB_0c40c8c6;
    uVar12 = 1;
LAB_0c40c8c2:
    *(undefined1 *)((int)unaff_r4 + 0x9d2) = uVar12;
  }
LAB_0c40c8c6:
  bVar32 = _sStack0000002c == (float *)0x2;
  *(char *)((int)unaff_r4 + 0x9a1) = (char)_sStack0000002c;
  uVar18 = FUN_0c40cb34;
  uVar16 = (uint)_sStack0000002c;
  if (bVar32) {
    uVar16 = (uint)*(ushort *)((int)unaff_r4 + 0x95a);
  }
  sVar14 = (short)uVar16;
  if (bVar32) {
    sVar14 = sVar14 + 1;
  }
  if (bVar32) {
    *(short *)((int)unaff_r4 + 0x95a) = sVar14;
  }
  *(short *)(unaff_r4 + 599) = (short)unaff_r4[599] + 1;
  uVar17 = unaff_r4[0x278];
  uVar16 = (unaff_r10 - unaff_r4[0x279]) - (uint)(unaff_r11 < uVar17);
  if (uVar16 < 0x118 && (uint)(uVar18 <= unaff_r11 - uVar17) <= uVar16 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x27a) = 1;
  }
  if ((_sStack0000002c == (float *)0x0) &&
     ((uVar17 == 0 && unaff_r4[0x279] == 0 ||
      (uVar16 < 0x8b || 0x8b - uVar16 < (uint)(unaff_r11 - uVar17 < 0xb2c97000))))) {
    unaff_r4[0x278] = unaff_r11;
    unaff_r4[0x279] = unaff_r10;
  }
  uVar18 = unaff_r4[600];
  iVar19 = unaff_r4[0x259];
  iVar37 = func_0x0c486a24(unaff_r11 - uVar18,(unaff_r10 - iVar19) - (uint)(unaff_r11 < uVar18),
                           1000000000,0);
  if (iVar37 < 0) {
    func_0x0c486a24(uVar18,iVar19,1000000000,0);
    func_0x0c486a24();
    func_0x0c18b3e0(4,0x2c75e582,0x2c763f39,0x45);
  }
  tdcVpqgU();
  if ((char)unaff_r4[1] == '\0') goto LAB_0c40d598;
  if ((char)unaff_r4[0x368] == '\x03') {
    if ((299 < *(ushort *)((int)unaff_r4 + 0x946)) || (0x1df < *(ushort *)(unaff_r4 + 0x253))) {
      uVar18 = unaff_r4[0x367] + 0x45 + (uint)(0x269b47ff < (uint)unaff_r4[0x366]);
      bVar32 = unaff_r11 <= unaff_r4[0x366] + 0xd964b800U;
      if (uVar18 <= unaff_r10 && (uint)bVar32 <= uVar18 - unaff_r10) {
        unaff_r4[0x364] = unaff_r11;
        unaff_r4[0x365] = unaff_r10;
        *(undefined1 *)(unaff_r4 + 0x368) = 1;
        if ((code *)unaff_r4[0x369] != (code *)0x0) {
          (*(code *)unaff_r4[0x369])(1,0xd964b800,(uVar18 - unaff_r10) - (uint)!bVar32);
          func_0x0c486a24();
          func_0x0c18b3e0(2,0x2c75e582,0x2c763f51,0x49);
        }
        if (*(char *)((int)unaff_r4 + 6) != '\0') {
          cVar13 = *(char *)((int)unaff_r4 + 7);
joined_r0x0c40d278:
          if (cVar13 == '\0') {
            func_0x0c461c20(unaff_r4[3],0xe);
          }
        }
      }
    }
  }
  else if (((char)unaff_r4[0x368] == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x93b))) {
    uVar18 = unaff_r4[0x365] + 4 + (uint)(0x57e837ff < (uint)unaff_r4[0x364]);
    bVar32 = unaff_r11 <= unaff_r4[0x364] + 0xa817c800U;
    if (uVar18 <= unaff_r10 && (uint)bVar32 <= uVar18 - unaff_r10) {
      unaff_r4[0x366] = unaff_r11;
      unaff_r4[0x367] = unaff_r10;
      *(undefined1 *)(unaff_r4 + 0x368) = 3;
      if ((code *)unaff_r4[0x369] != (code *)0x0) {
        (*(code *)unaff_r4[0x369])(3,0xa817c800,(uVar18 - unaff_r10) - (uint)!bVar32);
        func_0x0c486a24();
        func_0x0c18b3e0(2,0x2c75e582,0x2c763f60,0x49);
      }
      if (*(char *)((int)unaff_r4 + 6) != '\0') {
        cVar13 = *(char *)((int)unaff_r4 + 7);
        goto joined_r0x0c40d278;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 0x95e) != '\x01') && ((char)unaff_r4[0x370] == '\x01')) {
    if (((char)unaff_r4[0x37c] == '\0') &&
       ((((char)unaff_r4[0x36a] == '\x02' &&
         (uVar18 = unaff_r4[0x379] + (uint)CARRY4(unaff_r4[0x378],FUN_0c40cb34) + 0x117,
         uVar18 <= unaff_r10 &&
         (uint)(unaff_r11 <= unaff_r4[0x378] + FUN_0c40cb34) <= uVar18 - unaff_r10)) &&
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
        uVar18 = unaff_r4[0x374];
        iVar19 = unaff_r4[0x375];
        if (*(char *)((int)unaff_r4 + 0xdc2) != '\x05') {
          if (uVar18 != 0 || iVar19 != 0) {
            uVar16 = iVar19 + 0xd + (uint)(0x7b8a7ff < uVar18);
            bVar32 = uVar18 + 0xf8475800 <= unaff_r11;
            iVar19 = (unaff_r10 - uVar16) - (uint)!bVar32;
            if (unaff_r10 <= uVar16 && (uint)bVar32 <= unaff_r10 - uVar16) goto LAB_0c40cad4;
          }
          (*(code *)unaff_r4[0x372])(5,unaff_r4[0x376],iVar19);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 5;
          unaff_r4[0x374] = unaff_r11;
          unaff_r4[0x375] = unaff_r10;
          uVar10 = 0x2c763fa0;
          goto LAB_0c40cace;
        }
        uVar16 = iVar19 + 0xd + (uint)(0x7b8a7ff < uVar18);
        bVar32 = uVar18 + 0xf8475800 <= unaff_r11;
        if (uVar16 < unaff_r10 || unaff_r10 - uVar16 < (uint)bVar32) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar16) - (uint)!bVar32);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar10 = 0x2c763fb8;
          goto LAB_0c40cace;
        }
      }
      else if (*(char *)((int)unaff_r4 + 0xdc2) == '\x05') {
        uVar18 = unaff_r4[0x375] + 0xd + (uint)(0x7b8a7ff < (uint)unaff_r4[0x374]);
        bVar32 = unaff_r4[0x374] + 0xf8475800U <= unaff_r11;
        if (uVar18 < unaff_r10 || unaff_r10 - uVar18 < (uint)bVar32) {
          (*(code *)unaff_r4[0x372])(6,unaff_r4[0x376],(unaff_r10 - uVar18) - (uint)!bVar32);
          *(undefined1 *)((int)unaff_r4 + 0xdc2) = 6;
          uVar10 = 0x2c763fd0;
          goto LAB_0c40cace;
        }
      }
    }
    else {
      uVar18 = unaff_r4[0x259] + 0x1b + (uint)CARRY4(unaff_r4[600],_paWo);
      bVar32 = unaff_r4[600] + _paWo <= unaff_r11;
      if (uVar18 < unaff_r10 || unaff_r10 - uVar18 < (uint)bVar32) {
        (*(code *)unaff_r4[0x371])(3,unaff_r4[0x376],(unaff_r10 - uVar18) - (uint)!bVar32);
        *(undefined1 *)((int)unaff_r4 + 0xdc1) = 3;
        uVar10 = uRam0c40cb58;
LAB_0c40cace:
        func_0x0c18b3e0(4,0x2c75e582,uVar10,0x45);
      }
    }
  }
LAB_0c40cad4:
  if (*(char *)((int)unaff_r4 + 5) != '\0') {
    unaff_r4[0x266] = unaff_r4[0x266] + 1;
  }
  switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
  case 1:
    cVar13 = '\0';
code_r0x0c40d36a:
    *(char *)(unaff_r4 + 0x268) = cVar13;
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
      cVar13 = (char)unaff_r4[0x268] + '\x01';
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
    uVar5 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    bVar6 = *(byte *)((int)unaff_r4 + 0x93e);
    fVar34 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x946) * 1000) / 300.0;
    uVar4 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    fVar34 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar16 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    fVar34 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar18 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    fVar34 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
    uVar17 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if ((uVar18 < 0x3c1) &&
           (((uVar18 < 0x3b7 || ((uVar16 < 0x3c1 && (uVar4 < 0x3d5)))) ||
            (iVar37 = FUN_0c406c10(), iVar37 == 0)))) {
          if ((((*(char *)((int)unaff_r4 + 0x9d2) != '\0') && (0x3b6 < uVar16)) &&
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
      uVar10 = 0x2c763ffb;
code_r0x0c40d4f4:
      uVar20 = 0x49;
      uVar3 = 2;
      goto LAB_0c40d4f6;
    case 2:
      if (uVar16 < 0x3c1) {
        if (uVar16 < 0x3a3) {
          if (0x1a3 < iVar37) goto code_r0x0c40d652;
        }
        else {
          if (iVar37 < 0x10e) goto code_r0x0c40d616;
code_r0x0c40d652:
          iVar37 = FUN_0c4036d0();
          iVar19 = FUN_0c403a64();
          if (iVar19 != 0) {
            iVar19 = unaff_r4[899];
            *(uint *)(iVar19 + 0x290) = unaff_r11;
            *(uint *)(iVar19 + 0x294) = unaff_r10;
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
        if (uVar16 < 800) goto code_r0x0c40deb0;
      }
      else if (0xef < iVar37) goto code_r0x0c40d652;
code_r0x0c40d616:
      if ((char)unaff_r4[0x373] == '\0') goto LAB_0c40d598;
      uVar10 = 0x2c764042;
code_r0x0c40d62a:
      func_0x0c18b3e0(2,0x2c75e582,uVar10,0x49);
      goto code_r0x0c40deb0;
    case 3:
      if ((800 < uVar5) && (500 < uVar17)) {
        iVar37 = -0x46536000;
        iVar19 = 3;
code_r0x0c40d6fc:
        unaff_r4[0x262] = iVar37;
        unaff_r4[0x263] = iVar19;
        goto code_r0x0c40deb0;
      }
      fVar34 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x256) * 1000) / 1200.0;
      if (((((uint)(0.0 < fVar34) * (int)fVar34 & 0xffff) < 0x370) && (uVar16 < 0x370)) &&
         (lVar40 = (ulonglong)(uint)unaff_r4[0x25e] * 0xf8475800, uVar18 = (uint)lVar40,
         uVar16 = (unaff_r10 -
                  (unaff_r4[0x25f] * -0x7b8a800 + unaff_r4[0x25e] * 0xd +
                  (int)((ulonglong)lVar40 >> 0x20))) - (uint)(unaff_r11 < uVar18),
         0x116 < uVar16 && (uint)(unaff_r11 - uVar18 < 0x6592e001) <= 0x117 - uVar16)) {
        iVar37 = -0xf715000;
        iVar19 = 0x1b;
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
        uVar10 = 0x2c764088;
        goto code_r0x0c40d62a;
      }
      break;
    case 4:
      if (((0x3b6 < uVar16) || (999 < uVar4)) || ((900 < uVar16 && (0x398 < uVar18)))) {
        FUN_0c4089b8();
      }
      if (((((900 < iVar37) && (((200 < uVar17 && (400 < uVar5)) || (0x5dc < iVar37)))) ||
           ((fVar34 = (float)(longlong)(int)((uint)bVar6 * 1000) / 120.0,
            400 < ((uint)(0.0 < fVar34) * (int)fVar34 & 0xffff) && (500 < uVar17)))) ||
          ((uVar16 < 800 && (uVar4 < 700)))) ||
         ((((699 < uVar17 && (*(byte *)((int)unaff_r4 + 0x9a1) < 2)) &&
           (0x1d < (uint)unaff_r4[0x269])) ||
          ((uVar18 = unaff_r4[0x2b1] + 0x29 + (uint)(0x1729f7ff < (uint)unaff_r4[0x2b0]),
           unaff_r10 <= uVar18 &&
           (uint)(unaff_r4[0x2b0] + 0xe8d60800U <= unaff_r11) <= unaff_r10 - uVar18 &&
           (2 < *(ushort *)((int)unaff_r4 + 0xaca))))))) {
        FUN_0c4089b8();
      }
      if ((char)unaff_r4[0x373] != '\0') {
        func_0x0c18b3e0(2,0x2c75e582,0x2c7640aa,0x49);
        goto code_r0x0c40deb0;
      }
      goto LAB_0c40d598;
    default:
      uVar10 = 0x2c7640bd;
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
    uVar18 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    fVar34 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x253) * 1000) / 600.0;
    uVar16 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    fVar34 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x952) * 1000) / 900.0;
    uVar17 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
    switch(*(undefined1 *)((int)unaff_r4 + 0x95e)) {
    case 1:
      if ((char)unaff_r4[0x373] == '\0') {
        if (((uVar16 < 0x321) || (iVar37 < 0x259)) ||
           ((*(char *)((int)unaff_r4 + 0x9d2) == '\0' && (uVar17 < 0x38f)))) {
          if ((uVar18 < 0x398) ||
             (uVar18 = (unaff_r10 - unaff_r4[0x25d]) - (uint)(unaff_r11 < (uint)unaff_r4[0x25c]),
             0x346 < uVar18 || uVar18 - 0x346 < (uint)(0x30b89fff < unaff_r11 - unaff_r4[0x25c])))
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
        uVar10 = 0x2c7640ce;
        goto code_r0x0c40d4f4;
      }
      goto LAB_0c40d80c;
    case 2:
      if ((iVar37 < 300) || (iVar37 = FUN_0c4036d0(), iVar37 == 0)) {
        if ((uVar18 < 800) && (uVar4 < 200)) {
          FUN_0c4089b8();
          unaff_r4[0x260] = unaff_r11;
          unaff_r4[0x261] = unaff_r10;
          break;
        }
        if ((char)unaff_r4[0x373] == '\0') break;
        uVar10 = 0x2c764111;
        goto code_r0x0c40d62a;
      }
    case 4:
code_r0x0c40dcfc:
code_r0x0c40deb0:
      FUN_0c4089b8();
      break;
    case 3:
      fVar34 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93b) * 1000) / 60.0;
      uVar5 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
      if ((uVar5 < 900) &&
         (((uVar5 < 600 || (1 < *(byte *)((int)unaff_r4 + 0x9a1))) || ((uint)unaff_r4[0x269] < 0x1e)
          ))) {
        fVar34 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x250) * 1000) / 120.0;
        fVar35 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 0x24e) * 1000) / 20.0;
        uVar26 = (uint)(0.0 < fVar34) * (int)fVar34 & 0xffff;
        uVar27 = (uint)(0.0 < fVar35) * (int)fVar35 & 0xffff;
        if ((uVar18 < 0x1f5) && (700 < uVar5)) {
          if ((uVar27 < 0x321) && ((uVar27 < 0x226 || (699 < uVar26)))) goto code_r0x0c40df34;
          goto code_r0x0c40de4c;
        }
        if ((0x225 < uVar27) && (((500 < uVar5 && (uVar26 < 700)) && (uVar18 < 0x352))))
        goto code_r0x0c40de4c;
code_r0x0c40df34:
        if ((((uVar4 < 0xc9) &&
             (fVar34 = (float)(longlong)(int)((uint)*(byte *)((int)unaff_r4 + 0x93d) * 1000) / 60.0,
             ((uint)(0.0 < fVar34) * (int)fVar34 & 0xffff) < 400)) && (uVar26 < 700)) &&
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
      if (((uVar17 < 0x3b6) && (uVar16 < 0x394)) && (uVar18 < 0x3d4)) {
        uVar15 = (short)unaff_r4[0x29a] + 1;
        *(ushort *)(unaff_r4 + 0x29a) = uVar15;
        if (0x4af < uVar15) {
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
      uVar10 = 0x2c764155;
      goto LAB_0c40dbd0;
    }
    break;
  default:
    uVar10 = 0x2c764166;
LAB_0c40dbd0:
    uVar20 = 0x45;
    uVar3 = 4;
LAB_0c40d4f6:
    func_0x0c18b3e0(uVar3,0x2c75e582,uVar10,uVar20);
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
    _cStack0000006c = 0.0;
    in_stack_00000070 = 0;
    in_stack_00000074 = 0;
    _sStack00000078 = 0.0;
    _sStack0000007c = 0.0;
    in_stack_00000080 = 0;
    in_stack_0000008c = 0.0;
    in_stack_00000038 = &stack0x00000084;
    _sStack0000002c = &stack0x00000054;
    iVar37 = 0;
    pfVar25 = (float *)&stack0x00000078;
    pfVar30 = (float *)&stack0x0000006c;
    pfVar28 = &stack0x00000060;
    pfVar23 = &stack0x00000048;
    _cStack0000003c = (byte *)((int)unaff_r4 + 0xcc9);
    do {
      uVar18 = (uint)_cStack0000003c[1];
      if (1 < uVar18) {
        uVar16 = (uint)_cStack0000003c[4];
        if (1 < uVar16) {
          iVar19 = uVar18 - 1;
          bVar6 = 0;
          while( true ) {
            uVar17 = (uint)bVar6;
            fVar34 = *pfVar23;
            bVar6 = bVar6 + 1;
            if (iVar19 <= (int)uVar17) break;
            *pfVar23 = (float)unaff_r4[uVar17 + iVar37 * 0xf + 0x2c2] + fVar34;
          }
          bVar6 = 0;
          iVar22 = uVar16 - 1;
          while( true ) {
            uVar17 = (uint)bVar6;
            bVar6 = bVar6 + 1;
            if (iVar22 <= (int)uVar17) break;
            *_sStack0000002c = (float)unaff_r4[uVar17 + iVar37 * 0xf + 0x2ef] + *_sStack0000002c;
          }
          fVar34 = fVar34 / (float)(longlong)iVar19;
          fVar35 = *_sStack0000002c / (float)(longlong)iVar22;
          *pfVar23 = fVar34;
          *_sStack0000002c = fVar35;
          bVar6 = 0;
          while( true ) {
            fVar38 = *pfVar28;
            if (iVar19 <= (int)(uint)bVar6) break;
            fVar36 = fVar34 - (float)unaff_r4[(uint)bVar6 + iVar37 * 0xf + 0x2c2];
            if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
              fVar36 = -fVar36;
            }
            bVar6 = bVar6 + 1;
            *pfVar28 = fVar38 + fVar36;
          }
          bVar6 = 0;
          while( true ) {
            if (iVar22 <= (int)(uint)bVar6) break;
            fVar34 = fVar35 - (float)unaff_r4[(uint)bVar6 + iVar37 * 0xf + 0x2ef];
            if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
              fVar34 = -fVar34;
            }
            bVar6 = bVar6 + 1;
            *pfVar30 = *pfVar30 + fVar34;
          }
          *in_stack_00000038 = (fVar38 + *pfVar30) / (float)(longlong)(int)(uVar18 + uVar16);
        }
        if ((uVar18 != 2) && (2 < uVar16)) {
          bVar6 = 0;
          while( true ) {
            uVar17 = (uint)bVar6;
            bVar6 = bVar6 + 1;
            if ((int)(uVar18 - 2) <= (int)uVar17) break;
            iVar19 = uVar17 + iVar37 * 0xf;
            *pfVar25 = (float)(longlong)
                              (int)((uint)*(byte *)((int)unaff_r4 + iVar19 + 0xc71) -
                                   (uint)*(byte *)((int)unaff_r4 + iVar19 + 0xc70)) + *pfVar25;
          }
          uVar17 = 0;
          do {
            uVar17 = uVar17 + 1 & 0xff;
          } while ((int)uVar17 < (int)(uVar16 - 2));
          *pfVar25 = *pfVar25 / (float)(longlong)(int)(uVar18 - 2);
        }
      }
      iVar37 = iVar37 + 1;
      in_stack_00000038 = in_stack_00000038 + 1;
      _sStack0000002c = _sStack0000002c + 1;
      pfVar25 = pfVar25 + 1;
      pfVar30 = pfVar30 + 1;
      pfVar28 = pfVar28 + 1;
      pfVar23 = pfVar23 + 1;
      _cStack0000003c = _cStack0000003c + 1;
    } while (iVar37 != 3);
    if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
      fVar34 = 0.0;
    }
    else {
      if (11.844288 < in_stack_00000048) {
        if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
          if (in_stack_00000060 <= 0.7348055) {
            bVar32 = _sStack0000007c == 90.75;
            bVar31 = 90.75 <= _sStack0000007c;
            fVar34 = 0.06818182;
            goto LAB_0c40e276;
          }
          bVar32 = in_stack_0000008c == 0.877767;
          bVar31 = 0.877767 <= in_stack_0000008c;
          fVar34 = 0.76;
          fVar35 = 0.21167883;
        }
        else if (3.1636386 < in_stack_00000054) {
          bVar32 = in_stack_00000058 == 3.0849047;
          bVar31 = 3.0849047 <= in_stack_00000058;
          fVar34 = 0.99120235;
          fVar35 = 0.64705884;
        }
        else {
          bVar32 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
          bVar31 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar34 = 0.035714287;
LAB_0c40e276:
          fVar35 = 1.0;
        }
      }
      else if (-7.435193 < in_stack_00000048) {
        if (-10.614244 < in_stack_00000054) {
          bVar32 = in_stack_0000004c == -3.4797623;
          bVar31 = -3.4797623 <= in_stack_0000004c;
          fVar34 = 0.08717949;
          fVar35 = 0.019111034;
        }
        else {
          bVar32 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
          bVar31 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
          fVar34 = 1.0;
          fVar35 = 0.099299066;
        }
      }
      else {
        if (0.9034515 < in_stack_0000004c) {
          bVar32 = _cStack0000006c == 5.0390964;
          bVar31 = 5.0390964 <= _cStack0000006c;
          fVar34 = 0.0390625;
          goto LAB_0c40e276;
        }
        bVar32 = in_stack_00000054 == -10.927336;
        bVar31 = -10.927336 <= in_stack_00000054;
        fVar34 = 1.0;
        fVar35 = 0.475;
      }
      if (bVar31 && !bVar32) {
        fVar34 = fVar35;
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
  iVar37 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar18 = iVar37 % 600 & 0xffff;
  if (uVar18 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar37 % 600);
    func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    func_0x0c17fdac(unaff_r4[0xbe]);
    cVar13 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar13 != '\0') {
      iVar37 = func_0x0c18b3d0(cVar13);
      unaff_r4[0xc0] = iVar37;
      if (iVar37 != 0) {
        func_0x0c4349c0(iVar37,0,cVar13);
        for (uVar18 = 0; uVar16 = uVar18 & 0xff, uVar16 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar18 = uVar18 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar16) = *(undefined1 *)((int)unaff_r4 + uVar16 + 0x30c)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    func_0x0c17fdac(unaff_r4[0xe1]);
    cVar13 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar13 != '\0') {
      iVar37 = func_0x0c18b3d0(cVar13);
      unaff_r4[0xe3] = iVar37;
      if (iVar37 != 0) {
        func_0x0c4349c0(iVar37,0,cVar13);
        for (bVar6 = 0; uVar18 = (uint)bVar6, uVar18 < *(byte *)((int)unaff_r4 + 0x397);
            bVar6 = bVar6 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar18) = *(undefined1 *)((int)unaff_r4 + uVar18 + 0x398)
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
    uVar18 = uVar18 - 1;
    uVar16 = uVar18 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar16 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar18 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar16 + 0x25a);
  }
  uVar39 = func_0x0c486a24();
  uVar18 = (uint)((ulonglong)uVar39 >> 0x20);
  uVar16 = (uint)uVar39;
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
         uVar18 = (uint)((ulonglong)lVar40 >> 0x20), uVar18 == 0 && (0x31 < (uint)lVar40) <= uVar18)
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
        uVar17 = unaff_r4[0x25e];
        if ((uVar17 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar18 = uVar18 - unaff_r4[0x25f],
           uVar18 == uVar16 < uVar17 && (uint)(0x6f < uVar16 - uVar17) <= uVar18 - (uVar16 < uVar17)
           )) {
          func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar32 = false;
    piVar24 = unaff_r4 + 0xc2;
    puVar21 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar21 + 2;
      if ((uint)unaff_r4[0x11] <= puVar21[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar21[3]) {
        func_0x0c461c20(unaff_r4[3],0);
        if (!bVar32) {
          func_0x0c461c20(unaff_r4[3],0xc,*puVar1,puVar21[3]);
          func_0x0c461c20(unaff_r4[3],0xd,*puVar1,puVar21[3]);
          func_0x0c461c20(unaff_r4[3],0x12,*puVar1,puVar21[3]);
        }
        if ((char)*piVar24 != '\0') {
          func_0x0c461c20(unaff_r4[3],10,*puVar1,puVar21[3]);
        }
        if ((char)piVar24[0x23] != '\0') {
          func_0x0c461c20(unaff_r4[3],0xb,*puVar1,puVar21[3]);
        }
        uVar18 = *puVar1;
        uVar16 = puVar21[3];
        unaff_r4[0x10] = uVar18;
        unaff_r4[0x11] = uVar16;
        func_0x0c461c20(unaff_r4[3],9,uVar18,uVar16);
        bVar32 = true;
      }
      piVar24 = (int *)((int)piVar24 + 1);
      puVar21 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
    uVar39 = func_0x0c486a24();
    uVar17 = (uint)((ulonglong)uVar39 >> 0x20);
    iVar37 = unaff_r4[0x382];
    uVar12 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    if (iVar37 != 0) {
      uVar27 = *(uint *)(iVar37 + 0xd10);
      uVar26 = *(uint *)(iVar37 + 0xd14);
      uVar4 = *(uint *)(iVar37 + 0xd08);
      uVar5 = *(uint *)(iVar37 + 0xd0c);
      if ((uVar4 != 0 || uVar27 != 0) || (uVar5 != 0 || uVar26 != 0)) {
        uVar29 = uVar5;
        uVar2 = uVar4;
        if (uVar5 <= uVar26 && (uint)(uVar27 <= uVar4) <= uVar5 - uVar26) {
          uVar29 = uVar26;
          uVar2 = uVar27;
        }
        uVar29 = uVar29 + (0xffb6c1ff < uVar2);
        if (uVar29 < uVar17 || uVar17 - uVar29 < (uint)(uVar2 + 4800000 <= (uint)uVar39)) {
          func_0x0c486a24(uVar4,uVar5,1000,0);
          func_0x0c486a24(uVar27,uVar26,1000,0);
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
      bVar6 = *(byte *)(iVar37 + 0x1596);
      uVar17 = bVar6 + 1;
      *(char *)(iVar37 + 0x1596) = (char)uVar17;
      *(undefined1 *)((uint)bVar6 + iVar37 + 0x1578) = uVar12;
      if ((uVar17 & 0xff) == 0x1e) {
        *(undefined8 *)(iVar37 + 0xd10) = uVar39;
        bVar6 = 0;
        pcVar11 = (char *)(iVar37 + 0x1577);
        do {
          pcVar11 = pcVar11 + 1;
          if (*pcVar11 == '\x02') {
            bVar6 = bVar6 + 1;
          }
        } while ((char *)(iVar37 + 0x1595) != pcVar11);
        uVar12 = 2;
        if (bVar6 < 0x1e) {
          uVar12 = 1;
        }
        if (0x707 < *(ushort *)(iVar37 + 0x740)) {
          func_0x0c486a24(*(undefined4 *)(iVar37 + 0x30),*(undefined4 *)(iVar37 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar17 = *(uint *)(iVar37 + 0x30);
          *(uint *)(iVar37 + 0x30) = uVar17 + 1800000;
          *(uint *)(iVar37 + 0x34) = *(int *)(iVar37 + 0x34) + (uint)(0xffe488bf < uVar17);
          *(short *)(iVar37 + 0x740) = *(short *)(iVar37 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar37 + 0x38,iVar37 + 0x74);
        }
        uVar15 = *(ushort *)(iVar37 + 0x740);
        uVar17 = uVar15 + 1;
        *(short *)(iVar37 + 0x740) = (short)uVar17;
        *(undefined1 *)((uint)uVar15 + iVar37 + 0x38) = uVar12;
        *(short *)(iVar37 + 0x156c) = *(short *)(iVar37 + 0x156c) + 1;
        if ((uVar17 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar37 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    uVar39 = FUN_0c403e18();
    uVar17 = (uint)((ulonglong)uVar39 >> 0x20);
    uVar4 = unaff_r4[0x25e];
    uVar5 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar4);
    if ((uVar5 <= uVar18 && (uint)(uVar16 <= uVar4 + 0x6f) <= uVar5 - uVar18) ||
       (uVar5 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar4),
       uVar5 <= uVar17 && (uint)((uint)uVar39 <= uVar4 + 0x3c) <= uVar5 - uVar17)) {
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
    uVar17 = unaff_r4[0x25e];
    if (uVar17 == 0 && unaff_r4[0x25f] == 0) {
      uVar17 = unaff_r4[600];
      if (uVar17 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar4 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar17) + 0x22e;
      bVar32 = uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)(uVar17 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar17);
      bVar32 = uVar4 < uVar18 || uVar18 - uVar4 < (uint)(uVar17 + 0x28 <= uVar16);
    }
    if (bVar32) {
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
    uVar17 = unaff_r4[0x25e];
    if ((uVar17 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar17),
       uVar18 <= uVar4 && (uint)(uVar17 + 0x28 <= uVar16) <= uVar18 - uVar4)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


