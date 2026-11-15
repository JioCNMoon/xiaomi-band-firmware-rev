//  @ 0xc33e968  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c33e968(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  byte extraout_r1;
  byte extraout_r1_00;
  byte extraout_r1_01;
  undefined4 uVar10;
  uint extraout_r1_02;
  byte *pbVar11;
  undefined1 *puVar12;
  char cVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  int unaff_r4;
  undefined4 *puVar20;
  undefined1 *unaff_r5;
  uint unaff_r7;
  int unaff_r8;
  int iVar21;
  byte *pbVar22;
  undefined1 *puVar23;
  int unaff_r9;
  int iVar24;
  ushort *puVar25;
  int iVar26;
  undefined8 uVar27;
  undefined1 *puVar13;
  
  uVar4 = unaff_r5[0x18];
  if (-1 < unaff_r4 + -0x6f) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(unaff_r7 + 0x21) = (char)param_4;
  *(int *)(unaff_r7 + 0x48) = unaff_r9;
  *(int *)(unaff_r7 + 0x4c) = unaff_r9;
  *(int *)(unaff_r7 + 0x40) = unaff_r9;
  *(int *)(unaff_r7 + 0x44) = unaff_r9;
  *(int *)(unaff_r7 + 0x38) = unaff_r9;
  *(int *)(unaff_r7 + 0x3c) = unaff_r9;
  *(int *)(unaff_r7 + 0x30) = unaff_r9;
  *(int *)(unaff_r7 + 0x34) = unaff_r9;
  puVar20 = *(undefined4 **)(unaff_r7 + 0x488);
  *(int *)(unaff_r7 + 0x2c) = unaff_r9;
  *(char *)(unaff_r7 + 0x28) = (char)unaff_r9;
  *(short *)(unaff_r7 + 0x2a) = (short)unaff_r9;
  *(int *)(unaff_r7 + 0x24) = unaff_r9;
  *(char *)(unaff_r7 + 0x20) = (char)unaff_r9;
  *(short *)(unaff_r7 + 0x22) = (short)unaff_r9;
  *(int *)(unaff_r7 + 0x158) = unaff_r9;
  func_0x0c4349c0(param_1,uVar4,unaff_r7 >> 0x10,param_4,uVar4,param_4);
  *(int *)(unaff_r7 + 0x50) = unaff_r9;
  func_0x0c4349c0(unaff_r7 + 0x54);
  if (unaff_r8 == unaff_r9) {
    iVar26 = 100;
  }
  else {
    iVar26 = 0x72;
  }
  iVar7 = func_0x0c3391ec();
  *(int *)(unaff_r7 + 0x14) = iVar7;
  if (iVar7 != 0) {
    uVar10 = 0x2c6fb689;
LAB_0c33ea26:
    func_0x0c06b0e8(6,uVar10,0x2c6fc67d);
    goto LAB_0c33ea2c;
  }
  func_0x0c06b0e8(6,0x2c6fb6b8,0x2c6fc67d,0x2c6fb6b3);
  func_0x0c06b0e8(6,0x2c6fb6da,0x2c6fc67d,0x2c6fb6b3,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c06b0e8(6,0x2c6fb6fc,0x2c6fc67d,0x2c6fb6b3,iVar26);
  func_0x0c06b0e8(6,0x2c6fb71a,0x2c6fc67d,0x2c6fb6b3,*(undefined4 *)(unaff_r7 + 8));
  func_0x0c06b0e8(6,0x2c6fb73d,0x2c6fc67d,0x2c6fb6b3,*(undefined4 *)(unaff_r5 + 0xc));
  func_0x0c06b0e8(6,0x2c6fb764,0x2c6fc67d,0x2c6fb6b3,*(undefined4 *)(unaff_r5 + 8));
  func_0x0c06b0e8(6,0x2c6fb792,0x2c6fc67d,0x2c6fb6b3,unaff_r5[6]);
  func_0x0c06b0e8(6,0x2c6fb7c9,0x2c6fc67d,0x2c6fb6b3,*unaff_r5,unaff_r5[1],unaff_r5[2],unaff_r5[3],
                  unaff_r5[4],unaff_r5[5]);
  func_0x0c06b0e8(6,0x2c6fb809,0x2c6fc67d,0x2c6fb6b3,puVar20[7]);
  func_0x0c06b0e8(6,0x2c6fb834,0x2c6fc67d,0x2c6fb6b3,puVar20[6]);
  func_0x0c06b0e8(6,0x2c6fb863,0x2c6fc67d,0x2c6fb6b3,puVar20[5]);
  uVar10 = puVar20[4];
  uVar15 = puVar20[3];
  func_0x0c06b0e8(6,0x2c6fb88b,0x2c6fc67d,0x2c6fb6b3,*puVar20,puVar20[1],puVar20[2],uVar15,uVar10);
  *(char *)(unaff_r7 + 0x28) = 'a' - unaff_r5[6];
  func_0x0c4349f0(unaff_r7 + 0x24,unaff_r7 + 0x28,2);
  func_0x0c338ba8(unaff_r7 + 0x24,2);
  uVar16 = (uint)*(byte *)(unaff_r7 + 0x2b);
  uVar17 = (uint)*(byte *)(unaff_r7 + 0x2a);
  uVar18 = (uint)*(byte *)(unaff_r7 + 0x29);
  func_0x0c06b0e8(6,0x2c6fb8c6,0x2c6fc67d,*(undefined1 *)(unaff_r7 + 0x28),uVar18,uVar17,uVar16);
  cVar14 = *(char *)(unaff_r7 + 0x2b);
  if (cVar14 == '\0') {
    cVar14 = *(char *)(unaff_r7 + 0x2a);
    if (cVar14 == '\0') {
      cVar14 = *(char *)(unaff_r7 + 0x29);
      if (cVar14 == '\0') {
        cVar14 = *(char *)(unaff_r7 + 0x28);
        if (cVar14 == '\0') {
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
  func_0x0c06b0e8(6,0x2c650dc1,0x2c6fc66d,cVar14,uVar18,uVar17,uVar16,uVar15,uVar10);
  puVar8 = (undefined4 *)func_0x0c07110c(1,0x20);
  iVar21 = 0;
  sVar3 = 6 - (short)iVar7;
  uVar16 = 4U - iVar7 & 0xffff;
  *puVar8 = 0;
  puVar8[2] = 0;
  puVar8[6] = 0;
  puVar8[4] = 0;
  *(short *)(puVar8 + 1) = (short)(4U - iVar7);
  *(short *)(puVar8 + 3) = sVar3;
  *(short *)(puVar8 + 5) = sVar3;
  uVar10 = func_0x0c07110c(uVar16,1);
  *puVar8 = uVar10;
  func_0x0c4349f0(uVar10,unaff_r7 + 0x28,uVar16);
  uVar10 = func_0x0c07110c(*(undefined2 *)(puVar8 + 3),1);
  puVar8[2] = uVar10;
  func_0x0c4349f0(uVar10,unaff_r7 + 0x28,uVar16);
  func_0x0c338ba8(puVar8[2],uVar16);
  iVar7 = func_0x0c07110c(*(undefined2 *)(puVar8 + 5),1);
  uVar16 = (uint)*(ushort *)(puVar8 + 3);
  puVar8[4] = iVar7;
  if (*(ushort *)(puVar8 + 5) == uVar16) {
    iVar24 = puVar8[2];
    for (; iVar21 < (int)uVar16; iVar21 = iVar21 + 1) {
      uVar4 = func_0x0c338bda(*(undefined1 *)(iVar24 + iVar21));
      *(undefined1 *)(iVar7 + iVar21) = uVar4;
      uVar16 = extraout_r1_02;
    }
  }
  uVar10 = func_0x0c3396d4(puVar8[2],*(undefined2 *)(puVar8 + 3),puVar8[4],puVar8 + 7);
  puVar8[6] = uVar10;
  *(undefined4 *)(unaff_r7 + 0x260) = 0;
  *(undefined2 *)(unaff_r7 + 0x1e) = 0;
  func_0x0c4349c0(unaff_r7 + 0x264,0,0x1fc);
  iVar7 = (*pcRam200bd448)(1,3000,unaff_r7 + 0x260);
  puVar25 = (ushort *)(unaff_r7 + 0x1e);
  func_0x0c06b0e8(6,0x2c6fb8ea,0x2c6fc66d,0x128,iVar7);
  if (iVar7 != 0) {
    func_0x0c339aa8(puVar8);
LAB_0c33ec6a:
    uVar10 = 0x2c6fb93c;
    goto LAB_0c33ea26;
  }
  func_0x0c4349c0(unaff_r7 + 0x260,0,0x200);
  iVar21 = (*pcRam200bd44c)(puVar8[6],*(undefined2 *)(puVar8 + 7),0x200,unaff_r7 + 0x260,puVar25,
                            1000,1);
  iVar7 = iVar21;
  func_0x0c06b0e8(6,0x2c6fb90a,0x2c6fc66d,0x12d,iVar21,*puVar25);
  func_0x0c339aa8(puVar8);
  if (iVar21 != 0) goto LAB_0c33ec6a;
  uVar1 = *puVar25;
  puVar8 = (undefined4 *)func_0x0c07110c(1,0x20);
  uVar2 = (undefined2)(((ulonglong)uVar1 << 3) / 9);
  *(undefined2 *)(puVar8 + 1) = uVar2;
  *(undefined2 *)(puVar8 + 5) = uVar2;
  *puVar8 = 0;
  puVar8[2] = 0;
  puVar8[6] = 0;
  puVar8[4] = 0;
  *(ushort *)(puVar8 + 7) = uVar1;
  uVar10 = func_0x0c07110c(uVar1,1);
  puVar8[6] = uVar10;
  func_0x0c4349f0(uVar10,unaff_r7 + 0x260,uVar1);
  uVar10 = func_0x0c07110c(*(undefined2 *)(puVar8 + 1),1);
  *puVar8 = uVar10;
  uVar10 = func_0x0c07110c(*(undefined2 *)(puVar8 + 5),1);
  puVar8[4] = uVar10;
  func_0x0c339766(puVar8[6],*(undefined2 *)(puVar8 + 7),*puVar8,uVar10);
  func_0x0c06b0e8(6,0x2c651240,0x2c6fc66d);
  func_0x0c4349f0(unaff_r7 + 0x158,*puVar8,*(undefined2 *)(puVar8 + 1));
  func_0x0c339aa8(puVar8);
  uVar16 = func_0x0c338c80(unaff_r7 + 0x158,4);
  uVar27 = func_0x0c338c80();
  uVar10 = (undefined4)((ulonglong)uVar27 >> 0x20);
  uVar10 = func_0x0c338bf4(unaff_r7 + 0x48,uVar10,(int)uVar27,uVar10);
  iVar21 = 4;
  func_0x0c33982c(uVar10,*(uint *)(unaff_r5 + 0xc) ^ uVar16,0);
  pbVar19 = (byte *)(unaff_r7 + 0x2c);
  pbVar11 = (byte *)(unaff_r7 + 0x38);
  pbVar22 = (byte *)(unaff_r7 + 0x30);
  do {
    bVar5 = *pbVar19;
    *(byte **)(unaff_r7 + 4) = pbVar19 + 1;
    *(uint *)(unaff_r7 + 0x10) = (uint)bVar5;
    bVar5 = func_0x0c443440(unaff_r7 + 0x48);
    *pbVar11 = bVar5 ^ (byte)*(undefined4 *)(unaff_r7 + 0x10);
    bVar5 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
    bVar6 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 0x10));
    iVar21 = iVar21 + -1;
    pbVar19 = *(byte **)(unaff_r7 + 4);
    *pbVar22 = bVar6 ^ bVar5;
    pbVar11 = pbVar11 + 1;
    pbVar22 = pbVar22 + 1;
  } while (iVar21 != 0);
  uVar16 = func_0x0c338c5c(uVar16,0x20);
  iVar21 = 4;
  do {
    uVar16 = func_0x0c338c5c(uVar16,8);
    bVar5 = func_0x0c443440(unaff_r7 + 0x48,0);
    *(byte *)(iVar21 + unaff_r7 + 0x38) = bVar5 ^ (byte)uVar16;
    uVar10 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
    bVar5 = func_0x0c338bda(uVar16 & 0xff,uVar10);
    *(byte *)(iVar21 + unaff_r7 + 0x30) = bVar5 ^ extraout_r1;
    iVar21 = iVar21 + 1;
  } while (iVar21 != 8);
  puVar8 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x38,0x40);
  if (puVar8 == (undefined4 *)0x0) {
    uVar15 = 0x2c6fb973;
    uVar10 = 0x2c650802;
LAB_0c33ee98:
    func_0x0c06b0e8(6,uVar10,0x2c6fc67d,uVar15);
    goto LAB_0c33ea2c;
  }
  func_0x0c4349f0(unaff_r7 + 0x158,*puVar8,4);
  func_0x0c339aa8(puVar8);
  uVar16 = func_0x0c338c5c(uVar16,0x20);
  uVar17 = func_0x0c33982c(unaff_r7 + 0x48,0);
  uVar18 = func_0x0c338c80(unaff_r7 + 0x158,4);
  if (uVar16 == (uVar17 ^ uVar18)) {
    if (iVar26 == 100) {
      uRam200d5590 = 0;
      for (uVar17 = 0; uVar17 < (uint)puVar20[6]; uVar17 = uVar17 + 1) {
        iVar26 = 4;
        pbVar19 = (byte *)(unaff_r7 + 0x40);
        pbVar11 = (byte *)(unaff_r7 + 0x20);
        pbVar22 = (byte *)(unaff_r7 + 0x24);
        do {
          *(byte **)(unaff_r7 + 0xc) = pbVar19;
          bVar6 = func_0x0c443440(unaff_r7 + 0x48,0);
          bVar5 = *pbVar22;
          *pbVar11 = bVar6 ^ bVar5;
          *(uint *)(unaff_r7 + 0x10) = (uint)bVar5;
          bVar5 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
          bVar6 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 0x10));
          iVar26 = iVar26 + -1;
          pbVar19 = *(byte **)(unaff_r7 + 0xc) + 1;
          **(byte **)(unaff_r7 + 0xc) = bVar6 ^ bVar5;
          pbVar11 = pbVar11 + 1;
          pbVar22 = pbVar22 + 1;
        } while (iVar26 != 0);
        puVar8 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x20,0x20,unaff_r7 + 0x40);
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c33efcc;
        func_0x0c4349f0(unaff_r7 + 0x158,*puVar8,4);
        func_0x0c339aa8(puVar8);
        uVar27 = func_0x0c338c80();
        uVar10 = (undefined4)((ulonglong)uVar27 >> 0x20);
        func_0x0c338bf4(unaff_r7 + 0x48,uVar10,(int)uVar27,uVar10);
        uVar18 = func_0x0c338c80(unaff_r7 + 0x158,4);
        uVar9 = func_0x0c33982c(unaff_r7 + 0x48,uVar18 ^ *(uint *)(unaff_r5 + 0xc),1);
        uVar10 = func_0x0c3391ec(uVar16,uVar18 ^ uVar9);
        iVar26 = 4;
        puVar20[uVar17] = uVar10;
        pbVar19 = (byte *)(unaff_r7 + 0x2c);
        pbVar11 = (byte *)(unaff_r7 + 0x38);
        pbVar22 = (byte *)(unaff_r7 + 0x30);
        do {
          bVar5 = *pbVar19;
          *(byte **)(unaff_r7 + 0xc) = pbVar19 + 1;
          *(uint *)(unaff_r7 + 0x10) = (uint)bVar5;
          bVar5 = func_0x0c443440(unaff_r7 + 0x48);
          *pbVar11 = bVar5 ^ (byte)*(undefined4 *)(unaff_r7 + 0x10);
          bVar5 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
          bVar6 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 0x10));
          iVar26 = iVar26 + -1;
          pbVar19 = *(byte **)(unaff_r7 + 0xc);
          *pbVar22 = bVar6 ^ bVar5;
          pbVar11 = pbVar11 + 1;
          pbVar22 = pbVar22 + 1;
        } while (iVar26 != 0);
        uVar16 = func_0x0c338c5c(uVar18 ^ uVar9,0x20);
        iVar26 = 4;
        do {
          uVar16 = func_0x0c338c5c(uVar16,8);
          bVar5 = func_0x0c443440(unaff_r7 + 0x48,0);
          *(byte *)(iVar26 + unaff_r7 + 0x38) = bVar5 ^ (byte)uVar16;
          uVar10 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
          bVar5 = func_0x0c338bda(uVar16 & 0xff,uVar10);
          *(byte *)(iVar26 + unaff_r7 + 0x30) = bVar5 ^ extraout_r1_00;
          iVar26 = iVar26 + 1;
        } while (iVar26 != 8);
        puVar8 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x38,0x40);
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c33efcc;
        func_0x0c4349f0(unaff_r7 + 0x158,*puVar8,4);
        func_0x0c339aa8(puVar8);
        uVar16 = func_0x0c338c5c(uVar16,0x20);
        uVar18 = func_0x0c33982c(unaff_r7 + 0x48,0);
        uVar9 = func_0x0c338c80(unaff_r7 + 0x158,4);
        if (uVar16 != (uVar18 ^ uVar9)) {
          uVar10 = 0x2c6fb9cd;
          goto LAB_0c33ea26;
        }
      }
      uVar10 = (*pcRam200bd450)(0);
      func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar10);
      uVar16 = (uint)puVar20[6] >> 1;
      func_0x0c065434(puVar20,puVar20[6],4,&UNK_0c3b8b9d);
      if (-1 < (int)(puVar20[6] << 0x1f)) {
        uVar16 = uVar16 - 1;
      }
      puVar20[5] = puVar20[uVar16];
      for (uVar16 = 0; uVar16 < (uint)puVar20[6]; uVar16 = uVar16 + 1) {
        iVar7 = puVar20[uVar16];
        func_0x0c06b0e8(6,0x2c6fba36,0x2c6fc67d,uVar16,iVar7);
      }
      func_0x0c06b0e8(6,0x2c6fba61,0x2c6fc67d,puVar20[5],iVar7);
      func_0x0c06b0e8(6,0x2c6fba86,0x2c6fc67d,puVar20[6]);
      func_0x0c06b0e8(6,0x2c6fbab8,0x2c6fc67d,puVar20[7]);
      goto LAB_0c33ef6a;
    }
    if (iVar26 != 0x72) goto LAB_0c33ef6a;
    if (puVar20[7] == 0) {
      uRam200d5590 = uRam200d5590 + 1;
    }
    iVar26 = 0;
    while (*(int *)(unaff_r7 + 0x10) = iVar26, *(uint *)(unaff_r7 + 0x10) < uRam200d5590) {
      iVar26 = 4;
      pbVar11 = (byte *)(unaff_r7 + 0x40);
      pbVar22 = (byte *)(unaff_r7 + 0x20);
      pbVar19 = (byte *)(unaff_r7 + 0x24);
      do {
        bVar6 = func_0x0c443440(unaff_r7 + 0x48,0);
        bVar5 = *pbVar19;
        *pbVar22 = bVar6 ^ bVar5;
        bVar6 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
        bVar5 = func_0x0c338bda(bVar5);
        iVar26 = iVar26 + -1;
        *pbVar11 = bVar5 ^ bVar6;
        pbVar11 = pbVar11 + 1;
        pbVar22 = pbVar22 + 1;
        pbVar19 = pbVar19 + 1;
      } while (iVar26 != 0);
      puVar8 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x20,0x20,unaff_r7 + 0x40);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c33f1ea;
      func_0x0c4349f0(unaff_r7 + 0x158,*puVar8,4);
      func_0x0c339aa8(puVar8);
      uVar27 = func_0x0c338c80();
      uVar10 = (undefined4)((ulonglong)uVar27 >> 0x20);
      func_0x0c338bf4(unaff_r7 + 0x48,uVar10,(int)uVar27,uVar10);
      uVar16 = func_0x0c338c80(unaff_r7 + 0x158,4);
      uVar17 = func_0x0c33982c(unaff_r7 + 0x48,*(uint *)(unaff_r5 + 0xc) ^ uVar16,1);
      iVar26 = 4;
      pbVar11 = (byte *)(unaff_r7 + 0x38);
      pbVar22 = (byte *)(unaff_r7 + 0x30);
      pbVar19 = (byte *)(unaff_r7 + 0x2c);
      do {
        *(uint *)(unaff_r7 + 4) = (uint)*pbVar19;
        bVar5 = func_0x0c443440(unaff_r7 + 0x48);
        *pbVar11 = bVar5 ^ (byte)*(undefined4 *)(unaff_r7 + 4);
        bVar5 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
        bVar6 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 4));
        iVar26 = iVar26 + -1;
        *pbVar22 = bVar6 ^ bVar5;
        pbVar11 = pbVar11 + 1;
        pbVar22 = pbVar22 + 1;
        pbVar19 = pbVar19 + 1;
      } while (iVar26 != 0);
      uVar16 = func_0x0c338c5c(uVar16 ^ uVar17,0x20);
      iVar26 = 4;
      do {
        uVar16 = func_0x0c338c5c(uVar16,8);
        bVar5 = func_0x0c443440(unaff_r7 + 0x48,0);
        *(byte *)(iVar26 + unaff_r7 + 0x38) = bVar5 ^ (byte)uVar16;
        uVar10 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
        bVar5 = func_0x0c338bda(uVar16 & 0xff,uVar10);
        *(byte *)(iVar26 + unaff_r7 + 0x30) = bVar5 ^ extraout_r1_01;
        iVar26 = iVar26 + 1;
      } while (iVar26 != 8);
      puVar8 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x38,0x40);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c33efcc;
      func_0x0c4349f0(unaff_r7 + 0x158,*puVar8,4);
      func_0x0c339aa8(puVar8);
      uVar16 = func_0x0c338c5c(uVar16,0x20);
      uVar17 = func_0x0c33982c(unaff_r7 + 0x48,0);
      uVar18 = func_0x0c338c80(unaff_r7 + 0x158,4);
      if (uVar16 != (uVar17 ^ uVar18)) {
        uVar15 = 0x2c6fb6b3;
        uVar10 = 0x2c6fbafe;
        goto LAB_0c33ee98;
      }
      iVar26 = *(int *)(unaff_r7 + 0x10) + 1;
    }
    *(char *)(unaff_r7 + 0x28) = 'a' - (char)*(undefined4 *)(unaff_r7 + 8);
    *(char *)(unaff_r7 + 0x29) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    func_0x0c4349f0(unaff_r7 + 0x24,unaff_r7 + 0x28,2);
    func_0x0c338ba8(unaff_r7 + 0x24,2);
    iVar26 = 4;
    pbVar11 = (byte *)(unaff_r7 + 0x24);
    pbVar22 = (byte *)(unaff_r7 + 0x20);
    pbVar19 = (byte *)(unaff_r7 + 0x40);
    do {
      bVar6 = func_0x0c443440(unaff_r7 + 0x48,0);
      bVar5 = *pbVar11;
      *pbVar22 = bVar6 ^ bVar5;
      bVar6 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
      bVar5 = func_0x0c338bda(bVar5);
      iVar26 = iVar26 + -1;
      *pbVar19 = bVar5 ^ bVar6;
      pbVar11 = pbVar11 + 1;
      pbVar22 = pbVar22 + 1;
      pbVar19 = pbVar19 + 1;
    } while (iVar26 != 0);
    puVar8 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x20,0x20,unaff_r7 + 0x40);
    if (puVar8 != (undefined4 *)0x0) {
      uVar10 = (*pcRam200bd450)(0);
      func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar10);
      func_0x0c4349f0(unaff_r7 + 0x158,*puVar8,4);
      func_0x0c4349f0(unaff_r7 + 0x50,puVar8[4],4);
      func_0x0c339aa8(puVar8);
      func_0x0c06b0e8(6,0x2c6fbb38,0x2c6fc67d);
      func_0x0c06b0e8(6,0x2c6fbb51,0x2c6fc67d);
      uVar10 = func_0x0c338c80(unaff_r7 + 0x158,4);
      iVar26 = *(int *)(unaff_r7 + 0x490);
      pbVar11 = (byte *)(unaff_r7 + 0x50);
      puVar23 = (undefined1 *)(iVar26 + 0xf);
      puVar13 = (undefined1 *)(unaff_r7 + 0x158);
      do {
        puVar12 = puVar13 + 1;
        uVar27 = func_0x0c338bda(*puVar13,pbVar11);
        pbVar22 = (byte *)((ulonglong)uVar27 >> 0x20);
        pbVar11 = pbVar22 + 1;
        iVar7 = (int)uVar27 - (uint)*pbVar22;
        if (iVar7 != 0) {
          iVar7 = 1;
        }
        puVar23 = puVar23 + 1;
        *puVar23 = (char)iVar7;
        puVar13 = puVar12;
      } while (puVar23 != (undefined1 *)(iVar26 + 0x12));
      puVar8 = *(undefined4 **)(unaff_r7 + 0x490);
      *puVar8 = puVar20[5];
      uVar15 = puVar20[7];
      puVar8[2] = uVar16;
      puVar8[3] = uVar10;
      puVar8[1] = uVar15;
      goto LAB_0c33ef6a;
    }
LAB_0c33f1ea:
    uVar10 = 0x2c6fbae6;
    goto LAB_0c33efd6;
  }
  func_0x0c06b0e8(6,0x2c6fb98b,0x2c6fc67d,0x2c6fb6b3);
  uVar10 = 1;
LAB_0c33eeea:
  *(undefined4 *)(unaff_r7 + 0x14) = uVar10;
LAB_0c33ef6a:
  return *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c33efcc:
  uVar10 = 0x2c6fb9b6;
LAB_0c33efd6:
  func_0x0c06b0e8(6,uVar10,0x2c6fc67d,0x2c6fb6b3,0x2c6fb973);
LAB_0c33ea2c:
  uVar10 = 0xffffffff;
  goto LAB_0c33eeea;
}


