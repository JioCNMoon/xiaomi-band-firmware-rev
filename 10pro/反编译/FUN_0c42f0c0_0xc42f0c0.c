// FUN_0c42f0c0 @ 0xc42f0c0  (thumb)

void FUN_0c42f0c0(void)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  ushort uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  int unaff_r4;
  uint unaff_r5;
  byte bVar19;
  int iVar20;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  byte bVar21;
  uint uVar22;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar23;
  
code_r0x0c42f0c0:
  if (!(bool)in_ZR && in_NG == in_OV) goto LAB_0c42ece6;
LAB_0c42e814:
  if (unaff_r6 == *(uint *)(unaff_r7 + 0x38)) {
    iVar16 = *(int *)(unaff_r7 + 100);
    *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
    iVar16 = *(int *)(unaff_r7 + 0x5c) + ((iVar16 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
    *(int *)(unaff_r7 + 0x7c) = iVar16;
    *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
    *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
    *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
    func_0x0c4c8268(unaff_r7 + 0x2cc);
    *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
    func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
    if (unaff_r5 == 4) goto LAB_0c42e028;
    if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) goto LAB_0c42e82c;
    goto LAB_0c42e848;
  }
LAB_0c42e81c:
  if (unaff_r5 == 4) goto LAB_0c42e028;
  if (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0) < 1) goto LAB_0c42e850;
LAB_0c42e82c:
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
  if (uVar11 == 0) goto LAB_0c42e848;
LAB_0c42e832:
  uVar11 = (unaff_r5 + 0xb + *(int *)(unaff_r4 + 0x1fc)) - uVar11 & 0xffff;
  *(uint *)(unaff_r7 + 0x38) = uVar11;
  if (uVar11 == 0) goto LAB_0c42ec1a;
LAB_0c42e848:
  if (unaff_r6 == *(uint *)(unaff_r7 + 0x38)) {
    iVar16 = *(int *)(unaff_r7 + 100);
    *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
    iVar16 = *(int *)(unaff_r7 + 0x5c) + ((iVar16 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
    *(int *)(unaff_r7 + 0x7c) = iVar16;
    *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
    *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
    *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
    func_0x0c4c8268(unaff_r7 + 0x2cc);
    *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
    func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
    if (unaff_r5 == 3) goto LAB_0c42e028;
    if (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4) < 1) goto LAB_0c42e87c;
  }
  else {
LAB_0c42e850:
    if (unaff_r5 == 3) goto LAB_0c42e028;
    if (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4) < 1) goto LAB_0c42e884;
  }
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
  if (uVar11 == 0) goto LAB_0c42e87c;
LAB_0c42e866:
  uVar11 = (unaff_r5 + 0xc + *(int *)(unaff_r4 + 0x1fc)) - uVar11 & 0xffff;
  *(uint *)(unaff_r7 + 0x38) = uVar11;
  if (uVar11 == 0) goto LAB_0c42ec34;
LAB_0c42e87c:
  if (unaff_r6 == *(uint *)(unaff_r7 + 0x38)) {
    iVar16 = *(int *)(unaff_r7 + 100);
    *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
    iVar16 = *(int *)(unaff_r7 + 0x5c) + ((iVar16 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
    *(int *)(unaff_r7 + 0x7c) = iVar16;
    *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
    *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
    *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
    func_0x0c4c8268(unaff_r7 + 0x2cc);
    *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
    func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
    if (unaff_r5 != 1) goto LAB_0c42e028;
    if (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) < 1) goto LAB_0c42e8ae;
  }
  else {
LAB_0c42e884:
    if (unaff_r5 != 1) goto LAB_0c42e028;
    if (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) < 1) goto LAB_0c42e028;
  }
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
  if (uVar11 == 0) goto LAB_0c42e8ae;
LAB_0c42e89c:
  uVar11 = (*(int *)(unaff_r4 + 0x1fc) + 0xe) - uVar11 & 0xffff;
  *(uint *)(unaff_r7 + 0x38) = uVar11;
  if (uVar11 == 0) goto LAB_0c42e028;
