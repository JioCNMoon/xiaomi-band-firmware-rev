//  @ 0xc33e9c4  (thumb)

undefined4 FUN_0c33e9c4(void)

{
  ushort uVar1;
  undefined2 uVar2;
  short sVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte extraout_r1;
  byte extraout_r1_00;
  byte extraout_r1_01;
  undefined4 uVar12;
  uint extraout_r1_02;
  byte *pbVar13;
  undefined1 *puVar14;
  byte *pbVar16;
  undefined4 uVar17;
  int iVar18;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int iVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  int unaff_r9;
  int iVar22;
  uint uVar23;
  int iVar24;
  undefined8 uVar25;
  undefined1 *puVar15;
  
  *(int *)(unaff_r7 + 0x48) = unaff_r9;
  *(int *)(unaff_r7 + 0x4c) = unaff_r9;
  *(int *)(unaff_r7 + 0x40) = unaff_r9;
  *(int *)(unaff_r7 + 0x44) = unaff_r9;
  *(int *)(unaff_r7 + 0x38) = unaff_r9;
  *(int *)(unaff_r7 + 0x3c) = unaff_r9;
  *(int *)(unaff_r7 + 0x30) = unaff_r9;
  *(int *)(unaff_r7 + 0x34) = unaff_r9;
  iVar18 = *(int *)(unaff_r7 + 0x488);
  *(int *)(unaff_r7 + 0x2c) = unaff_r9;
  *(char *)(unaff_r7 + 0x28) = (char)unaff_r9;
  *(short *)(unaff_r7 + 0x2a) = (short)unaff_r9;
  *(int *)(unaff_r7 + 0x24) = unaff_r9;
  *(char *)(unaff_r7 + 0x20) = (char)unaff_r9;
  *(short *)(unaff_r7 + 0x22) = (short)unaff_r9;
  *(int *)(unaff_r7 + 0x158) = unaff_r9;
  func_0x0c4349c0();
  *(int *)(unaff_r7 + 0x50) = unaff_r9;
  func_0x0c4349c0(unaff_r7 + 0x54);
  if (unaff_r8 == unaff_r9) {
    iVar24 = 100;
  }
  else {
    iVar24 = 0x72;
  }
  iVar7 = func_0x0c3391ec();
  *(int *)(unaff_r7 + 0x14) = iVar7;
  if (iVar7 != 0) {
    uVar12 = 0x2c6fb689;
LAB_0c33ea26:
    func_0x0c06b0e8(6,uVar12,0x2c6fc67d);
    goto LAB_0c33ea2c;
  }
  func_0x0c06b0e8(6,0x2c6fb6b8,0x2c6fc67d,0x2c6fb6b3);
  func_0x0c06b0e8(6,0x2c6fb6da,0x2c6fc67d,0x2c6fb6b3);
  func_0x0c06b0e8(6,0x2c6fb6fc,0x2c6fc67d,0x2c6fb6b3);
  func_0x0c06b0e8(6,0x2c6fb71a,0x2c6fc67d,0x2c6fb6b3);
  func_0x0c06b0e8(6,0x2c6fb73d,0x2c6fc67d,0x2c6fb6b3);
  func_0x0c06b0e8(6,0x2c6fb764,0x2c6fc67d,0x2c6fb6b3);
  func_0x0c06b0e8(6,0x2c6fb792,0x2c6fc67d,0x2c6fb6b3);
  func_0x0c06b0e8(6,0x2c6fb7c9,0x2c6fc67d,0x2c6fb6b3);
  func_0x0c06b0e8(6,0x2c6fb809,0x2c6fc67d,0x2c6fb6b3);
  func_0x0c06b0e8(6,0x2c6fb834,0x2c6fc67d,0x2c6fb6b3);
  func_0x0c06b0e8(6,0x2c6fb863,0x2c6fc67d,0x2c6fb6b3);
  func_0x0c06b0e8(6,0x2c6fb88b,0x2c6fc67d,0x2c6fb6b3);
  *(char *)(unaff_r7 + 0x28) = 'a' - *(char *)(unaff_r5 + 6);
  func_0x0c4349f0(unaff_r7 + 0x24,unaff_r7 + 0x28,2);
  func_0x0c338ba8(unaff_r7 + 0x24,2);
  func_0x0c06b0e8(6,0x2c6fb8c6,0x2c6fc67d,*(undefined1 *)(unaff_r7 + 0x28));
  if (*(char *)(unaff_r7 + 0x2b) == '\0') {
    if (*(char *)(unaff_r7 + 0x2a) == '\0') {
      if (*(char *)(unaff_r7 + 0x29) == '\0') {
        if (*(char *)(unaff_r7 + 0x28) == '\0') {
          iVar7 = 4;
        }
        else {
          iVar7 = 3;
        }
      }
      else {
        iVar7 = 2;
      }
    }
    else {
      iVar7 = 1;
    }
  }
  else {
    iVar7 = *(int *)(unaff_r7 + 0x14);
  }
  func_0x0c06b0e8(6,0x2c650dc1,0x2c6fc66d);
  puVar8 = (undefined4 *)func_0x0c07110c(1,0x20);
  iVar19 = 0;
  sVar3 = 6 - (short)iVar7;
  uVar23 = 4U - iVar7 & 0xffff;
  *puVar8 = 0;
  puVar8[2] = 0;
  puVar8[6] = 0;
  puVar8[4] = 0;
  *(short *)(puVar8 + 1) = (short)(4U - iVar7);
  *(short *)(puVar8 + 3) = sVar3;
  *(short *)(puVar8 + 5) = sVar3;
  uVar12 = func_0x0c07110c(uVar23,1);
  *puVar8 = uVar12;
  func_0x0c4349f0(uVar12,unaff_r7 + 0x28,uVar23);
  uVar12 = func_0x0c07110c(*(undefined2 *)(puVar8 + 3),1);
  puVar8[2] = uVar12;
  func_0x0c4349f0(uVar12,unaff_r7 + 0x28,uVar23);
  func_0x0c338ba8(puVar8[2],uVar23);
  iVar7 = func_0x0c07110c(*(undefined2 *)(puVar8 + 5),1);
  uVar23 = (uint)*(ushort *)(puVar8 + 3);
  puVar8[4] = iVar7;
  if (*(ushort *)(puVar8 + 5) == uVar23) {
    iVar22 = puVar8[2];
    for (; iVar19 < (int)uVar23; iVar19 = iVar19 + 1) {
      uVar4 = func_0x0c338bda(*(undefined1 *)(iVar22 + iVar19));
      *(undefined1 *)(iVar7 + iVar19) = uVar4;
      uVar23 = extraout_r1_02;
    }
  }
  uVar12 = func_0x0c3396d4(puVar8[2],*(undefined2 *)(puVar8 + 3),puVar8[4],puVar8 + 7);
  puVar8[6] = uVar12;
  *(undefined4 *)(unaff_r7 + 0x260) = 0;
  *(undefined2 *)(unaff_r7 + 0x1e) = 0;
  func_0x0c4349c0(unaff_r7 + 0x264,0,0x1fc);
  iVar7 = (*pcRam200bd448)(1,3000,unaff_r7 + 0x260);
  func_0x0c06b0e8(6,0x2c6fb8ea,0x2c6fc66d,0x128);
  if (iVar7 != 0) {
    func_0x0c339aa8(puVar8);
LAB_0c33ec6a:
    uVar12 = 0x2c6fb93c;
    goto LAB_0c33ea26;
  }
  func_0x0c4349c0(unaff_r7 + 0x260,0,0x200);
  iVar7 = (*pcRam200bd44c)(puVar8[6],*(undefined2 *)(puVar8 + 7),0x200,unaff_r7 + 0x260);
  func_0x0c06b0e8(6,0x2c6fb90a,0x2c6fc66d,0x12d);
  func_0x0c339aa8(puVar8);
  if (iVar7 != 0) goto LAB_0c33ec6a;
  uVar1 = *(ushort *)(unaff_r7 + 0x1e);
  puVar8 = (undefined4 *)func_0x0c07110c(1,0x20);
  uVar2 = (undefined2)(((ulonglong)uVar1 << 3) / 9);
  *(undefined2 *)(puVar8 + 1) = uVar2;
  *(undefined2 *)(puVar8 + 5) = uVar2;
  *puVar8 = 0;
  puVar8[2] = 0;
  puVar8[6] = 0;
  puVar8[4] = 0;
  *(ushort *)(puVar8 + 7) = uVar1;
  uVar12 = func_0x0c07110c(uVar1,1);
  puVar8[6] = uVar12;
  func_0x0c4349f0(uVar12,unaff_r7 + 0x260,uVar1);
  uVar12 = func_0x0c07110c(*(undefined2 *)(puVar8 + 1),1);
  *puVar8 = uVar12;
  uVar12 = func_0x0c07110c(*(undefined2 *)(puVar8 + 5),1);
  puVar8[4] = uVar12;
  func_0x0c339766(puVar8[6],*(undefined2 *)(puVar8 + 7),*puVar8,uVar12);
  func_0x0c06b0e8(6,0x2c651240,0x2c6fc66d);
  func_0x0c4349f0(unaff_r7 + 0x158,*puVar8,*(undefined2 *)(puVar8 + 1));
  func_0x0c339aa8(puVar8);
  uVar23 = func_0x0c338c80(unaff_r7 + 0x158,4);
  uVar25 = func_0x0c338c80();
  uVar12 = (undefined4)((ulonglong)uVar25 >> 0x20);
  uVar12 = func_0x0c338bf4(unaff_r7 + 0x48,uVar12,(int)uVar25,uVar12);
  iVar7 = 4;
  func_0x0c33982c(uVar12,*(uint *)(unaff_r5 + 0xc) ^ uVar23,0);
  pbVar16 = (byte *)(unaff_r7 + 0x2c);
  pbVar13 = (byte *)(unaff_r7 + 0x38);
  pbVar20 = (byte *)(unaff_r7 + 0x30);
  do {
    bVar5 = *pbVar16;
    *(byte **)(unaff_r7 + 4) = pbVar16 + 1;
    *(uint *)(unaff_r7 + 0x10) = (uint)bVar5;
    bVar5 = func_0x0c443440(unaff_r7 + 0x48);
    *pbVar13 = bVar5 ^ (byte)*(undefined4 *)(unaff_r7 + 0x10);
    bVar5 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
    bVar6 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 0x10));
    iVar7 = iVar7 + -1;
    pbVar16 = *(byte **)(unaff_r7 + 4);
    *pbVar20 = bVar6 ^ bVar5;
    pbVar13 = pbVar13 + 1;
    pbVar20 = pbVar20 + 1;
  } while (iVar7 != 0);
  uVar23 = func_0x0c338c5c(uVar23,0x20);
  iVar7 = 4;
  do {
    uVar23 = func_0x0c338c5c(uVar23,8);
    bVar5 = func_0x0c443440(unaff_r7 + 0x48,0);
    *(byte *)(iVar7 + unaff_r7 + 0x38) = bVar5 ^ (byte)uVar23;
    uVar12 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
    bVar5 = func_0x0c338bda(uVar23 & 0xff,uVar12);
    *(byte *)(iVar7 + unaff_r7 + 0x30) = bVar5 ^ extraout_r1;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 8);
  puVar8 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x38,0x40);
  if (puVar8 == (undefined4 *)0x0) {
    uVar17 = 0x2c6fb973;
    uVar12 = 0x2c650802;
LAB_0c33ee98:
    func_0x0c06b0e8(6,uVar12,0x2c6fc67d,uVar17);
    goto LAB_0c33ea2c;
  }
  func_0x0c4349f0(unaff_r7 + 0x158,*puVar8,4);
  func_0x0c339aa8(puVar8);
  uVar23 = func_0x0c338c5c(uVar23,0x20);
  uVar9 = func_0x0c33982c(unaff_r7 + 0x48,0);
  uVar10 = func_0x0c338c80(unaff_r7 + 0x158,4);
  if (uVar23 == (uVar9 ^ uVar10)) {
    if (iVar24 == 100) {
      uRam200d5590 = 0;
      for (uVar9 = 0; uVar9 < *(uint *)(iVar18 + 0x18); uVar9 = uVar9 + 1) {
        iVar24 = 4;
        pbVar16 = (byte *)(unaff_r7 + 0x40);
        pbVar13 = (byte *)(unaff_r7 + 0x20);
        pbVar20 = (byte *)(unaff_r7 + 0x24);
        do {
          *(byte **)(unaff_r7 + 0xc) = pbVar16;
          bVar6 = func_0x0c443440(unaff_r7 + 0x48,0);
          bVar5 = *pbVar20;
          *pbVar13 = bVar6 ^ bVar5;
          *(uint *)(unaff_r7 + 0x10) = (uint)bVar5;
          bVar5 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
          bVar6 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 0x10));
          iVar24 = iVar24 + -1;
          pbVar16 = *(byte **)(unaff_r7 + 0xc) + 1;
          **(byte **)(unaff_r7 + 0xc) = bVar6 ^ bVar5;
          pbVar13 = pbVar13 + 1;
          pbVar20 = pbVar20 + 1;
        } while (iVar24 != 0);
        puVar8 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x20,0x20,unaff_r7 + 0x40);
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c33efcc;
        func_0x0c4349f0(unaff_r7 + 0x158,*puVar8,4);
        func_0x0c339aa8(puVar8);
        uVar25 = func_0x0c338c80();
        uVar12 = (undefined4)((ulonglong)uVar25 >> 0x20);
        func_0x0c338bf4(unaff_r7 + 0x48,uVar12,(int)uVar25,uVar12);
        uVar10 = func_0x0c338c80(unaff_r7 + 0x158,4);
        uVar11 = func_0x0c33982c(unaff_r7 + 0x48,uVar10 ^ *(uint *)(unaff_r5 + 0xc),1);
        uVar12 = func_0x0c3391ec(uVar23,uVar10 ^ uVar11);
        iVar24 = 4;
        *(undefined4 *)(iVar18 + uVar9 * 4) = uVar12;
        pbVar16 = (byte *)(unaff_r7 + 0x2c);
        pbVar13 = (byte *)(unaff_r7 + 0x38);
        pbVar20 = (byte *)(unaff_r7 + 0x30);
        do {
          bVar5 = *pbVar16;
          *(byte **)(unaff_r7 + 0xc) = pbVar16 + 1;
          *(uint *)(unaff_r7 + 0x10) = (uint)bVar5;
          bVar5 = func_0x0c443440(unaff_r7 + 0x48);
          *pbVar13 = bVar5 ^ (byte)*(undefined4 *)(unaff_r7 + 0x10);
          bVar5 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
          bVar6 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 0x10));
          iVar24 = iVar24 + -1;
          pbVar16 = *(byte **)(unaff_r7 + 0xc);
          *pbVar20 = bVar6 ^ bVar5;
          pbVar13 = pbVar13 + 1;
          pbVar20 = pbVar20 + 1;
        } while (iVar24 != 0);
        uVar23 = func_0x0c338c5c(uVar10 ^ uVar11,0x20);
        iVar24 = 4;
        do {
          uVar23 = func_0x0c338c5c(uVar23,8);
          bVar5 = func_0x0c443440(unaff_r7 + 0x48,0);
          *(byte *)(iVar24 + unaff_r7 + 0x38) = bVar5 ^ (byte)uVar23;
          uVar12 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
          bVar5 = func_0x0c338bda(uVar23 & 0xff,uVar12);
          *(byte *)(iVar24 + unaff_r7 + 0x30) = bVar5 ^ extraout_r1_00;
          iVar24 = iVar24 + 1;
        } while (iVar24 != 8);
        puVar8 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x38,0x40);
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c33efcc;
        func_0x0c4349f0(unaff_r7 + 0x158,*puVar8,4);
        func_0x0c339aa8(puVar8);
        uVar23 = func_0x0c338c5c(uVar23,0x20);
        uVar10 = func_0x0c33982c(unaff_r7 + 0x48,0);
        uVar11 = func_0x0c338c80(unaff_r7 + 0x158,4);
        if (uVar23 != (uVar10 ^ uVar11)) {
          uVar12 = 0x2c6fb9cd;
          goto LAB_0c33ea26;
        }
      }
      uVar12 = (*pcRam200bd450)(0);
      func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar12);
      uVar23 = *(uint *)(iVar18 + 0x18) >> 1;
      func_0x0c065434(iVar18,*(uint *)(iVar18 + 0x18),4,&UNK_0c3b8b9d);
      if (-1 < *(int *)(iVar18 + 0x18) << 0x1f) {
        uVar23 = uVar23 - 1;
      }
      *(undefined4 *)(iVar18 + 0x14) = *(undefined4 *)(iVar18 + uVar23 * 4);
      for (uVar23 = 0; uVar23 < *(uint *)(iVar18 + 0x18); uVar23 = uVar23 + 1) {
        func_0x0c06b0e8(6,0x2c6fba36,0x2c6fc67d,uVar23);
      }
      func_0x0c06b0e8(6,0x2c6fba61,0x2c6fc67d,*(undefined4 *)(iVar18 + 0x14));
      func_0x0c06b0e8(6,0x2c6fba86,0x2c6fc67d,*(undefined4 *)(iVar18 + 0x18));
      func_0x0c06b0e8(6,0x2c6fbab8,0x2c6fc67d,*(undefined4 *)(iVar18 + 0x1c));
      goto LAB_0c33ef6a;
    }
    if (iVar24 != 0x72) goto LAB_0c33ef6a;
    if (*(int *)(iVar18 + 0x1c) == 0) {
      uRam200d5590 = uRam200d5590 + 1;
    }
    iVar24 = 0;
    while (*(int *)(unaff_r7 + 0x10) = iVar24, *(uint *)(unaff_r7 + 0x10) < uRam200d5590) {
      iVar24 = 4;
      pbVar13 = (byte *)(unaff_r7 + 0x40);
      pbVar20 = (byte *)(unaff_r7 + 0x20);
      pbVar16 = (byte *)(unaff_r7 + 0x24);
      do {
        bVar6 = func_0x0c443440(unaff_r7 + 0x48,0);
        bVar5 = *pbVar16;
        *pbVar20 = bVar6 ^ bVar5;
        bVar6 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
        bVar5 = func_0x0c338bda(bVar5);
        iVar24 = iVar24 + -1;
        *pbVar13 = bVar5 ^ bVar6;
        pbVar13 = pbVar13 + 1;
        pbVar20 = pbVar20 + 1;
        pbVar16 = pbVar16 + 1;
      } while (iVar24 != 0);
      puVar8 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x20,0x20,unaff_r7 + 0x40);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c33f1ea;
      func_0x0c4349f0(unaff_r7 + 0x158,*puVar8,4);
      func_0x0c339aa8(puVar8);
      uVar25 = func_0x0c338c80();
      uVar12 = (undefined4)((ulonglong)uVar25 >> 0x20);
      func_0x0c338bf4(unaff_r7 + 0x48,uVar12,(int)uVar25,uVar12);
      uVar23 = func_0x0c338c80(unaff_r7 + 0x158,4);
      uVar9 = func_0x0c33982c(unaff_r7 + 0x48,*(uint *)(unaff_r5 + 0xc) ^ uVar23,1);
      iVar24 = 4;
      pbVar13 = (byte *)(unaff_r7 + 0x38);
      pbVar20 = (byte *)(unaff_r7 + 0x30);
      pbVar16 = (byte *)(unaff_r7 + 0x2c);
      do {
        *(uint *)(unaff_r7 + 4) = (uint)*pbVar16;
        bVar5 = func_0x0c443440(unaff_r7 + 0x48);
        *pbVar13 = bVar5 ^ (byte)*(undefined4 *)(unaff_r7 + 4);
        bVar5 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
        bVar6 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 4));
        iVar24 = iVar24 + -1;
        *pbVar20 = bVar6 ^ bVar5;
        pbVar13 = pbVar13 + 1;
        pbVar20 = pbVar20 + 1;
        pbVar16 = pbVar16 + 1;
      } while (iVar24 != 0);
      uVar23 = func_0x0c338c5c(uVar23 ^ uVar9,0x20);
      iVar24 = 4;
      do {
        uVar23 = func_0x0c338c5c(uVar23,8);
        bVar5 = func_0x0c443440(unaff_r7 + 0x48,0);
        *(byte *)(iVar24 + unaff_r7 + 0x38) = bVar5 ^ (byte)uVar23;
        uVar12 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
        bVar5 = func_0x0c338bda(uVar23 & 0xff,uVar12);
        *(byte *)(iVar24 + unaff_r7 + 0x30) = bVar5 ^ extraout_r1_01;
        iVar24 = iVar24 + 1;
      } while (iVar24 != 8);
      puVar8 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x38,0x40);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c33efcc;
      func_0x0c4349f0(unaff_r7 + 0x158,*puVar8,4);
      func_0x0c339aa8(puVar8);
      uVar23 = func_0x0c338c5c(uVar23,0x20);
      uVar9 = func_0x0c33982c(unaff_r7 + 0x48,0);
      uVar10 = func_0x0c338c80(unaff_r7 + 0x158,4);
      if (uVar23 != (uVar9 ^ uVar10)) {
        uVar17 = 0x2c6fb6b3;
        uVar12 = 0x2c6fbafe;
        goto LAB_0c33ee98;
      }
      iVar24 = *(int *)(unaff_r7 + 0x10) + 1;
    }
    *(char *)(unaff_r7 + 0x28) = 'a' - (char)*(undefined4 *)(unaff_r7 + 8);
    *(char *)(unaff_r7 + 0x29) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    func_0x0c4349f0(unaff_r7 + 0x24,unaff_r7 + 0x28,2);
    func_0x0c338ba8(unaff_r7 + 0x24,2);
    iVar24 = 4;
    pbVar13 = (byte *)(unaff_r7 + 0x24);
    pbVar20 = (byte *)(unaff_r7 + 0x20);
    pbVar16 = (byte *)(unaff_r7 + 0x40);
    do {
      bVar6 = func_0x0c443440(unaff_r7 + 0x48,0);
      bVar5 = *pbVar13;
      *pbVar20 = bVar6 ^ bVar5;
      bVar6 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
      bVar5 = func_0x0c338bda(bVar5);
      iVar24 = iVar24 + -1;
      *pbVar16 = bVar5 ^ bVar6;
      pbVar13 = pbVar13 + 1;
      pbVar20 = pbVar20 + 1;
      pbVar16 = pbVar16 + 1;
    } while (iVar24 != 0);
    puVar8 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x20,0x20,unaff_r7 + 0x40);
    if (puVar8 != (undefined4 *)0x0) {
      uVar12 = (*pcRam200bd450)(0);
      func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar12);
      func_0x0c4349f0(unaff_r7 + 0x158,*puVar8,4);
      func_0x0c4349f0(unaff_r7 + 0x50,puVar8[4],4);
      func_0x0c339aa8(puVar8);
      func_0x0c06b0e8(6,0x2c6fbb38,0x2c6fc67d);
      func_0x0c06b0e8(6,0x2c6fbb51,0x2c6fc67d);
      uVar12 = func_0x0c338c80(unaff_r7 + 0x158,4);
      iVar24 = *(int *)(unaff_r7 + 0x490);
      pbVar13 = (byte *)(unaff_r7 + 0x50);
      puVar21 = (undefined1 *)(iVar24 + 0xf);
      puVar15 = (undefined1 *)(unaff_r7 + 0x158);
      do {
        puVar14 = puVar15 + 1;
        uVar25 = func_0x0c338bda(*puVar15,pbVar13);
        pbVar20 = (byte *)((ulonglong)uVar25 >> 0x20);
        pbVar13 = pbVar20 + 1;
        iVar7 = (int)uVar25 - (uint)*pbVar20;
        if (iVar7 != 0) {
          iVar7 = 1;
        }
        puVar21 = puVar21 + 1;
        *puVar21 = (char)iVar7;
        puVar15 = puVar14;
      } while (puVar21 != (undefined1 *)(iVar24 + 0x12));
      puVar8 = *(undefined4 **)(unaff_r7 + 0x490);
      *puVar8 = *(undefined4 *)(iVar18 + 0x14);
      uVar17 = *(undefined4 *)(iVar18 + 0x1c);
      puVar8[2] = uVar23;
      puVar8[3] = uVar12;
      puVar8[1] = uVar17;
      goto LAB_0c33ef6a;
    }
LAB_0c33f1ea:
    uVar12 = 0x2c6fbae6;
    goto LAB_0c33efd6;
  }
  func_0x0c06b0e8(6,0x2c6fb98b,0x2c6fc67d,0x2c6fb6b3);
  uVar12 = 1;
LAB_0c33eeea:
  *(undefined4 *)(unaff_r7 + 0x14) = uVar12;
LAB_0c33ef6a:
  return *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c33efcc:
  uVar12 = 0x2c6fb9b6;
LAB_0c33efd6:
  func_0x0c06b0e8(6,uVar12,0x2c6fc67d,0x2c6fb6b3);
LAB_0c33ea2c:
  uVar12 = 0xffffffff;
  goto LAB_0c33eeea;
}


