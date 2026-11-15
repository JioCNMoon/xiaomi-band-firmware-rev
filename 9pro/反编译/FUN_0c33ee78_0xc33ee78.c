//  @ 0xc33ee78  (thumb)

undefined4 FUN_0c33ee78(uint param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte extraout_r1;
  byte extraout_r1_00;
  undefined4 uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined4 uVar13;
  byte *pbVar14;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *pbVar15;
  undefined1 *puVar16;
  int unaff_r9;
  int iVar17;
  int unaff_r11;
  undefined8 uVar18;
  undefined1 *puVar12;
  
  while( true ) {
    *(char *)(unaff_r8 + param_3) = (char)param_1;
    unaff_r8 = unaff_r8 + 1;
    if (unaff_r8 == 8) break;
    unaff_r6 = func_0x0c338c5c(unaff_r6,8);
    bVar2 = func_0x0c443440(unaff_r7 + 0x48,0);
    unaff_r9 = unaff_r7 + 0x38;
    *(byte *)(unaff_r8 + unaff_r9) = bVar2 ^ (byte)unaff_r6;
    uVar9 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
    uVar18 = func_0x0c338bda(unaff_r6 & 0xff,uVar9);
    param_3 = unaff_r7 + 0x30;
    param_1 = (uint)uVar18 ^ (uint)((ulonglong)uVar18 >> 0x20);
  }
  puVar3 = (undefined4 *)func_0x0c452c10(unaff_r9,0x40);
  if (puVar3 == (undefined4 *)0x0) {
    uVar13 = 0x2c6fb973;
    uVar9 = 0x2c650802;
LAB_0c33ee98:
    func_0x0c06b0e8(6,uVar9,0x2c6fc67d,uVar13);
    goto LAB_0c33ea2c;
  }
  func_0x0c4349f0(unaff_r7 + 0x158,*puVar3,4);
  func_0x0c339aa8(puVar3);
  uVar4 = func_0x0c338c5c(unaff_r6,0x20);
  uVar5 = func_0x0c33982c(unaff_r7 + 0x48,0);
  uVar6 = func_0x0c338c80(unaff_r7 + 0x158,4);
  if (uVar4 == (uVar5 ^ uVar6)) {
    if (unaff_r11 == 100) {
      uRam200d5590 = 0;
      for (uVar5 = 0; uVar5 < *(uint *)(unaff_r4 + 0x18); uVar5 = uVar5 + 1) {
        iVar17 = 4;
        pbVar14 = (byte *)(unaff_r7 + 0x40);
        pbVar10 = (byte *)(unaff_r7 + 0x20);
        pbVar15 = (byte *)(unaff_r7 + 0x24);
        do {
          *(byte **)(unaff_r7 + 0xc) = pbVar14;
          bVar1 = func_0x0c443440(unaff_r7 + 0x48,0);
          bVar2 = *pbVar15;
          *pbVar10 = bVar1 ^ bVar2;
          *(uint *)(unaff_r7 + 0x10) = (uint)bVar2;
          bVar2 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
          bVar1 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 0x10));
          iVar17 = iVar17 + -1;
          pbVar14 = *(byte **)(unaff_r7 + 0xc) + 1;
          **(byte **)(unaff_r7 + 0xc) = bVar1 ^ bVar2;
          pbVar10 = pbVar10 + 1;
          pbVar15 = pbVar15 + 1;
        } while (iVar17 != 0);
        puVar3 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x20,0x20,unaff_r7 + 0x40);
        if (puVar3 == (undefined4 *)0x0) goto LAB_0c33efcc;
        func_0x0c4349f0(unaff_r7 + 0x158,*puVar3,4);
        func_0x0c339aa8(puVar3);
        uVar18 = func_0x0c338c80();
        uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
        func_0x0c338bf4(unaff_r7 + 0x48,uVar9,(int)uVar18,uVar9);
        uVar6 = func_0x0c338c80(unaff_r7 + 0x158,4);
        uVar7 = func_0x0c33982c(unaff_r7 + 0x48,uVar6 ^ *(uint *)(unaff_r5 + 0xc),1);
        uVar9 = func_0x0c3391ec(uVar4,uVar6 ^ uVar7);
        iVar17 = 4;
        *(undefined4 *)(unaff_r4 + uVar5 * 4) = uVar9;
        pbVar14 = (byte *)(unaff_r7 + 0x2c);
        pbVar10 = (byte *)(unaff_r7 + 0x38);
        pbVar15 = (byte *)(unaff_r7 + 0x30);
        do {
          bVar2 = *pbVar14;
          *(byte **)(unaff_r7 + 0xc) = pbVar14 + 1;
          *(uint *)(unaff_r7 + 0x10) = (uint)bVar2;
          bVar2 = func_0x0c443440(unaff_r7 + 0x48);
          *pbVar10 = bVar2 ^ (byte)*(undefined4 *)(unaff_r7 + 0x10);
          bVar2 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
          bVar1 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 0x10));
          iVar17 = iVar17 + -1;
          pbVar14 = *(byte **)(unaff_r7 + 0xc);
          *pbVar15 = bVar1 ^ bVar2;
          pbVar10 = pbVar10 + 1;
          pbVar15 = pbVar15 + 1;
        } while (iVar17 != 0);
        uVar4 = func_0x0c338c5c(uVar6 ^ uVar7,0x20);
        iVar17 = 4;
        do {
          uVar4 = func_0x0c338c5c(uVar4,8);
          bVar2 = func_0x0c443440(unaff_r7 + 0x48,0);
          *(byte *)(iVar17 + unaff_r7 + 0x38) = bVar2 ^ (byte)uVar4;
          uVar9 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
          bVar2 = func_0x0c338bda(uVar4 & 0xff,uVar9);
          *(byte *)(iVar17 + unaff_r7 + 0x30) = bVar2 ^ extraout_r1;
          iVar17 = iVar17 + 1;
        } while (iVar17 != 8);
        puVar3 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x38,0x40);
        if (puVar3 == (undefined4 *)0x0) goto LAB_0c33efcc;
        func_0x0c4349f0(unaff_r7 + 0x158,*puVar3,4);
        func_0x0c339aa8(puVar3);
        uVar4 = func_0x0c338c5c(uVar4,0x20);
        uVar6 = func_0x0c33982c(unaff_r7 + 0x48,0);
        uVar7 = func_0x0c338c80(unaff_r7 + 0x158,4);
        if (uVar4 != (uVar6 ^ uVar7)) {
          func_0x0c06b0e8(6,0x2c6fb9cd,0x2c6fc67d);
          goto LAB_0c33ea2c;
        }
      }
      uVar9 = (*pcRam200bd450)(0);
      func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar9);
      uVar4 = *(uint *)(unaff_r4 + 0x18) >> 1;
      func_0x0c065434();
      if (-1 < *(int *)(unaff_r4 + 0x18) << 0x1f) {
        uVar4 = uVar4 - 1;
      }
      *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(unaff_r4 + uVar4 * 4);
      for (uVar4 = 0; uVar4 < *(uint *)(unaff_r4 + 0x18); uVar4 = uVar4 + 1) {
        func_0x0c06b0e8(6,0x2c6fba36,0x2c6fc67d,uVar4);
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
    iVar17 = 0;
    while (*(int *)(unaff_r7 + 0x10) = iVar17, *(uint *)(unaff_r7 + 0x10) < uRam200d5590) {
      iVar17 = 4;
      pbVar10 = (byte *)(unaff_r7 + 0x40);
      pbVar15 = (byte *)(unaff_r7 + 0x20);
      pbVar14 = (byte *)(unaff_r7 + 0x24);
      do {
        bVar1 = func_0x0c443440(unaff_r7 + 0x48,0);
        bVar2 = *pbVar14;
        *pbVar15 = bVar1 ^ bVar2;
        bVar1 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
        bVar2 = func_0x0c338bda(bVar2);
        iVar17 = iVar17 + -1;
        *pbVar10 = bVar2 ^ bVar1;
        pbVar10 = pbVar10 + 1;
        pbVar15 = pbVar15 + 1;
        pbVar14 = pbVar14 + 1;
      } while (iVar17 != 0);
      puVar3 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x20,0x20,unaff_r7 + 0x40);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c33f1ea;
      func_0x0c4349f0(unaff_r7 + 0x158,*puVar3,4);
      func_0x0c339aa8(puVar3);
      uVar18 = func_0x0c338c80();
      uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
      func_0x0c338bf4(unaff_r7 + 0x48,uVar9,(int)uVar18,uVar9);
      uVar4 = func_0x0c338c80(unaff_r7 + 0x158,4);
      uVar5 = func_0x0c33982c(unaff_r7 + 0x48,*(uint *)(unaff_r5 + 0xc) ^ uVar4,1);
      iVar17 = 4;
      pbVar10 = (byte *)(unaff_r7 + 0x38);
      pbVar15 = (byte *)(unaff_r7 + 0x30);
      pbVar14 = (byte *)(unaff_r7 + 0x2c);
      do {
        *(uint *)(unaff_r7 + 4) = (uint)*pbVar14;
        bVar2 = func_0x0c443440(unaff_r7 + 0x48);
        *pbVar10 = bVar2 ^ (byte)*(undefined4 *)(unaff_r7 + 4);
        bVar2 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
        bVar1 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 4));
        iVar17 = iVar17 + -1;
        *pbVar15 = bVar1 ^ bVar2;
        pbVar10 = pbVar10 + 1;
        pbVar15 = pbVar15 + 1;
        pbVar14 = pbVar14 + 1;
      } while (iVar17 != 0);
      uVar4 = func_0x0c338c5c(uVar4 ^ uVar5,0x20);
      iVar17 = 4;
      do {
        uVar4 = func_0x0c338c5c(uVar4,8);
        bVar2 = func_0x0c443440(unaff_r7 + 0x48,0);
        *(byte *)(iVar17 + unaff_r7 + 0x38) = bVar2 ^ (byte)uVar4;
        uVar9 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
        bVar2 = func_0x0c338bda(uVar4 & 0xff,uVar9);
        *(byte *)(iVar17 + unaff_r7 + 0x30) = bVar2 ^ extraout_r1_00;
        iVar17 = iVar17 + 1;
      } while (iVar17 != 8);
      puVar3 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x38,0x40);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c33efcc;
      func_0x0c4349f0(unaff_r7 + 0x158,*puVar3,4);
      func_0x0c339aa8(puVar3);
      uVar4 = func_0x0c338c5c(uVar4,0x20);
      uVar5 = func_0x0c33982c(unaff_r7 + 0x48,0);
      uVar6 = func_0x0c338c80(unaff_r7 + 0x158,4);
      if (uVar4 != (uVar5 ^ uVar6)) {
        uVar13 = 0x2c6fb6b3;
        uVar9 = 0x2c6fbafe;
        goto LAB_0c33ee98;
      }
      iVar17 = *(int *)(unaff_r7 + 0x10) + 1;
    }
    *(char *)(unaff_r7 + 0x28) = 'a' - (char)*(undefined4 *)(unaff_r7 + 8);
    *(char *)(unaff_r7 + 0x29) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    func_0x0c4349f0(unaff_r7 + 0x24,unaff_r7 + 0x28,2);
    func_0x0c338ba8(unaff_r7 + 0x24,2);
    iVar17 = 4;
    pbVar10 = (byte *)(unaff_r7 + 0x24);
    pbVar15 = (byte *)(unaff_r7 + 0x20);
    pbVar14 = (byte *)(unaff_r7 + 0x40);
    do {
      bVar1 = func_0x0c443440(unaff_r7 + 0x48,0);
      bVar2 = *pbVar10;
      *pbVar15 = bVar1 ^ bVar2;
      bVar1 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
      bVar2 = func_0x0c338bda(bVar2);
      iVar17 = iVar17 + -1;
      *pbVar14 = bVar2 ^ bVar1;
      pbVar10 = pbVar10 + 1;
      pbVar15 = pbVar15 + 1;
      pbVar14 = pbVar14 + 1;
    } while (iVar17 != 0);
    puVar3 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x20,0x20,unaff_r7 + 0x40);
    if (puVar3 != (undefined4 *)0x0) {
      uVar9 = (*pcRam200bd450)(0);
      func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar9);
      func_0x0c4349f0(unaff_r7 + 0x158,*puVar3,4);
      func_0x0c4349f0(unaff_r7 + 0x50,puVar3[4],4);
      func_0x0c339aa8(puVar3);
      func_0x0c06b0e8(6,0x2c6fbb38,0x2c6fc67d);
      func_0x0c06b0e8(6,0x2c6fbb51,0x2c6fc67d);
      uVar9 = func_0x0c338c80(unaff_r7 + 0x158,4);
      iVar17 = *(int *)(unaff_r7 + 0x490);
      pbVar10 = (byte *)(unaff_r7 + 0x50);
      puVar16 = (undefined1 *)(iVar17 + 0xf);
      puVar12 = (undefined1 *)(unaff_r7 + 0x158);
      do {
        puVar11 = puVar12 + 1;
        uVar18 = func_0x0c338bda(*puVar12,pbVar10);
        pbVar15 = (byte *)((ulonglong)uVar18 >> 0x20);
        pbVar10 = pbVar15 + 1;
        iVar8 = (int)uVar18 - (uint)*pbVar15;
        if (iVar8 != 0) {
          iVar8 = 1;
        }
        puVar16 = puVar16 + 1;
        *puVar16 = (char)iVar8;
        puVar12 = puVar11;
      } while (puVar16 != (undefined1 *)(iVar17 + 0x12));
      puVar3 = *(undefined4 **)(unaff_r7 + 0x490);
      *puVar3 = *(undefined4 *)(unaff_r4 + 0x14);
      uVar13 = *(undefined4 *)(unaff_r4 + 0x1c);
      puVar3[2] = uVar4;
      puVar3[3] = uVar9;
      puVar3[1] = uVar13;
      goto LAB_0c33ef6a;
    }
LAB_0c33f1ea:
    uVar9 = 0x2c6fbae6;
    goto LAB_0c33efd6;
  }
  func_0x0c06b0e8(6,0x2c6fb98b,0x2c6fc67d,0x2c6fb6b3);
  uVar9 = 1;
LAB_0c33eeea:
  *(undefined4 *)(unaff_r7 + 0x14) = uVar9;
LAB_0c33ef6a:
  return *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c33efcc:
  uVar9 = 0x2c6fb9b6;
LAB_0c33efd6:
  func_0x0c06b0e8(6,uVar9,0x2c6fc67d,0x2c6fb6b3);
LAB_0c33ea2c:
  uVar9 = 0xffffffff;
  goto LAB_0c33eeea;
}