LAB_0c42e8ae:
  if (unaff_r6 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e028;
  *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
  do {
    iVar16 = *(int *)(unaff_r7 + 0x5c) +
             ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
    *(int *)(unaff_r7 + 0x7c) = iVar16;
    *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
    *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
    *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
    func_0x0c4c8268(unaff_r7 + 0x2cc);
    *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
    func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
LAB_0c42e028:
    do {
      bVar19 = (byte)unaff_r6;
      func_0x0c4c8e88(*(undefined4 *)(unaff_r7 + 0x30),unaff_r9,unaff_r7 + 0x5c);
      do {
        do {
          unaff_r10 = unaff_r10 + 1;
          if (*(uint *)(unaff_r11 + 0x40) <= unaff_r10) {
            *(byte *)(unaff_r11 + 0x32) = *(byte *)(unaff_r11 + 0x32) & 0xf7;
            return;
          }
          iVar16 = *(int *)(*(int *)(unaff_r11 + 0x38) + unaff_r10 * 0x10);
          iVar14 = *(int *)(unaff_r11 + 0x38) + unaff_r10 * 0x10;
          iVar10 = *(int *)(iVar14 + 4);
          iVar4 = *(int *)(iVar14 + 0xc);
          *(int *)(unaff_r7 + 100) = *(int *)(unaff_r7 + 0x4c) + *(int *)(iVar14 + 8);
          *(int *)(unaff_r7 + 0x5c) = iVar16 + *(int *)(unaff_r7 + 0x4c);
          *(int *)(unaff_r7 + 0x68) = *(int *)(unaff_r7 + 0x50) + iVar4;
          iVar16 = *(int *)(unaff_r11 + 0x34);
          *(int *)(unaff_r7 + 0x60) = iVar10 + *(int *)(unaff_r7 + 0x50);
          puVar5 = (undefined4 *)(iVar16 + (unaff_r8 + 0x3fffffff) * 4);
          do {
            iVar16 = unaff_r8;
            puVar5 = puVar5 + 1;
            unaff_r8 = iVar16 + 1;
            uVar11 = *(byte *)*puVar5 - 10;
            if (uVar11 == 0) {
              uVar11 = (uint)((byte *)*puVar5)[1];
            }
          } while (uVar11 == 0);
          *(int *)(unaff_r7 + 0x38) = iVar16;
          iVar16 = func_0x0c4c7f50(unaff_r7 + 0x5c,*(undefined4 *)(unaff_r7 + 0x28));
        } while (iVar16 == 0);
        uVar11 = *(uint *)(*(int *)(unaff_r11 + 0x3c) + unaff_r10 * 4);
        *(uint *)(unaff_r7 + 0x24) = unaff_r10 * 4;
      } while ((int)(uVar11 << 0x1b) < 0);
      if ((int)(uVar11 << 0x17) < 0) {
        if ((uVar11 & 0x40) == 0) {
          if (*(uint *)(unaff_r11 + 0x48) == unaff_r10) {
            uVar15 = 0x21;
            uVar11 = 1;
LAB_0c42e926:
            uVar22 = *(uint *)(unaff_r7 + 0x1c);
            if ((uVar22 & 0x20) == 0) {
              uVar15 = uVar11;
            }
            uVar13 = (ushort)uVar15;
            if ((int)(uVar22 << 0x1e) < 0) {
              uVar11 = uVar15 | 2;
              uVar6 = uVar11;
              uVar17 = uVar15;
              if ((uVar22 & 4) != 0) {
LAB_0c42e948:
                uVar6 = uVar11 | 4;
                uVar17 = uVar11;
              }
              uVar15 = uVar6;
              uVar13 = (ushort)uVar15;
              if ((uVar22 & 8) == 0) {
                *(uint *)(unaff_r7 + 0x34) = uVar17 & 0x20;
                goto LAB_0c42dd82;
              }
            }
            else {
              uVar11 = uVar15;
              if ((uVar22 & 4) != 0) goto LAB_0c42e948;
              if ((uVar22 & 8) == 0) {
                if (uVar15 == 0) goto LAB_0c42e2ec;
                *(uint *)(unaff_r7 + 0x34) = uVar15 & 0x20;
                goto LAB_0c42dd82;
              }
            }
            uVar13 = (ushort)uVar15 | 8;
            *(uint *)(unaff_r7 + 0x34) = uVar15 & 0x20;
          }
          else {
            uVar13 = 1;
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
          }
        }
        else {
          uVar13 = 0x81;
LAB_0c42e4a0:
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
        }
LAB_0c42dd82:
        *(ushort *)(unaff_r11 + 0x30) = uVar13;
        *(byte *)(unaff_r11 + 0x32) = *(byte *)(unaff_r11 + 0x32) | 8;
        func_0x0c4c8268(unaff_r7 + 0x154);
        func_0x0c4c9098(unaff_r7 + 0x8c);
        func_0x0c4c81a8();
        func_0x0c4c8e20();
        *(uint *)(unaff_r7 + 0x15c) = unaff_r10;
        *(short *)(unaff_r11 + 0x30) = (short)*(undefined4 *)(unaff_r7 + 0x1c);
        *(byte *)(unaff_r11 + 0x32) = *(byte *)(unaff_r11 + 0x32) & 0xf7;
        if ((*(byte *)(unaff_r7 + 0x1e9) & 0x1f) < 0x10) {
          iVar4 = *(int *)(unaff_r7 + 0x68);
          iVar16 = *(int *)(unaff_r7 + 0x60);
        }
        else {
LAB_0c42e322:
          *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | 0xf;
          bVar23 = *(int *)(unaff_r7 + 0x5c) !=
                   *(int *)(unaff_r11 + 0x1c) + *(int *)(unaff_r7 + 0xc);
          if (bVar23) {
            bVar8 = 0xf;
            uVar18 = 6;
          }
          else {
            bVar8 = 0xb;
            uVar18 = 2;
          }
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar18;
          *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar8;
          if (bVar23) {
            bVar19 = 0xc;
          }
          if (bVar23) {
            bVar9 = 0xe;
            bVar1 = 0xd;
            bVar3 = 4;
            bVar8 = 5;
            bVar21 = 7;
          }
          else {
            bVar19 = 8;
            bVar9 = 10;
            bVar1 = 9;
            bVar3 = 0;
            bVar8 = 1;
            bVar21 = 3;
          }
          if (*(int *)(unaff_r7 + 100) == *(int *)(unaff_r11 + 0x24) - *(int *)(unaff_r7 + 8)) {
            bVar9 = (byte)*(undefined4 *)(unaff_r7 + 0x3c);
            *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar21;
            bVar1 = bVar8;
            bVar19 = bVar3;
          }
          iVar16 = *(int *)(unaff_r7 + 0x60);
          if (iVar16 == *(int *)(unaff_r11 + 0x20) + *(int *)(unaff_r7 + 0x14)) {
            *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar1;
            bVar9 = bVar19;
          }
          iVar4 = *(int *)(unaff_r7 + 0x68);
          if (iVar4 == *(int *)(unaff_r11 + 0x28) - *(int *)(unaff_r7 + 0x10)) {
            *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar9 & 0x1f;
          }
        }
        *(int *)(unaff_r7 + 0x20) = (iVar4 - iVar16) + 1;
        if (*(int *)(unaff_r7 + 0x34) != 0) {
          if (*(int *)(*(int *)(unaff_r11 + 0x3c) + *(int *)(unaff_r7 + 0x24)) << 0x15 < 0) {
            *(int *)(unaff_r7 + 0x60) = iVar16 - *(int *)(unaff_r7 + 0x20);
          }
          *(undefined4 *)(unaff_r7 + 0x34) = 0x20;
        }
      }
      else {
        if ((uVar11 & 0x40) != 0) {
          uVar13 = 0x80;
          goto LAB_0c42e4a0;
        }
        if (unaff_r10 == *(uint *)(unaff_r11 + 0x48)) {
          uVar15 = 0x20;
          uVar11 = 0;
          goto LAB_0c42e926;
        }
LAB_0c42e2ec:
        func_0x0c4c89d0(unaff_r7 + 0x154,unaff_r7 + 0x210,0xbc);
        func_0x0c4c89d0(unaff_r7 + 0x8c,unaff_r7 + 0xf0,100);
        *(uint *)(unaff_r7 + 0x15c) = unaff_r10;
        if (0xf < (*(byte *)(unaff_r7 + 0x1e9) & 0x1f)) {
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          goto LAB_0c42e322;
        }
        *(int *)(unaff_r7 + 0x20) = (*(int *)(unaff_r7 + 0x68) - *(int *)(unaff_r7 + 0x60)) + 1;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
      }
      unaff_r9 = unaff_r7 + 0x8c;
      *(uint *)(unaff_r7 + 0x3c) = unaff_r10;
      if (*(int *)(unaff_r7 + 0x158) == 0x50000) {
        if (((int)unaff_r10 < 7) || (iVar16 = func_0x0c4c79f8(), iVar16 != 0)) {
LAB_0c42de1c:
          *(undefined1 *)(unaff_r7 + 0x174) = 0;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0x2010f050;
          *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
        }
        else {
          iVar16 = func_0x0c4c79f8();
          if (iVar16 == 0) {
            iVar16 = func_0x0c4c79f8();
            if (iVar16 == 0) goto LAB_0c42de1c;
            *(undefined1 *)(unaff_r7 + 0x174) = 0xff;
            uVar18 = func_0x0c4c8498(5);
            *(undefined4 *)(unaff_r7 + 0x2c) = 0x2010f050;
            cVar7 = cRam2010f050;
            *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
            if (cVar7 == '\0') {
              uVar12 = 0x16;
            }
            else {
              uVar12 = 10;
            }
            *(undefined4 *)(unaff_r7 + 0x170) = uVar12;
            *(char *)(unaff_r7 + 0x175) = (char)uVar18;
            *(char *)(unaff_r7 + 0x176) = (char)((uint)uVar18 >> 8);
            *(char *)(unaff_r7 + 0x177) = (char)((uint)uVar18 >> 0x10);
          }
          else {
            *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
            *(undefined1 *)(unaff_r7 + 0x174) = 0;
            *(undefined4 *)(unaff_r7 + 0x2c) = 0x2010f050;
          }
        }
        iVar16 = func_0x0c4c79f8();
        if ((iVar16 != 0) || (iVar16 = func_0x0c4c79f8(), iVar16 != 0)) {
          func_0x0c4c79f8();
        }
        uVar11 = *(uint *)(unaff_r7 + 0x15c);
        if (*(char *)(*(int *)(unaff_r11 + 4) + 0x1f8) != '\x01') goto LAB_0c42de64;
LAB_0c42e092:
        iVar16 = func_0x0c4c8938();
        if (iVar16 != 0) {
          func_0x0c4c7a90();
          iVar16 = func_0x0c4c9078();
          if (iVar16 == 0) {
            func_0x0c4c7a90();
            iVar16 = func_0x0c4c8568();
            if (iVar16 == 0) {
              uVar18 = func_0x0c4c9038();
              *(undefined4 *)(unaff_r7 + 4) = uVar18;
              func_0x0c4c7db8();
              sVar2 = FUN_0c12bcd8();
              uVar15 = *(uint *)(unaff_r7 + 4) & 0xffff;
              uVar22 = uVar15 / 7;
              if ((((uVar22 + (uVar15 - uVar22 >> 1)) * 0x4000 >> 0x10) * 7 == uVar11) &&
                 (sVar2 != 0)) {
                func_0x0c4c7c88();
                *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -5;
                *(int *)(unaff_r7 + 0x84) = *(int *)(unaff_r7 + 0x74) + 5;
                *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x6c) + -5;
                *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x68) + 5;
                func_0x0c4c8268(unaff_r7 + 0x2cc);
                *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                *(undefined4 *)(unaff_r7 + 0x2ec) = 0x222222ff;
                func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
              }
            }
          }
        }
        if (*(char *)(*(int *)(unaff_r11 + 4) + 0x1f8) != '\x01') {
          uVar11 = *(uint *)(unaff_r7 + 0x15c);
          goto LAB_0c42de64;
        }
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x2c) = 0x2010f050;
        uVar11 = unaff_r10;
        if (*(char *)(*(int *)(unaff_r11 + 4) + 0x1f8) == '\x01') goto LAB_0c42e092;
LAB_0c42de64:
        iVar16 = func_0x0c4c8938();
        if (iVar16 != 0) {
          func_0x0c4c7a90();
          iVar16 = func_0x0c4c9078();
          if (iVar16 == 0) {
            func_0x0c4c7a90();
            iVar16 = func_0x0c4c8568();
            if (iVar16 == 0) {
              uVar18 = func_0x0c4c9038();
              *(undefined4 *)(unaff_r7 + 4) = uVar18;
              func_0x0c4c7db8();
              sVar2 = FUN_0c12bcd8();
              uVar15 = *(uint *)(unaff_r7 + 4) & 0xffff;
              uVar22 = uVar15 / 7;
              if ((uVar11 == ((uVar22 + (uVar15 - uVar22 >> 1)) * 0x4000 >> 0x10) * 7) &&
                 (sVar2 != 0)) {
                func_0x0c4c7c88();
                *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -5;
                *(int *)(unaff_r7 + 0x84) = *(int *)(unaff_r7 + 0x74) + 5;
                *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x6c) + -5;
                *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x68) + 5;
                func_0x0c4c8268(unaff_r7 + 0x2cc);
                *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                *(undefined4 *)(unaff_r7 + 0x2ec) = 0x222222ff;
                func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
              }
            }
          }
        }
      }
      iVar4 = *(int *)(unaff_r7 + 0x60) + -5;
      iVar16 = *(int *)(unaff_r7 + 0x68) + 5;
      if (**(char **)(unaff_r7 + 0x2c) == '\0') {
        iVar10 = -4;
        iVar4 = iVar4 - *(int *)(unaff_r7 + 0x18);
        iVar16 = iVar16 + *(int *)(unaff_r7 + 0x18);
        iVar14 = *(int *)(unaff_r7 + 100) + 4;
        *(undefined4 *)(unaff_r7 + 0x170) = 0x7fff;
      }
      else {
        iVar10 = -2;
        iVar14 = *(int *)(unaff_r7 + 100) + 2;
      }
      iVar10 = *(int *)(unaff_r7 + 0x5c) + iVar10;
      iVar14 = (iVar14 - iVar10) + 1;
      iVar20 = (iVar16 - iVar4) + 1;
      iVar16 = iVar20;
      if (iVar14 <= iVar20) {
        iVar16 = iVar14;
      }
      iVar4 = iVar4 + (iVar20 - iVar16) / 2;
      iVar10 = iVar10 + (iVar14 - iVar16) / 2;
      *(int *)(unaff_r7 + 0x6c) = iVar10;
      *(int *)(unaff_r7 + 0x74) = iVar10 + iVar16;
      *(int *)(unaff_r7 + 0x70) = iVar4;
      *(int *)(unaff_r7 + 0x78) = iVar16 + iVar4;
      func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x154,(int *)(unaff_r7 + 0x6c));
      uVar18 = *(undefined4 *)(*(int *)(unaff_r11 + 0x34) + *(int *)(unaff_r7 + 0x38) * 4);
      func_0x0c4c8030(unaff_r7 + 0x44,uVar18,*(undefined4 *)(unaff_r7 + 0xb8),
                      *(undefined4 *)(unaff_r7 + 0xd4));
      iVar4 = *(int *)(unaff_r7 + 0x5c) +
              (((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + 1) -
              *(int *)(unaff_r7 + 0x44)) / 2;
      iVar10 = *(int *)(unaff_r7 + 0x60) +
               (((*(int *)(unaff_r7 + 0x68) - *(int *)(unaff_r7 + 0x60)) + 1) -
               *(int *)(unaff_r7 + 0x48)) / 2;
      *(int *)(unaff_r7 + 0x5c) = iVar4;
      iVar16 = *(int *)(unaff_r7 + 0x48) + iVar10;
      *(int *)(unaff_r7 + 100) = *(int *)(unaff_r7 + 0x44) + iVar4;
      *(int *)(unaff_r7 + 0x60) = iVar10;
      *(int *)(unaff_r7 + 0x68) = iVar16;
      if ((*(int *)(unaff_r7 + 0x34) != 0) &&
         (*(int *)(*(int *)(unaff_r11 + 0x3c) + *(int *)(unaff_r7 + 0x24)) << 0x15 < 0)) {
        iVar4 = -(*(int *)(unaff_r7 + 0x20) / 2);
        *(int *)(unaff_r7 + 0x60) = iVar10 + iVar4;
        *(int *)(unaff_r7 + 0x68) = iVar16 + iVar4;
      }
      *(undefined4 *)(unaff_r7 + 0xa8) = uVar18;
      *(byte *)(unaff_r7 + 0xe8) = *(byte *)(unaff_r7 + 0xe8) | 0x40;
      *(uint *)(unaff_r7 + 0x94) = unaff_r10;
      if (*(int *)(unaff_r7 + 0x90) == 0x50000) {
        if ((int)unaff_r10 < 7) {
          if (**(char **)(unaff_r7 + 0x2c) == '\0') {
            if ((unaff_r10 == 0) || (unaff_r10 == 6)) {
              iVar16 = func_0x0c4c79f8();
              if ((iVar16 == 0) && (iVar16 = func_0x0c4c79f8(), iVar16 == 0)) {
                *(undefined1 *)(unaff_r7 + 0xe4) = 0x99;
              }
              else if (**(char **)(unaff_r7 + 0x2c) == '\0') {
                *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
              }
            }
LAB_0c42e4f0:
            *(undefined2 *)(unaff_r7 + 0xc4) = 0xffff;
            *(undefined1 *)(unaff_r7 + 0xc6) = 0xff;
          }
          else {
            if ((unaff_r10 == 0) || (unaff_r10 == 6)) {
              *(undefined1 *)(unaff_r7 + 0xe4) = 0x4c;
            }
LAB_0c42dfb0:
            *(undefined2 *)(unaff_r7 + 0xc4) = 0;
            *(undefined1 *)(unaff_r7 + 0xc6) = 0;
          }
        }
        else {
          iVar16 = func_0x0c4c79f8();
          if (iVar16 == 0) {
            iVar16 = func_0x0c4c79f8();
            if (iVar16 == 0) {
              iVar16 = func_0x0c4c79f8();
              if (iVar16 == 0) {
                if (**(char **)(unaff_r7 + 0x2c) != '\0') goto LAB_0c42f18a;
                *(undefined2 *)(unaff_r7 + 0xc4) = 0xffff;
                *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
                *(undefined1 *)(unaff_r7 + 0xc6) = 0xff;
              }
              else {
                if (**(char **)(unaff_r7 + 0x2c) != '\0') {
LAB_0c42f18a:
                  iVar16 = func_0x0c4c79f8();
                  if (iVar16 != 0) goto LAB_0c42e4f0;
                  goto LAB_0c42dfb0;
                }
                *(undefined2 *)(unaff_r7 + 0xc4) = 0xffff;
                *(undefined1 *)(unaff_r7 + 0xc6) = 0xff;
                if ((int)((0x41U >> ((int)unaff_r10 % 7 & 0xffU)) << 0x1f) < 0) {
                  *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
                }
              }
            }
          }
          else {
            *(undefined1 *)(unaff_r7 + 0xe4) = 0;
          }
        }
        iVar16 = func_0x0c4c79f8();
        if (iVar16 == 0) {
          iVar16 = func_0x0c4c79f8();
          if (((iVar16 != 0) && (iVar16 = func_0x0c4c79f8(), iVar16 == 0)) &&
             (**(char **)(unaff_r7 + 0x2c) == '\0')) {
            *(undefined2 *)(unaff_r7 + 0xc4) = 0x7af7;
            *(undefined1 *)(unaff_r7 + 0xc6) = 0x27;
            *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
          }
LAB_0c42e3ea:
          unaff_r6 = *(uint *)(unaff_r7 + 0x94);
        }
        else {
          iVar16 = func_0x0c4c79f8();
          if (iVar16 != 0) goto LAB_0c42e3ea;
          unaff_r6 = *(uint *)(unaff_r7 + 0x94);
          if (**(char **)(unaff_r7 + 0x2c) == '\0') {
            *(undefined2 *)(unaff_r7 + 0xc4) = 0x4c42;
            *(undefined1 *)(unaff_r7 + 0xc6) = 0xf9;
            *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
          }
        }
        unaff_r4 = *(int *)(unaff_r11 + 4);
        *(uint *)(unaff_r7 + 0x3c) = unaff_r6;
        cVar7 = *(char *)(unaff_r4 + 0x1f8);
      }
      else {
        unaff_r4 = *(int *)(unaff_r11 + 4);
        cVar7 = *(char *)(unaff_r4 + 0x1f8);
        unaff_r6 = unaff_r10;
      }
      if (cVar7 == '\x01') {
        iVar16 = *(int *)(unaff_r7 + 0x3c);
        iVar4 = iVar16 % 7;
        if ((iVar4 == 0) || ((iVar16 / 7) * 7 + 6 == iVar16)) {
          if (*(int *)(unaff_r7 + 0x3c) < 7) goto LAB_0c42e028;
          iVar16 = func_0x0c4c79f8();
          if (iVar16 == 0) {
            iVar16 = func_0x0c4c79f8();
            if (iVar16 == 0) {
              iVar16 = func_0x0c4c79f8();
              if ((iVar16 == 0) && (iVar16 = func_0x0c4c79f8(), iVar16 == 0)) {
                *(undefined1 *)(unaff_r7 + 0xe4) = 0x99;
              }
              else if (**(char **)(unaff_r7 + 0x2c) == '\0') goto LAB_0c42eb00;
            }
            else {
LAB_0c42eb00:
              *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
            }
          }
          else {
            *(undefined1 *)(unaff_r7 + 0xe4) = 0;
          }
        }
        bVar19 = *(byte *)(unaff_r4 + 0x1f0);
        unaff_r6 = (int)*(char *)(unaff_r4 + 0x3b) + (uint)bVar19 & 0xffff;
        uVar11 = unaff_r6 - 1 & 0xffff;
        if (((int)uVar11 <= *(int *)(unaff_r7 + 0x3c)) &&
           (*(int *)(unaff_r7 + 0x3c) <= (int)(uVar11 + 6))) {
          uVar15 = (uint)*(ushort *)(unaff_r4 + 0x38);
          uVar22 = (uint)*(char *)(unaff_r4 + 0x3a);
          *(uint *)(unaff_r7 + 0x34) = uVar15;
          iVar16 = uVar22 - 1;
          if (iVar16 < 0) {
            uVar15 = uVar15 - 1;
            iVar16 = uVar22 + 0xb;
          }
          else if (0xb < iVar16) {
            uVar15 = uVar15 + 1;
            iVar16 = uVar22 - 0xd;
          }
          if (iVar16 == 1) {
            if ((uVar15 & 3) == 0) {
              if ((uVar15 * -0x3d70a3d7 >> 2 | uVar15 * 0x40000000) < 0x28f5c29) {
                uVar15 = ((uVar15 * -0x3d70a3d7 >> 4 | uVar15 * -0x70000000) < 0xa3d70b) + 0x1c;
              }
              else {
                uVar15 = 0x1d;
              }
            }
            else {
              uVar15 = 0x1c;
            }
          }
          else {
            uVar15 = iVar16 % 7 & 1;
            if (iVar16 % 7 < 0) {
              uVar15 = -uVar15;
            }
            uVar15 = 0x1f - uVar15 & 0xff;
          }
          *(uint *)(unaff_r7 + 0x38) = uVar15 + (bVar19 - 1) & 0xffff;
          uVar6 = *(int *)(unaff_r7 + 0x34) - (uint)(uVar22 < 3);
          if (uVar22 < 3 == 0) {
            iVar16 = 0;
          }
          else {
            iVar16 = 0xc;
          }
          *(int *)(unaff_r7 + 0x34) = (int)((ulonglong)uVar6 * 0x51eb851f >> 0x20);
          uRam2010f054 = ((((*(uint *)(unaff_r7 + 0x34) >> 7) + (uVar6 >> 2) + uVar6) -
                          (*(uint *)(unaff_r7 + 0x34) >> 5)) +
                          ((iVar16 + uVar22) * 0x1f - 0x3e) / 0xc + uVar15) % 7;
          uVar15 = *(uint *)(unaff_r7 + 0x38);
          *(uint *)(unaff_r4 + 0x1fc) = uRam2010f054;
          if (uVar15 < uVar11) {
            uRam2010f058 = 0;
          }
          else {
            if ((0 < *(int *)(unaff_r4 + 0x1d4)) && (uVar11 == *(uint *)(unaff_r7 + 0x3c))) {
              if ((int)((0x1040U >> (iVar4 + 6U & 0xff)) << 0x1f) < 0) {
                *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
              }
              iVar16 = *(int *)(unaff_r7 + 0x5c) +
                       ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
              *(int *)(unaff_r7 + 0x7c) = iVar16;
              *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
              *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
              *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
              func_0x0c4c8268(unaff_r7 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
              *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
              func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
            }
            if (*(uint *)(unaff_r7 + 0x38) < unaff_r6) {
              uRam2010f058 = 1;
            }
            else {
              if ((0 < *(int *)(unaff_r4 + 0x1d8)) && (unaff_r6 == *(uint *)(unaff_r7 + 0x3c))) {
                if ((int)((0x1040U >> (iVar4 + 6U & 0xff)) << 0x1f) < 0) {
                  *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
                }
                iVar16 = *(int *)(unaff_r7 + 0x5c) +
                         ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                *(int *)(unaff_r7 + 0x7c) = iVar16;
                *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
                *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                func_0x0c4c8268(unaff_r7 + 0x2cc);
                *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
              }
              uVar11 = unaff_r6 + 1 & 0xffff;
              if (*(uint *)(unaff_r7 + 0x38) < uVar11) {
                uRam2010f058 = 2;
              }
              else {
                if ((0 < *(int *)(unaff_r4 + 0x1dc)) && (uVar11 == *(uint *)(unaff_r7 + 0x3c))) {
                  if ((int)((0x1040U >> (iVar4 + 6U & 0xff)) << 0x1f) < 0) {
                    *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
                  }
                  iVar16 = *(int *)(unaff_r7 + 0x5c) +
                           ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                  *(int *)(unaff_r7 + 0x7c) = iVar16;
                  *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
                  *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                  *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                  func_0x0c4c8268(unaff_r7 + 0x2cc);
                  *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                  *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                  func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c)
                  ;
                }
                uVar11 = unaff_r6 + 2 & 0xffff;
                if (*(uint *)(unaff_r7 + 0x38) < uVar11) {
                  uRam2010f058 = 3;
                }
                else {
                  if ((0 < *(int *)(unaff_r4 + 0x1e0)) && (uVar11 == *(uint *)(unaff_r7 + 0x3c))) {
                    if ((int)((0x1040U >> (iVar4 + 6U & 0xff)) << 0x1f) < 0) {
                      *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
                    }
                    iVar16 = *(int *)(unaff_r7 + 0x5c) +
                             ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                    *(int *)(unaff_r7 + 0x7c) = iVar16;
                    *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
                    *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                    *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                    func_0x0c4c8268(unaff_r7 + 0x2cc);
                    *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                    *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                    func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,
                                    unaff_r7 + 0x7c);
                  }
                  uVar11 = unaff_r6 + 3 & 0xffff;
                  if (*(uint *)(unaff_r7 + 0x38) < uVar11) {
                    uRam2010f058 = 4;
                  }
                  else {
                    if ((0 < *(int *)(unaff_r4 + 0x1e4)) && (uVar11 == *(uint *)(unaff_r7 + 0x3c)))
                    {
                      if ((int)((0x1040U >> (iVar4 + 6U & 0xff)) << 0x1f) < 0) {
                        *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
                      }
                      iVar16 = *(int *)(unaff_r7 + 0x5c) +
                               ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                      *(int *)(unaff_r7 + 0x7c) = iVar16;
                      *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
                      *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                      *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                      func_0x0c4c8268(unaff_r7 + 0x2cc);
                      *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                      *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                      func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,
                                      unaff_r7 + 0x7c);
                    }
                    uVar11 = unaff_r6 + 4 & 0xffff;
                    if (*(uint *)(unaff_r7 + 0x38) < uVar11) {
                      uRam2010f058 = 5;
                    }
                    else {
                      if ((0 < *(int *)(unaff_r4 + 0x1e8)) && (uVar11 == *(uint *)(unaff_r7 + 0x3c))
                         ) {
                        if ((int)((0x1040U >> (iVar4 + 6U & 0xff)) << 0x1f) < 0) {
                          *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
                        }
                        iVar16 = *(int *)(unaff_r7 + 0x5c) +
                                 ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                        *(int *)(unaff_r7 + 0x7c) = iVar16;
                        *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
                        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                        func_0x0c4c8268(unaff_r7 + 0x2cc);
                        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                        func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,
                                        unaff_r7 + 0x7c);
                      }
                      uVar11 = unaff_r6 + 5 & 0xffff;
                      if (uVar11 <= *(uint *)(unaff_r7 + 0x38)) {
                        if ((0 < *(int *)(unaff_r4 + 0x1ec)) &&
                           (uVar11 == *(uint *)(unaff_r7 + 0x3c))) {
                          if ((int)((0x1040U >> (iVar4 + 6U & 0xff)) << 0x1f) < 0) {
                            *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
                          }
                          iVar16 = *(int *)(unaff_r7 + 0x5c) +
                                   ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1
                                   );
                          *(int *)(unaff_r7 + 0x7c) = iVar16;
                          *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
                          *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                          *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                          func_0x0c4c8268(unaff_r7 + 0x2cc);
                          *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                          *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                          func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,
                                          unaff_r7 + 0x7c);
                        }
                        *(undefined2 *)(unaff_r4 + 0x1fa) = 0;
                        uRam2010f058 = 0;
                        goto LAB_0c42e286;
                      }
                      uRam2010f058 = 6;
                    }
                  }
                }
              }
            }
          }
          *(ushort *)(unaff_r4 + 0x1fa) = uRam2010f058;
        }
