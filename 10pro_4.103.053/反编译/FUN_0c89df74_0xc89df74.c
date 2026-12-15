// FUN_0c89df74 @ 0xc89df74  (thumb)

uint FUN_0c89df74(uint param_1)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int unaff_r7;
  
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x48) << 0x1f)) || (*(char *)(param_1 + 0x3c) == '\x01')
     ) {
    return param_1;
  }
  uVar11 = func_0x0c5971f8();
  if (*(char *)(uVar11 + 0x3d) != '\0') {
    if (*(char *)(uVar11 + 0x3d) != '\x01') {
      return uVar11;
    }
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xb0);
    *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
    *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xa8);
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xa4);
    *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0xa0);
    *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x9c);
    *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x98);
    *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x94);
    iVar3 = func_0x0c5971f8();
    uVar4 = func_0x0c596218();
    bVar1 = *(byte *)(iVar3 + 0x58);
    *(undefined4 *)(unaff_r7 + -0x5c) = uVar4;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      *(undefined4 *)(unaff_r7 + -0x60) = *(undefined4 *)(iVar3 + 0x50);
      *(undefined4 *)(unaff_r7 + -100) = *(undefined4 *)(iVar3 + 0x54);
      *(int *)(unaff_r7 + -0x70) = (int)*(short *)(iVar3 + 0x4c);
    }
    else {
      iVar5 = func_0x0c596060(iVar3);
      iVar6 = func_0x0c596ae8(iVar3);
      uVar11 = func_0x0c596fa0(iVar3);
      *(uint *)(unaff_r7 + -0x60) = uVar11;
      uVar10 = iVar5 + iVar6 + uVar11;
      *(uint *)(unaff_r7 + -100) = uVar10;
      uVar16 = func_0x0c597318(iVar3);
      if (uVar10 <= uVar11) {
        return uVar16;
      }
      *(int *)(unaff_r7 + -0x70) = (int)(short)uVar16;
    }
    func_0x0c5974a8();
    uVar4 = func_0x0c597228();
    iVar5 = func_0x0c596de8();
    iVar6 = func_0x0c596fa0(uVar4);
    if (iVar5 < iVar6) {
      iVar5 = func_0x0c596de8(uVar4);
      iVar5 = iVar5 - (iVar5 >> 0x1f);
    }
    else {
      iVar5 = func_0x0c596fa0();
      iVar5 = iVar5 - (iVar5 >> 0x1f);
    }
    func_0x0c596100(uVar4,0x20000,0x50);
    uVar11 = ((uint)(iVar5 * 0x8000) >> 0x10) - 7 & 0xffff;
    *(uint *)(unaff_r7 + -0x54) = uVar11;
    uVar4 = func_0x0c596de8(iVar3);
    *(undefined4 *)(unaff_r7 + -0x68) = uVar4;
    iVar6 = func_0x0c596100(iVar3,0x10000,0x48);
    *(int *)(unaff_r7 + -0x2c) = iVar6;
    iVar5 = func_0x0c596100(iVar3,0x20000,0x48);
    *(int *)(unaff_r7 + -0x2c) = iVar5;
    iVar5 = iVar6 - iVar5 >> 1;
    *(uint *)(unaff_r7 + -0x58) = uVar11 - iVar5;
    *(int *)(unaff_r7 + -0x6c) = iVar5;
    iVar7 = func_0x0c596100(iVar3,0x10000,8);
    *(int *)(unaff_r7 + -0x2c) = iVar7;
    iVar8 = func_0x0c596100(iVar3,0x10000,9);
    *(int *)(unaff_r7 + -0x2c) = iVar8;
    iVar9 = func_0x0c596100(iVar3,0x10000,2);
    *(int *)(unaff_r7 + -0x2c) = iVar9;
    uVar11 = func_0x0c596100(iVar3,0,0x27);
    iVar5 = iVar9 + iVar8;
    *(uint *)(unaff_r7 + -0x2c) = uVar11;
    *(uint *)(unaff_r7 + -0x74) = uVar11 & 0xff;
    if ((uVar11 & 0xff) == 1) {
      iVar14 = *(int *)(unaff_r7 + -0x68) - iVar7;
      iVar13 = iVar14 - iVar6;
    }
    else {
      iVar14 = iVar7 + iVar6;
      iVar13 = iVar7;
    }
    *(int *)(unaff_r7 + -0x44) = iVar14;
    iVar14 = *(int *)(iVar3 + 0x6c);
    *(int *)(unaff_r7 + -0x4c) = iVar13;
    *(int *)(unaff_r7 + -0x48) = iVar8;
    *(int *)(unaff_r7 + -0x40) = iVar5;
    if (iVar14 != 0x100) {
      iVar14 = iVar14 * (iVar9 / 2);
      iVar5 = (iVar8 + iVar5) / 2;
      if (iVar14 < 0) {
        iVar14 = iVar14 + 0xff;
      }
      iVar8 = iVar5 - (iVar14 >> 8);
      iVar5 = iVar5 + (iVar14 >> 8);
      *(int *)(unaff_r7 + -0x48) = iVar8;
      *(int *)(unaff_r7 + -0x40) = iVar5;
    }
    if (*(int *)(unaff_r7 + -0x54) != 0) {
      func_0x0c597368(unaff_r7 + -0x2c);
      uVar4 = func_0x0c596100(iVar3,0x10000,0x4c);
      *(undefined4 *)(unaff_r7 + -0x3c) = uVar4;
      *(short *)(unaff_r7 + -0xb) = (short)uVar4;
      *(char *)(unaff_r7 + -9) = (char)((uint)uVar4 >> 0x10);
      uVar4 = func_0x0c596100(iVar3,0x10000,0x4d);
      *(undefined4 *)(unaff_r7 + -0x3c) = uVar4;
      *(char *)(unaff_r7 + -0xc) = (char)uVar4;
      uVar4 = func_0x0c596100(iVar3,0x10000,0xc);
      *(undefined4 *)(unaff_r7 + -0x3c) = uVar4;
      *(undefined4 *)(unaff_r7 + -0x10) = uVar4;
      uVar11 = func_0x0c595d90(*(undefined4 *)(unaff_r7 + -0x5c),unaff_r7 + -0x2c,unaff_r7 + -0x4c);
    }
    if (*(int *)(unaff_r7 + -0x58) < 1) {
      return uVar11;
    }
    func_0x0c597368(unaff_r7 + -0x2c);
    uVar4 = func_0x0c596100(iVar3,0x20000,0x4c);
    *(undefined4 *)(unaff_r7 + -0x3c) = uVar4;
    *(short *)(unaff_r7 + -0xb) = (short)uVar4;
    *(char *)(unaff_r7 + -9) = (char)((uint)uVar4 >> 0x10);
    uVar4 = func_0x0c596100(iVar3,0x20000,0x4d);
    *(undefined4 *)(unaff_r7 + -0x3c) = uVar4;
    *(char *)(unaff_r7 + -0xc) = (char)uVar4;
    uVar4 = func_0x0c596100(iVar3,0x20000,0xc);
    *(undefined4 *)(unaff_r7 + -0x10) = uVar4;
    uVar11 = iVar8 * 10;
    uVar16 = (uint)(*(int *)(unaff_r7 + -0x60) * (iVar5 - iVar8) * 10) / *(uint *)(unaff_r7 + -100)
             & 0xffff;
    if (uVar16 < 10) {
      uVar16 = 10;
    }
    lVar2 = (longlong)(int)((iVar5 - iVar8) * 10 - uVar16) * (longlong)*(int *)(unaff_r7 + -0x70);
    iVar3 = FUN_0ca9dcb8((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),
                         *(uint *)(unaff_r7 + -100) - *(int *)(unaff_r7 + -0x60),0);
    uVar18 = uVar11 & 0xffff;
    uVar10 = iVar3 + uVar18 & 0xffff;
    uVar16 = uVar16 + uVar10 & 0xffff;
    if (((int)(uVar10 + iVar8 * -10) < 0 != SBORROW4(uVar10,uVar11)) &&
       (uVar10 = uVar18, (int)(uVar16 - (uVar11 & 0xffff)) < 5)) {
      uVar16 = uVar18 + 5 & 0xffff;
    }
    if ((uVar16 != iVar5 * 10 && (int)(uVar16 + iVar5 * -10) < 0 == SBORROW4(uVar16,iVar5 * 10)) &&
       (uVar16 = iVar5 * 10 & 0xffff, (int)((iVar5 * 10 & 0xffffU) - uVar10) < 5)) {
      uVar10 = uVar16 - 5 & 0xffff;
    }
    if (*(int *)(unaff_r7 + -0x74) == 1) {
      iVar7 = *(int *)(unaff_r7 + -0x68) - iVar7;
      iVar3 = (iVar7 - iVar6) + *(int *)(unaff_r7 + -0x6c);
      iVar7 = iVar7 - *(int *)(unaff_r7 + -0x6c);
    }
    else {
      iVar3 = *(int *)(unaff_r7 + -0x6c) + iVar7;
      iVar7 = (iVar6 + iVar7) - *(int *)(unaff_r7 + -0x6c);
    }
    *(int *)(unaff_r7 + -0x34) = iVar7;
    *(int *)(unaff_r7 + -0x3c) = iVar3;
    *(uint *)(unaff_r7 + -0x38) =
         (uint)((int)((ulonglong)uVar10 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
    *(uint *)(unaff_r7 + -0x30) =
         (uint)((int)((ulonglong)uVar16 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
    uVar11 = func_0x0c595d90(*(undefined4 *)(unaff_r7 + -0x5c),unaff_r7 + -0x2c,unaff_r7 + -0x3c,
                             (int)((ulonglong)uVar10 * 0xcccccccd));
    return uVar11;
  }
  iVar3 = func_0x0c5971f8();
  uVar4 = func_0x0c596218();
  if ((int)((uint)*(byte *)(iVar3 + 0x58) << 0x1f) < 0) {
    uVar11 = *(uint *)(iVar3 + 0x50);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar3 + 0x54);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar3 + 0x4c);
  }
  else {
    iVar5 = func_0x0c596060(iVar3);
    iVar6 = func_0x0c596ae8(iVar3);
    uVar11 = func_0x0c596fa0(iVar3);
    uVar10 = iVar5 + iVar6 + uVar11;
    *(uint *)(unaff_r7 + 0xc) = uVar10;
    uVar16 = func_0x0c597318(iVar3);
    *(uint *)(unaff_r7 + 8) = uVar16;
    if (uVar10 <= uVar11) {
      return uVar16;
    }
  }
  func_0x0c5968b0(unaff_r7 + 0x18);
  func_0x0c597538(iVar3,0x10000,unaff_r7 + 0x18);
  func_0x0c5974a8();
  iVar5 = func_0x0c597228();
  iVar6 = func_0x0c596de8();
  iVar7 = func_0x0c596fa0(iVar5);
  if (iVar6 < iVar7) {
    iVar6 = func_0x0c596de8();
    iVar6 = iVar6 - (iVar6 >> 0x1f);
  }
  else {
    iVar6 = func_0x0c596fa0(iVar5);
    iVar6 = iVar6 - (iVar6 >> 0x1f);
  }
  uVar16 = (uint)(iVar6 * 0x8000) >> 0x10;
  *(short *)(unaff_r7 + 0x4c) = (short)((uint)(iVar6 * 0x8000) >> 0x10);
  *(uint *)(unaff_r7 + 0x44) = *(int *)(iVar5 + 0x1c) + uVar16;
  *(uint *)(unaff_r7 + 0x48) = *(int *)(iVar5 + 0x20) + uVar16;
  func_0x0c596100(iVar5,0x20000,0x50);
  *(short *)(unaff_r7 + 0x4c) = *(short *)(unaff_r7 + 0x4c) + -7;
  iVar5 = func_0x0c596100(iVar3,0x10000,0x48);
  *(int *)(unaff_r7 + 0x10) = iVar5;
  iVar6 = func_0x0c596100(iVar3,0x20000,0x48);
  *(int *)(unaff_r7 + 0x10) = iVar6;
  iVar5 = (uint)*(ushort *)(unaff_r7 + 0x4c) - (iVar5 - iVar6 >> 1);
  uVar16 = func_0x0c596100(iVar3,0,0x27);
  uVar10 = uVar16 & 0xff;
  *(uint *)(unaff_r7 + 0x10) = uVar16;
  if (uVar10 == 1) {
    uVar16 = (uint)*(ushort *)(iVar3 + 0x40) * 10 & 0xffff;
    uVar18 = uVar16 % 0xe10;
    if (uVar18 < 900) {
      iVar6 = (900 - uVar18) * 2;
    }
    else if (uVar18 < 0x708) {
      iVar6 = (uVar18 - 900) * -2;
    }
    else if (uVar18 < 0xa8c) {
      iVar6 = (0xa8c - uVar18) * 2;
    }
    else {
      iVar6 = (uVar18 - 0xa8c) * -2;
    }
    uVar18 = uVar16 + iVar6 & 0xffff;
    uVar17 = (uint)*(ushort *)(iVar3 + 0x3e) * 10 & 0xffff;
    uVar15 = uVar17 % 0xe10;
    uVar16 = uVar18 * -0x33333333;
    uVar18 = uVar18 / 10;
    if (uVar15 < 900) {
      iVar6 = (900 - uVar15) * 2;
    }
    else if (uVar15 < 0x708) {
      iVar6 = (uVar15 - 900) * -2;
    }
    else if (uVar15 < 0xa8c) {
      iVar6 = (0xa8c - uVar15) * 2;
    }
    else {
      iVar6 = (uVar15 - 0xa8c) * -2;
    }
    uVar17 = (uVar17 + iVar6 & 0xffff) / 10;
  }
  else {
    uVar18 = (uint)*(ushort *)(iVar3 + 0x3e);
    uVar17 = (uint)*(ushort *)(iVar3 + 0x40);
  }
  if (*(int *)(iVar3 + 0x6c) != 0x100) {
    iVar6 = *(int *)(iVar3 + 0x6c) * ((int)(uVar17 - uVar18) / 2);
    if (iVar6 < 0) {
      iVar6 = iVar6 + 0xff;
    }
    uVar17 = (uVar18 + uVar17) * 0x8000 >> 0x10;
    uVar15 = (uint)(iVar6 << 8) >> 0x10;
    uVar18 = uVar17 - uVar15 & 0xffff;
    uVar17 = uVar17 + uVar15 & 0xffff;
  }
  if (*(short *)(unaff_r7 + 0x4c) != 0) {
    uVar12 = func_0x0c596100(iVar3,0x10000,0x48);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar12;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar12;
    iVar6 = func_0x0c596100(iVar3,0x10000,0x4b);
    *(int *)(unaff_r7 + 0x10) = iVar6;
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    *(byte *)(unaff_r7 + 0x55) = *(byte *)(unaff_r7 + 0x55) & 0xfe | (byte)iVar6 & 1;
    uVar12 = func_0x0c596100(iVar3,0x10000,0x4c);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar12;
    *(short *)(unaff_r7 + 0x34) = (short)uVar12;
    *(char *)(unaff_r7 + 0x36) = (char)((uint)uVar12 >> 0x10);
    uVar12 = func_0x0c596100(iVar3,0x10000,0x4d);
    *(float *)(unaff_r7 + 0x3c) = (float)uVar18;
    *(float *)(unaff_r7 + 0x40) = (float)uVar17;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar12;
    *(char *)(unaff_r7 + 0x54) = (char)uVar12;
    uVar16 = func_0x0c597178(uVar4,unaff_r7 + 0x18);
  }
  if (iVar5 < 1) {
    return uVar16;
  }
  func_0x0c5968b0(unaff_r7 + 0x18);
  uVar12 = func_0x0c596100(iVar3,0x20000,0x48);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar12;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar12;
  iVar6 = func_0x0c596100(iVar3,0x20000,0x4b);
  *(int *)(unaff_r7 + 0x10) = iVar6;
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  *(byte *)(unaff_r7 + 0x55) = *(byte *)(unaff_r7 + 0x55) & 0xfe | (byte)iVar6 & 1;
  uVar12 = func_0x0c596100(iVar3,0x20000,0x4c);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar12;
  *(short *)(unaff_r7 + 0x34) = (short)uVar12;
  *(char *)(unaff_r7 + 0x36) = (char)((uint)uVar12 >> 0x10);
  uVar12 = func_0x0c596100(iVar3,0x20000,0x4d);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar12;
  *(char *)(unaff_r7 + 0x54) = (char)uVar12;
  func_0x0c5974a8();
  iVar3 = func_0x0c597228();
  uVar12 = func_0x0c596de8();
  *(undefined4 *)(unaff_r7 + 4) = uVar12;
  iVar6 = func_0x0c596fa0(iVar3);
  if (*(int *)(unaff_r7 + 4) < iVar6) {
    iVar6 = func_0x0c596de8();
    iVar6 = iVar6 - (iVar6 >> 0x1f);
  }
  else {
    iVar6 = func_0x0c596fa0(iVar3);
    iVar6 = iVar6 - (iVar6 >> 0x1f);
  }
  uVar16 = (uint)(iVar6 * 0x8000) >> 0x10;
  *(short *)(unaff_r7 + 0x4c) = (short)((uint)(iVar6 * 0x8000) >> 0x10);
  *(uint *)(unaff_r7 + 0x44) = *(int *)(iVar3 + 0x1c) + uVar16;
  *(uint *)(unaff_r7 + 0x48) = *(int *)(iVar3 + 0x20) + uVar16;
  func_0x0c596100(iVar3,0x20000,0x50);
  *(short *)(unaff_r7 + 0x4c) = (short)iVar5;
  uVar16 = (uVar11 * (uVar17 - uVar18) * 10) / *(uint *)(unaff_r7 + 0xc) & 0xffff;
  if (uVar16 < 10) {
    uVar16 = 10;
  }
  lVar2 = (longlong)(int)((uVar17 - uVar18) * 10 - uVar16) * (longlong)*(int *)(unaff_r7 + 8);
  iVar3 = FUN_0ca9dcb8((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),*(uint *)(unaff_r7 + 0xc) - uVar11
                       ,0);
  uVar15 = uVar18 * 10 & 0xffff;
  uVar11 = uVar15 + iVar3 & 0xffff;
  uVar16 = uVar16 + uVar11 & 0xffff;
  if (((int)(uVar11 + uVar18 * -10) < 0 != SBORROW4(uVar11,uVar18 * 10)) &&
     (uVar11 = uVar15, (int)(uVar16 - uVar15) < 5)) {
    uVar16 = uVar15 + 5 & 0xffff;
  }
  if ((uVar16 != uVar17 * 10 && (int)(uVar16 + uVar17 * -10) < 0 == SBORROW4(uVar16,uVar17 * 10)) &&
     (uVar16 = uVar17 * 10 & 0xffff, (int)(uVar17 * 10 - uVar11) < 5)) {
    uVar11 = uVar16 - 5 & 0xffff;
  }
  uVar18 = uVar11;
  if (uVar10 == 1) {
    uVar10 = uVar16 % 0xe10;
    if (uVar10 < 900) {
      iVar3 = (900 - uVar10) * 2;
    }
    else if (uVar10 < 0x708) {
      iVar3 = (uVar10 - 900) * -2;
    }
    else if (uVar10 < 0xa8c) {
      iVar3 = (0xa8c - uVar10) * 2;
    }
    else {
      iVar3 = (uVar10 - 0xa8c) * -2;
    }
    uVar10 = uVar11 % 0xe10;
    uVar18 = iVar3 + uVar16 & 0xffff;
    if (uVar10 < 900) {
      iVar3 = (900 - uVar10) * 2;
    }
    else if (uVar10 < 0x708) {
      iVar3 = (uVar10 - 900) * -2;
    }
    else if (uVar10 < 0xa8c) {
      iVar3 = (0xa8c - uVar10) * 2;
    }
    else {
      iVar3 = (uVar10 - 0xa8c) * -2;
    }
    uVar16 = iVar3 + uVar11 & 0xffff;
  }
  *(float *)(unaff_r7 + 0x3c) = (float)uVar18 / 10.0;
  *(float *)(unaff_r7 + 0x40) = (float)uVar16 / 10.0;
  uVar11 = func_0x0c597178(uVar4,unaff_r7 + 0x18);
  return uVar11;
}


