//  @ 0xc33ede8  (thumb)

undefined4 FUN_0c33ede8(undefined4 param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte extraout_r1;
  byte extraout_r1_00;
  byte extraout_r1_01;
  byte *pbVar10;
  undefined1 *puVar11;
  byte *pbVar13;
  undefined4 uVar14;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  int unaff_r11;
  undefined8 uVar18;
  undefined1 *puVar12;
  
  func_0x0c33982c(param_1,param_2 ^ unaff_r6);
  pbVar13 = (byte *)(unaff_r7 + 0x2c);
  pbVar10 = (byte *)(unaff_r7 + 0x38);
  pbVar16 = (byte *)(unaff_r7 + 0x30);
  do {
    bVar1 = *pbVar13;
    *(byte **)(unaff_r7 + 4) = pbVar13 + 1;
    *(uint *)(unaff_r7 + 0x10) = (uint)bVar1;
    bVar1 = func_0x0c443440(unaff_r7 + 0x48);
    *pbVar10 = bVar1 ^ (byte)*(undefined4 *)(unaff_r7 + 0x10);
    bVar1 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
    bVar2 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 0x10));
    unaff_r8 = unaff_r8 + -1;
    pbVar13 = *(byte **)(unaff_r7 + 4);
    *pbVar16 = bVar2 ^ bVar1;
    pbVar10 = pbVar10 + 1;
    pbVar16 = pbVar16 + 1;
  } while (unaff_r8 != 0);
  uVar3 = func_0x0c338c5c();
  iVar15 = 4;
  do {
    uVar3 = func_0x0c338c5c(uVar3,8);
    bVar1 = func_0x0c443440(unaff_r7 + 0x48,0);
    *(byte *)(iVar15 + unaff_r7 + 0x38) = bVar1 ^ (byte)uVar3;
    uVar4 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
    bVar1 = func_0x0c338bda(uVar3 & 0xff,uVar4);
    *(byte *)(iVar15 + unaff_r7 + 0x30) = bVar1 ^ extraout_r1;
    iVar15 = iVar15 + 1;
  } while (iVar15 != 8);
  puVar5 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x38,0x40);
  if (puVar5 == (undefined4 *)0x0) {
    uVar14 = 0x2c6fb973;
    uVar4 = 0x2c650802;
LAB_0c33ee98:
    func_0x0c06b0e8(6,uVar4,0x2c6fc67d,uVar14);
    goto LAB_0c33ea2c;
  }
  func_0x0c4349f0(unaff_r7 + 0x158,*puVar5,4);
  func_0x0c339aa8(puVar5);
  uVar3 = func_0x0c338c5c(uVar3,0x20);
  uVar6 = func_0x0c33982c(unaff_r7 + 0x48,0);
  uVar7 = func_0x0c338c80(unaff_r7 + 0x158,4);
  if (uVar3 == (uVar6 ^ uVar7)) {
    if (unaff_r11 == 100) {
      uRam200d5590 = 0;
      for (uVar6 = 0; uVar6 < *(uint *)(unaff_r4 + 0x18); uVar6 = uVar6 + 1) {
        iVar15 = 4;
        pbVar13 = (byte *)(unaff_r7 + 0x40);
        pbVar10 = (byte *)(unaff_r7 + 0x20);
        pbVar16 = (byte *)(unaff_r7 + 0x24);
        do {
          *(byte **)(unaff_r7 + 0xc) = pbVar13;
          bVar2 = func_0x0c443440(unaff_r7 + 0x48,0);
          bVar1 = *pbVar16;
          *pbVar10 = bVar2 ^ bVar1;
          *(uint *)(unaff_r7 + 0x10) = (uint)bVar1;
          bVar1 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
          bVar2 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 0x10));
          iVar15 = iVar15 + -1;
          pbVar13 = *(byte **)(unaff_r7 + 0xc) + 1;
          **(byte **)(unaff_r7 + 0xc) = bVar2 ^ bVar1;
          pbVar10 = pbVar10 + 1;
          pbVar16 = pbVar16 + 1;
        } while (iVar15 != 0);
        puVar5 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x20,0x20,unaff_r7 + 0x40);
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c33efcc;
        func_0x0c4349f0(unaff_r7 + 0x158,*puVar5,4);
        func_0x0c339aa8(puVar5);
        uVar18 = func_0x0c338c80();
        uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
        func_0x0c338bf4(unaff_r7 + 0x48,uVar4,(int)uVar18,uVar4);
        uVar7 = func_0x0c338c80(unaff_r7 + 0x158,4);
        uVar8 = func_0x0c33982c(unaff_r7 + 0x48,uVar7 ^ *(uint *)(unaff_r5 + 0xc),1);
        uVar4 = func_0x0c3391ec(uVar3,uVar7 ^ uVar8);
        iVar15 = 4;
        *(undefined4 *)(unaff_r4 + uVar6 * 4) = uVar4;
        pbVar13 = (byte *)(unaff_r7 + 0x2c);
        pbVar10 = (byte *)(unaff_r7 + 0x38);
        pbVar16 = (byte *)(unaff_r7 + 0x30);
        do {
          bVar1 = *pbVar13;
          *(byte **)(unaff_r7 + 0xc) = pbVar13 + 1;
          *(uint *)(unaff_r7 + 0x10) = (uint)bVar1;
          bVar1 = func_0x0c443440(unaff_r7 + 0x48);
          *pbVar10 = bVar1 ^ (byte)*(undefined4 *)(unaff_r7 + 0x10);
          bVar1 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
          bVar2 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 0x10));
          iVar15 = iVar15 + -1;
          pbVar13 = *(byte **)(unaff_r7 + 0xc);
          *pbVar16 = bVar2 ^ bVar1;
          pbVar10 = pbVar10 + 1;
          pbVar16 = pbVar16 + 1;
        } while (iVar15 != 0);
        uVar3 = func_0x0c338c5c(uVar7 ^ uVar8,0x20);
        iVar15 = 4;
        do {
          uVar3 = func_0x0c338c5c(uVar3,8);
          bVar1 = func_0x0c443440(unaff_r7 + 0x48,0);
          *(byte *)(iVar15 + unaff_r7 + 0x38) = bVar1 ^ (byte)uVar3;
          uVar4 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
          bVar1 = func_0x0c338bda(uVar3 & 0xff,uVar4);
          *(byte *)(iVar15 + unaff_r7 + 0x30) = bVar1 ^ extraout_r1_00;
          iVar15 = iVar15 + 1;
        } while (iVar15 != 8);
        puVar5 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x38,0x40);
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c33efcc;
        func_0x0c4349f0(unaff_r7 + 0x158,*puVar5,4);
        func_0x0c339aa8(puVar5);
        uVar3 = func_0x0c338c5c(uVar3,0x20);
        uVar7 = func_0x0c33982c(unaff_r7 + 0x48,0);
        uVar8 = func_0x0c338c80(unaff_r7 + 0x158,4);
        if (uVar3 != (uVar7 ^ uVar8)) {
          func_0x0c06b0e8(6,0x2c6fb9cd,0x2c6fc67d);
          goto LAB_0c33ea2c;
        }
      }
      uVar4 = (*pcRam200bd450)(0);
      func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar4);
      uVar3 = *(uint *)(unaff_r4 + 0x18) >> 1;
      func_0x0c065434();
      if (-1 < *(int *)(unaff_r4 + 0x18) << 0x1f) {
        uVar3 = uVar3 - 1;
      }
      *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(unaff_r4 + uVar3 * 4);
      for (uVar3 = 0; uVar3 < *(uint *)(unaff_r4 + 0x18); uVar3 = uVar3 + 1) {
        func_0x0c06b0e8(6,0x2c6fba36,0x2c6fc67d,uVar3);
      }
      func_0x0c06b0e8(6,0x2c6fba61,0x2c6fc67d,*(undefined4 *)(unaff_r4 + 0x14));
      func_0x0c06b0e8(6,0x2c6fba86,0x2c6fc67d,*(undefined4 *)(unaff_r4 + 0x18));
      func_0x0c06b0e8(6,0x2c6fbab8,0x2c6fc67d,*(undefined4 *)(unaff_r4 + 0x1c));
      goto LAB_0c33ef6a;
    }
    if (unaff_r11 != 0x72) goto LAB_0c33ef6a;
    if (*(int *)(unaff_r4 + 0x1c) == 0) {
      uRam200d5590 = uRam200d5590 + 1;
    }
    iVar15 = 0;
    while (*(int *)(unaff_r7 + 0x10) = iVar15, *(uint *)(unaff_r7 + 0x10) < uRam200d5590) {
      iVar15 = 4;
      pbVar10 = (byte *)(unaff_r7 + 0x40);
      pbVar16 = (byte *)(unaff_r7 + 0x20);
      pbVar13 = (byte *)(unaff_r7 + 0x24);
      do {
        bVar2 = func_0x0c443440(unaff_r7 + 0x48,0);
        bVar1 = *pbVar13;
        *pbVar16 = bVar2 ^ bVar1;
        bVar2 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
        bVar1 = func_0x0c338bda(bVar1);
        iVar15 = iVar15 + -1;
        *pbVar10 = bVar1 ^ bVar2;
        pbVar10 = pbVar10 + 1;
        pbVar16 = pbVar16 + 1;
        pbVar13 = pbVar13 + 1;
      } while (iVar15 != 0);
      puVar5 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x20,0x20,unaff_r7 + 0x40);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c33f1ea;
      func_0x0c4349f0(unaff_r7 + 0x158,*puVar5,4);
      func_0x0c339aa8(puVar5);
      uVar18 = func_0x0c338c80();
      uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
      func_0x0c338bf4(unaff_r7 + 0x48,uVar4,(int)uVar18,uVar4);
      uVar3 = func_0x0c338c80(unaff_r7 + 0x158,4);
      uVar6 = func_0x0c33982c(unaff_r7 + 0x48,*(uint *)(unaff_r5 + 0xc) ^ uVar3,1);
      iVar15 = 4;
      pbVar10 = (byte *)(unaff_r7 + 0x38);
      pbVar16 = (byte *)(unaff_r7 + 0x30);
      pbVar13 = (byte *)(unaff_r7 + 0x2c);
      do {
        *(uint *)(unaff_r7 + 4) = (uint)*pbVar13;
        bVar1 = func_0x0c443440(unaff_r7 + 0x48);
        *pbVar10 = bVar1 ^ (byte)*(undefined4 *)(unaff_r7 + 4);
        bVar1 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
        bVar2 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 4));
        iVar15 = iVar15 + -1;
        *pbVar16 = bVar2 ^ bVar1;
        pbVar10 = pbVar10 + 1;
        pbVar16 = pbVar16 + 1;
        pbVar13 = pbVar13 + 1;
      } while (iVar15 != 0);
      uVar3 = func_0x0c338c5c(uVar3 ^ uVar6,0x20);
      iVar15 = 4;
      do {
        uVar3 = func_0x0c338c5c(uVar3,8);
        bVar1 = func_0x0c443440(unaff_r7 + 0x48,0);
        *(byte *)(iVar15 + unaff_r7 + 0x38) = bVar1 ^ (byte)uVar3;
        uVar4 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
        bVar1 = func_0x0c338bda(uVar3 & 0xff,uVar4);
        *(byte *)(iVar15 + unaff_r7 + 0x30) = bVar1 ^ extraout_r1_01;
        iVar15 = iVar15 + 1;
      } while (iVar15 != 8);
      puVar5 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x38,0x40);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c33efcc;
      func_0x0c4349f0(unaff_r7 + 0x158,*puVar5,4);
      func_0x0c339aa8(puVar5);
      uVar3 = func_0x0c338c5c(uVar3,0x20);
      uVar6 = func_0x0c33982c(unaff_r7 + 0x48,0);
      uVar7 = func_0x0c338c80(unaff_r7 + 0x158,4);
      if (uVar3 != (uVar6 ^ uVar7)) {
        uVar14 = 0x2c6fb6b3;
        uVar4 = 0x2c6fbafe;
        goto LAB_0c33ee98;
      }
      iVar15 = *(int *)(unaff_r7 + 0x10) + 1;
    }
    *(char *)(unaff_r7 + 0x28) = 'a' - (char)*(undefined4 *)(unaff_r7 + 8);
    *(char *)(unaff_r7 + 0x29) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    func_0x0c4349f0(unaff_r7 + 0x24,unaff_r7 + 0x28,2);
    func_0x0c338ba8(unaff_r7 + 0x24,2);
    iVar15 = 4;
    pbVar10 = (byte *)(unaff_r7 + 0x24);
    pbVar16 = (byte *)(unaff_r7 + 0x20);
    pbVar13 = (byte *)(unaff_r7 + 0x40);
    do {
      bVar2 = func_0x0c443440(unaff_r7 + 0x48,0);
      bVar1 = *pbVar10;
      *pbVar16 = bVar2 ^ bVar1;
      bVar2 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
      bVar1 = func_0x0c338bda(bVar1);
      iVar15 = iVar15 + -1;
      *pbVar13 = bVar1 ^ bVar2;
      pbVar10 = pbVar10 + 1;
      pbVar16 = pbVar16 + 1;
      pbVar13 = pbVar13 + 1;
    } while (iVar15 != 0);
    puVar5 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x20,0x20,unaff_r7 + 0x40);
    if (puVar5 != (undefined4 *)0x0) {
      uVar4 = (*pcRam200bd450)(0);
      func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar4);
      func_0x0c4349f0(unaff_r7 + 0x158,*puVar5,4);
      func_0x0c4349f0(unaff_r7 + 0x50,puVar5[4],4);
      func_0x0c339aa8(puVar5);
      func_0x0c06b0e8(6,0x2c6fbb38,0x2c6fc67d);
      func_0x0c06b0e8(6,0x2c6fbb51,0x2c6fc67d);
      uVar4 = func_0x0c338c80(unaff_r7 + 0x158,4);
      iVar15 = *(int *)(unaff_r7 + 0x490);
      pbVar10 = (byte *)(unaff_r7 + 0x50);
      puVar17 = (undefined1 *)(iVar15 + 0xf);
      puVar12 = (undefined1 *)(unaff_r7 + 0x158);
      do {
        puVar11 = puVar12 + 1;
        uVar18 = func_0x0c338bda(*puVar12,pbVar10);
        pbVar16 = (byte *)((ulonglong)uVar18 >> 0x20);
        pbVar10 = pbVar16 + 1;
        iVar9 = (int)uVar18 - (uint)*pbVar16;
        if (iVar9 != 0) {
          iVar9 = 1;
        }
        puVar17 = puVar17 + 1;
        *puVar17 = (char)iVar9;
        puVar12 = puVar11;
      } while (puVar17 != (undefined1 *)(iVar15 + 0x12));
      puVar5 = *(undefined4 **)(unaff_r7 + 0x490);
      *puVar5 = *(undefined4 *)(unaff_r4 + 0x14);
      uVar14 = *(undefined4 *)(unaff_r4 + 0x1c);
      puVar5[2] = uVar3;
      puVar5[3] = uVar4;
      puVar5[1] = uVar14;
      goto LAB_0c33ef6a;
    }
LAB_0c33f1ea:
    uVar4 = 0x2c6fbae6;
    goto LAB_0c33efd6;
  }
  func_0x0c06b0e8(6,0x2c6fb98b,0x2c6fc67d,0x2c6fb6b3);
  uVar4 = 1;
LAB_0c33eeea:
  *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
LAB_0c33ef6a:
  return *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c33efcc:
  uVar4 = 0x2c6fb9b6;
LAB_0c33efd6:
  func_0x0c06b0e8(6,uVar4,0x2c6fc67d,0x2c6fb6b3);
LAB_0c33ea2c:
  uVar4 = 0xffffffff;
  goto LAB_0c33eeea;
}