LAB_0c42e286:
        unaff_r4 = *(int *)(unaff_r11 + 4);
        cVar7 = *(char *)(unaff_r4 + 0x1f8);
        if (cVar7 == '\x01') goto LAB_0c42e028;
        unaff_r6 = *(uint *)(unaff_r7 + 0x94);
        *(uint *)(unaff_r7 + 0x3c) = unaff_r6;
      }
      iVar16 = *(int *)(unaff_r7 + 0x3c);
      if (((iVar16 * -0x49249249 + 0x12492492U < 0x24924925) || ((iVar16 / 7) * 7 + 6 == iVar16)) &&
         (6 < *(int *)(unaff_r7 + 0x3c))) {
        iVar16 = func_0x0c4c79f8();
        if (iVar16 == 0) {
          if (**(char **)(unaff_r7 + 0x2c) == '\0') {
            iVar16 = func_0x0c4c79f8();
            if ((iVar16 == 0) && (iVar16 = func_0x0c4c79f8(), iVar16 == 0)) {
              *(undefined1 *)(unaff_r7 + 0xe4) = 0x99;
            }
            else if (**(char **)(unaff_r7 + 0x2c) == '\0') {
              *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
              unaff_r4 = *(int *)(unaff_r11 + 4);
              cVar7 = *(char *)(unaff_r4 + 0x1f8);
              goto LAB_0c42e022;
            }
            unaff_r4 = *(int *)(unaff_r11 + 4);
            cVar7 = *(char *)(unaff_r4 + 0x1f8);
          }
          else {
            *(undefined1 *)(unaff_r7 + 0xe4) = 0x4c;
            unaff_r4 = *(int *)(unaff_r11 + 4);
            cVar7 = *(char *)(unaff_r4 + 0x1f8);
          }
        }
        else {
          *(undefined1 *)(unaff_r7 + 0xe4) = 0;
          unaff_r4 = *(int *)(unaff_r11 + 4);
          cVar7 = *(char *)(unaff_r4 + 0x1f8);
        }
      }
LAB_0c42e022:
      if (cVar7 != '\x02') goto LAB_0c42e028;
      unaff_r6 = *(uint *)(unaff_r7 + 0x94);
      unaff_r5 = (uint)uRam2010f058;
      *(ushort *)(unaff_r4 + 0x1fa) = uRam2010f058;
      if (unaff_r5 == 0) {
        *(uint *)(unaff_r4 + 0x1fc) = uRam2010f054;
        goto LAB_0c42e028;
      }
      uVar11 = uRam2010f054;
      if (uRam2010f054 == 6) {
        uVar11 = 0xffffffff;
      }
      *(uint *)(unaff_r4 + 0x1fc) = uVar11;
      if (6 < unaff_r5) goto LAB_0c42e028;
      iVar16 = unaff_r4 + unaff_r5 * 4;
      *(int *)(unaff_r7 + 0x3c) = iVar16;
      iVar16 = *(int *)(iVar16 + 0x1d4);
      if ((0x41U >> ((int)unaff_r6 % 7 & 0xffU) & 1) != 0) {
        if (iVar16 < 1) {
LAB_0c42eada:
          if (unaff_r5 == 6) goto LAB_0c42e028;
          if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) {
LAB_0c42e7c8:
            uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
LAB_0c42e7cc:
            uVar11 = (unaff_r5 + 9 + *(int *)(unaff_r4 + 0x1fc)) - uVar11 & 0xffff;
            *(uint *)(unaff_r7 + 0x38) = uVar11;
            if (uVar11 != 0) {
LAB_0c42eccc:
              if (unaff_r6 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42ecd4;
              *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
              iVar16 = *(int *)(unaff_r7 + 0x5c) +
                       ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
              *(int *)(unaff_r7 + 0x7c) = iVar16;
              *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
              *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
              *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
              func_0x0c4c8268(unaff_r7 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
              *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
              func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
              if (unaff_r5 != 5) {
                iVar16 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc);
                in_NG = iVar16 < 0;
                in_ZR = iVar16 == 0;
                in_OV = '\0';
                goto code_r0x0c42f0c0;
              }
              goto LAB_0c42e028;
            }
          }
          if (unaff_r5 == 5) goto LAB_0c42e028;
          if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) &&
             (uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar11 != 0)) goto LAB_0c42e7fe;
        }
        else {
          uVar11 = uVar11 + 8 & 0xffff;
          *(uint *)(unaff_r7 + 0x38) = uVar11;
          if (uVar11 == 0) goto LAB_0c42eada;
          if (unaff_r6 == uVar11) {
            *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
            iVar16 = *(int *)(unaff_r7 + 0x5c) +
                     ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
            *(int *)(unaff_r7 + 0x7c) = iVar16;
            *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
            *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
            *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
            func_0x0c4c8268(unaff_r7 + 0x2cc);
            *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
            *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
            func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
            if (unaff_r5 != 6) {
              if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) &&
                 (uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar11 != 0)) goto LAB_0c42e7cc;
              goto LAB_0c42eccc;
            }
            goto LAB_0c42e028;
          }
          if (unaff_r5 == 6) goto LAB_0c42e028;
          if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) goto LAB_0c42e7c8;
LAB_0c42ecd4:
          if (unaff_r5 == 5) goto LAB_0c42e028;
          if (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc) < 1) goto LAB_0c42e81c;
LAB_0c42ece6:
          uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar11 == 0) goto LAB_0c42e814;
LAB_0c42e7fe:
          uVar11 = (unaff_r5 + 10 + *(int *)(unaff_r4 + 0x1fc)) - uVar11 & 0xffff;
          *(uint *)(unaff_r7 + 0x38) = uVar11;
          if (uVar11 != 0) goto LAB_0c42e814;
        }
        if (unaff_r5 != 4) {
          if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) &&
             (uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar11 != 0)) goto LAB_0c42e832;
LAB_0c42ec1a:
          if (unaff_r5 != 3) {
            if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) &&
               (uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar11 != 0)) goto LAB_0c42e866;
LAB_0c42ec34:
            if ((unaff_r5 == 1) &&
               ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) &&
                (uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar11 != 0)))) goto LAB_0c42e89c;
          }
        }
        goto LAB_0c42e028;
      }
      if (iVar16 < 1) {
        if (unaff_r5 == 6) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) {
          *(undefined4 *)(unaff_r7 + 0x38) = 0;
LAB_0c42ebaa:
          uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar11 != 0) {
LAB_0c42e5f8:
            *(uint *)(unaff_r7 + 0x38) =
                 (unaff_r5 + 9 + *(int *)(unaff_r4 + 0x1fc)) - uVar11 & 0xffff;
          }
          if (*(int *)(unaff_r7 + 0x38) == 0) goto LAB_0c42eb1c;
LAB_0c42e610:
          if (unaff_r6 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e618;
          iVar16 = *(int *)(unaff_r7 + 0x5c) +
                   ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
          *(int *)(unaff_r7 + 0x7c) = iVar16;
          *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
          *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
          *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
          func_0x0c4c8268(unaff_r7 + 0x2cc);
          *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
          *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
          func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
          if (unaff_r5 != 5) {
            if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) goto LAB_0c42e628;
LAB_0c42e644:
            if (unaff_r6 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e64c;
            iVar16 = *(int *)(unaff_r7 + 0x5c) +
                     ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
            *(int *)(unaff_r7 + 0x7c) = iVar16;
            *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
            *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
            *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
            func_0x0c4c8268(unaff_r7 + 0x2cc);
            *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
            *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
            func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
            if (unaff_r5 != 4) {
              if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) goto LAB_0c42e65c;
              goto LAB_0c42e678;
            }
          }
          goto LAB_0c42e028;
        }
LAB_0c42eb1c:
        if (unaff_r5 == 5) goto LAB_0c42e028;
        if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) &&
           (uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar11 != 0)) goto LAB_0c42e62e;
LAB_0c42eb36:
        if (unaff_r5 == 4) goto LAB_0c42e028;
        if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) &&
           (uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar11 != 0)) goto LAB_0c42e662;
LAB_0c42eb50:
        if (unaff_r5 == 3) goto LAB_0c42e028;
        if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) &&
           (uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar11 != 0)) {
LAB_0c42e696:
          uVar11 = (unaff_r5 + 0xc + *(int *)(unaff_r4 + 0x1fc)) - uVar11 & 0xffff;
          *(uint *)(unaff_r7 + 0x38) = uVar11;
          if (uVar11 != 0) goto LAB_0c42e6ac;
        }
        if (((unaff_r5 != 1) || (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) < 1)) ||
           (uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar11 == 0)) goto LAB_0c42e028;
LAB_0c42e6cc:
        uVar11 = (*(int *)(unaff_r4 + 0x1fc) + 0xe) - uVar11 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar11;
        if (uVar11 == 0) goto LAB_0c42e028;
      }
      else {
        uVar11 = uVar11 + 8 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar11;
        if (uVar11 == 0) {
          if (unaff_r5 != 6) {
            if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) {
LAB_0c42e5f4:
              uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
              goto LAB_0c42e5f8;
            }
            goto LAB_0c42eb1c;
          }
          goto LAB_0c42e028;
        }
        if (unaff_r6 == uVar11) {
          iVar16 = *(int *)(unaff_r7 + 0x5c) +
                   ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
          *(int *)(unaff_r7 + 0x7c) = iVar16;
          *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
          *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
          *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
          func_0x0c4c8268(unaff_r7 + 0x2cc);
          *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
          *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
          func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
          if (unaff_r5 != 6) {
            if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) goto LAB_0c42ebaa;
            goto LAB_0c42e610;
          }
          goto LAB_0c42e028;
        }
        if (unaff_r5 == 6) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) goto LAB_0c42e5f4;
LAB_0c42e618:
        if (unaff_r5 == 5) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) {
LAB_0c42e628:
          uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar11 == 0) goto LAB_0c42e644;
LAB_0c42e62e:
          uVar11 = (unaff_r5 + 10 + *(int *)(unaff_r4 + 0x1fc)) - uVar11 & 0xffff;
          *(uint *)(unaff_r7 + 0x38) = uVar11;
          if (uVar11 == 0) goto LAB_0c42eb36;
          goto LAB_0c42e644;
        }
LAB_0c42e64c:
        if (unaff_r5 == 4) goto LAB_0c42e028;
        if (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0) < 1) {
LAB_0c42e680:
          if (unaff_r5 == 3) goto LAB_0c42e028;
          if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) {
LAB_0c42e690:
            uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
            if (uVar11 != 0) goto LAB_0c42e696;
            goto LAB_0c42e6ac;
          }
LAB_0c42e6b4:
          if ((unaff_r5 != 1) || (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) < 1))
          goto LAB_0c42e028;
LAB_0c42e6c6:
          uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar11 != 0) goto LAB_0c42e6cc;
        }
        else {
LAB_0c42e65c:
          uVar11 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar11 != 0) {
LAB_0c42e662:
            uVar11 = (unaff_r5 + 0xb + *(int *)(unaff_r4 + 0x1fc)) - uVar11 & 0xffff;
            *(uint *)(unaff_r7 + 0x38) = uVar11;
            if (uVar11 == 0) goto LAB_0c42eb50;
          }
LAB_0c42e678:
          if (unaff_r6 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e680;
          iVar16 = *(int *)(unaff_r7 + 0x5c) +
                   ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
          *(int *)(unaff_r7 + 0x7c) = iVar16;
          *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
          *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
          *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
          func_0x0c4c8268(unaff_r7 + 0x2cc);
          *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
          *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
          func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
          if (unaff_r5 == 3) goto LAB_0c42e028;
          if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) goto LAB_0c42e690;
LAB_0c42e6ac:
          if (unaff_r6 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e6b4;
          iVar16 = *(int *)(unaff_r7 + 0x5c) +
                   ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
          *(int *)(unaff_r7 + 0x7c) = iVar16;
          *(int *)(unaff_r7 + 0x84) = iVar16 + 5;
          *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
          *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
          func_0x0c4c8268(unaff_r7 + 0x2cc);
          *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
          *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
          func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
          if (unaff_r5 != 1) goto LAB_0c42e028;
          if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8)) goto LAB_0c42e6c6;
        }
      }
    } while (*(uint *)(unaff_r7 + 0x38) != unaff_r6);
  } while( true );
}


