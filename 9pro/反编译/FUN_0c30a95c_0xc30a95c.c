//  @ 0xc30a95c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c30a95c(void)

{
  bool bVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 unaff_r4;
  byte bVar12;
  int unaff_r5;
  byte unaff_r6;
  uint uVar13;
  int iVar14;
  undefined8 *unaff_r7;
  uint uVar15;
  undefined8 uVar16;
  
  iVar14 = unaff_r6 + 0xf0;
  *(undefined4 *)(unaff_r5 + 0x78) = unaff_r4;
  func_0x0c4349c0(unaff_r7 + 5,0,0x18);
  iVar10 = func_0x0c071170(0x32);
  if (iVar10 != 0) {
    iVar14 = func_0x0c41d7c0(0x2c639d11,iVar10,0);
    if (iVar14 < 0) {
      func_0x0c06b0e8(4,0x2c6f2e06);
    }
    func_0x0c0674b4(iVar10,0x2c770c89,unaff_r7 + 5,(undefined4 *)((int)unaff_r7 + 0x2c));
    func_0x0c4349c0(iVar10,0,0x32);
    iVar14 = func_0x0c41d7c0(0x2c639d37,iVar10,0);
    if (iVar14 < 0) {
      func_0x0c06b0e8(4,0x2c6f2e44,iVar14);
    }
    func_0x0c0674b4(iVar10,0x2c770c89,(undefined4 *)((int)unaff_r7 + 0x34),unaff_r7 + 7);
    func_0x0c070790(iVar10);
    uVar16 = func_0x0c486028(*(undefined4 *)(unaff_r7 + 5));
    *unaff_r7 = uVar16;
    func_0x0c486028(*(undefined4 *)((int)unaff_r7 + 0x3c));
    func_0x0c486028(*(undefined4 *)(unaff_r7 + 7));
    func_0x0c486028(*(undefined4 *)((int)unaff_r7 + 0x34));
    func_0x0c486028(*(undefined4 *)(unaff_r7 + 6));
    func_0x0c486028(*(undefined4 *)((int)unaff_r7 + 0x2c));
    func_0x0c06b0e8(4,0x2c6f2e81,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
    iVar10 = func_0x0c45f7b8(0x2c6f2bbd,unaff_r7 + 5);
    if (iVar10 == 0) goto LAB_0c3099d8;
    goto LAB_0c3099b2;
  }
  func_0x0c06b0e8(4,0x2c6f2de3);
  func_0x0c0707a4();
LAB_0c3099ba:
  if (iVar14 < 0) {
    func_0x0c06b0e8(1,0x2c6f2f0e,iVar14);
  }
  uVar16 = func_0x0c071140(0x3c);
  puRam200d4e44 = (undefined2 *)uVar16;
  iVar14 = 0x200d4e44;
  if (puRam200d4e44 == (undefined2 *)0x0) {
    uVar11 = 0x117;
LAB_0c3099d2:
    uVar4 = 0x2c6f2f37;
  }
  else {
    uVar16 = func_0x0c06eb54(1,(int)((ulonglong)uVar16 >> 0x20),puRam200d4e44);
    puVar2 = puRam200d4e44;
    iVar10 = (int)uVar16;
    if (iVar10 == 0) {
      uVar11 = 0x144;
      goto LAB_0c3099d2;
    }
    puRam200d4e44[0x18] = 0x803;
    *(int *)(puVar2 + 10) = iVar10;
    *(undefined4 *)(puVar2 + 0x1a) = 12000000;
    *(undefined2 **)(puVar2 + 0x1c) = puVar2 + 0xc;
    *(undefined4 *)(puVar2 + 0xe) = 0;
    *(undefined4 *)(puVar2 + 0x10) = 0;
    *(undefined4 *)(puVar2 + 0x12) = 0;
    *(undefined4 *)(puVar2 + 0x14) = 0;
    puVar2[0xc] = 1;
    *(undefined4 *)(puVar2 + 0x16) = 0;
    *(undefined1 *)(puVar2 + 0x19) = 1;
    func_0x0c4784e8(0x1001d,(int)((ulonglong)uVar16 >> 0x20),iVar10);
    func_0x0c4784e8(0x1401e);
    func_0x0c4784e8(0x14041);
    func_0x0c4784e8(0x1403a);
    *puVar2 = 0x1e1d;
    *(undefined **)(puVar2 + 2) = &UNK_0c0cb021;
    *(undefined **)(puVar2 + 4) = &UNK_0c0ed7a9;
    *(undefined **)(puVar2 + 6) = &UNK_0c0ed7bb;
    *(undefined **)(puVar2 + 8) = &UNK_0c0c3b91;
    puVar2 = puRam200d4e44;
    *(undefined2 **)unaff_r7 = puRam200d4e44;
    if (puVar2 == (undefined2 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f2f62,0x2c6f457a,0x4ff);
      goto LAB_0c309a66;
    }
    func_0x0c03ab40(0x2009796c,0);
    func_0x0c0649a4(0x20097960,0,1);
    iVar10 = func_0x0c071140(0x68);
    if (iVar10 != 0) goto LAB_0c309aaa;
    uVar11 = 0x50a;
    uVar4 = 0x2c5dc1a1;
  }
  func_0x0c064b8a(uVar4,uVar11,0);
LAB_0c3099d8:
  iVar10 = func_0x0c45f7b8(0x2c6f2bf8,(undefined4 *)((int)unaff_r7 + 0x34));
  if (iVar10 != 0) {
LAB_0c3099b2:
    func_0x0c06b0e8(4,0x2c6f2ee8);
  }
  goto LAB_0c3099ba;
LAB_0c30a4dc:
  uVar13 = uVar13 + 1;
  if (uVar13 == 6) goto LAB_0c30a4e2;
  goto LAB_0c30a49e;
LAB_0c30a7ac:
  uVar13 = uVar13 + 1;
  if (uVar13 == 4) goto LAB_0c30a7b2;
  goto LAB_0c30a76e;
LAB_0c309aaa:
  *(undefined4 *)(unaff_r7 + 5) = 0x14;
  *(undefined4 *)((int)unaff_r7 + 0x2c) = 2;
  uRam2009795c = FUN_0c3002bc(0x2c6f2f82,7,0,unaff_r7 + 5);
  uRam200979ac = *(undefined4 *)unaff_r7;
  uRam200979d0 = 1;
  uRam200979d4 = 0;
  uRam200979d8 = 0;
  uRam200979d2 = 0;
  uRam20097988 = 0xc;
  uRam2009798c = 2;
  uRam200b41a8 = 0x20097988;
  uRam20097994 = 0x2c6f6874;
  uRam20097990 = 0;
  iVar14 = func_0x0c0451f0(0x20097988,0);
  if (iVar14 < 0) {
    uVar4 = 0x52a;
    uVar11 = 0x2c6f2f8e;
LAB_0c309b08:
    func_0x0c06b0e8(3,uVar11,0x2c6f457a,uVar4);
    func_0x0c03bfe0(0x200979d0);
    func_0x0c0707a4(iVar10);
LAB_0c309a66:
    if (puRam200d4e44 != (undefined2 *)0x0) {
      func_0x0c0707a4();
      puRam200d4e44 = (undefined2 *)0x0;
    }
    func_0x0c06b0e8(1,0x2c6f3030,0xffffffed);
  }
  else {
    uRam20097a58 = 0x1e;
    uRam20097a5c = 2;
    uRam20097a60 = 0;
    uRam20097a64 = 0x2c6f6874;
    iVar14 = func_0x0c0451f0(0x20097a58,0);
    if (iVar14 < 0) {
      uVar4 = 0x536;
      uVar11 = 0x2c6f2fb4;
      goto LAB_0c309b08;
    }
    uRam200979f0 = 0xc;
    uRam200979f4 = 2;
    uRam200979f8 = 0;
    uRam200979fc = 0x2c6f6874;
    iVar14 = func_0x0c045120(0x200979f0,0x2c6f2fdf,0x14);
    if (iVar14 < 0) {
      uVar4 = 0x543;
      uVar11 = 0x2c6f2ffd;
      goto LAB_0c309b08;
    }
    uRam20097958 = func_0x0c0400bc(0x2c6f3026,100,0,0x1000);
  }
  iVar14 = func_0x0c071140(0x14);
  if (iVar14 == 0) {
    iVar14 = -0xc;
LAB_0c309ba4:
    func_0x0c06b0e8(1,0x2c6f311d,iVar14);
    func_0x0c06b0e8(1,0x2c6f3149,iVar14);
  }
  else {
    iVar10 = func_0x0c06ea68(0);
    if (iVar10 == 0) {
      func_0x0c0707a4(iVar14);
      iVar14 = -0x13;
      goto LAB_0c309ba4;
    }
    *(undefined1 *)(iVar14 + 4) = 0x2c;
    *(int *)(iVar14 + 0xc) = iVar10;
    *(undefined4 *)(iVar14 + 8) = 400000;
    puVar6 = (undefined4 *)func_0x0c071140(0x58);
    if (puVar6 == (undefined4 *)0x0) {
      iVar14 = -0xc;
LAB_0c309e36:
      func_0x0c06b0e8(3,0x2c6f3108,0x2c6f4539,iVar14);
      goto LAB_0c309ba4;
    }
    puVar6[3] = 0x2c6f684c;
    *puVar6 = 2;
    puVar6[0xb] = iVar14;
    *(undefined1 *)(puVar6 + 2) = 0;
    puVar6[10] = 1000000;
    iVar14 = func_0x0c0503f4();
    if (iVar14 < 0) {
LAB_0c309e30:
      func_0x0c0707a4(puVar6);
      goto LAB_0c309e36;
    }
    *(undefined1 *)(unaff_r7 + 5) = 0;
    cVar3 = func_0x0c47d59c(puVar6[0xb],0xf,4);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar6,0xf,unaff_r7 + 5,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f3055,*(undefined1 *)(unaff_r7 + 5));
    }
    cVar3 = func_0x0c47d59c(puVar6[0xb],0xd,4);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar6,0xd,unaff_r7 + 5,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f307b,*(undefined1 *)(unaff_r7 + 5));
    }
    cVar3 = func_0x0c47d59c(puVar6[0xb],10,0xcd);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar6,10,unaff_r7 + 5,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f30a1,*(undefined1 *)(unaff_r7 + 5));
    }
    cVar3 = func_0x0c47d59c(puVar6[0xb],0xb,0);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar6,0xb,unaff_r7 + 5,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f30c6,*(undefined1 *)(unaff_r7 + 5));
    }
    func_0x0c0503b0(puVar6,0);
    uRam200b413c = 1;
    uRam200b413d = 1;
    uRam200b413e = 0xff;
    uRam200b413f = 1;
    uRam200b4140 = 0;
    uRam200b4141 = 2;
    iVar14 = func_0x0c0451f0(puVar6);
    if (iVar14 < 0) goto LAB_0c309e30;
    func_0x0c06b0e8(6,0x2c6f30ed);
  }
  func_0x0c4784e8(0x14802);
  func_0x0c498a8e(0x14802);
  func_0x0c06e82c(2000);
  func_0x0c498a80(0x14802);
  func_0x0c06e82c(5000);
  func_0x0c06b0e8(6,0x2c6f316e);
  puVar5 = (undefined1 *)func_0x0c071140(0xc);
  if (puVar5 == (undefined1 *)0x0) {
    iVar14 = -0xc;
LAB_0c309db4:
    func_0x0c06b0e8(1,0x2c6f3260,iVar14);
  }
  else {
    iVar14 = func_0x0c06ea68(0);
    if (iVar14 == 0) {
      func_0x0c0707a4(puVar5);
      iVar14 = -0x13;
      goto LAB_0c309db4;
    }
    *(int *)(puVar5 + 8) = iVar14;
    *(undefined4 *)(puVar5 + 4) = 400000;
    *puVar5 = 0x58;
    puVar6 = (undefined4 *)func_0x0c071140(0x80);
    if (puVar6 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f3182);
      iVar14 = -0xc;
LAB_0c309e70:
      func_0x0c06b0e8(1,0x2c6f3247,iVar14);
      goto LAB_0c309db4;
    }
    puVar6[10] = puVar5;
    *puVar6 = 0x2c6f66ac;
    *(undefined1 *)(puVar6 + 0xf) = 0;
    *(undefined1 *)(unaff_r7 + 5) = 1;
    iVar14 = func_0x0c05f33c(puVar6,0,unaff_r7 + 5);
    if ((iVar14 < 0) || (*(char *)(unaff_r7 + 5) != '\0')) {
      func_0x0c06b0e8(1,0x2c6f31aa);
      func_0x0c06b0e8(1,0x2c6f31da);
      iVar14 = -0x13;
      goto LAB_0c309e70;
    }
    func_0x0c06b0e8(6,0x2c6f31fc);
    iVar14 = func_0x0c4616c8(puVar6);
    if (iVar14 < 0) {
      func_0x0c06b0e8(1,0x2c6f321f,iVar14);
      func_0x0c0707a4(puVar6);
      goto LAB_0c309e70;
    }
  }
  func_0x0c06b0e8(6,0x2c6f3281);
  puVar5 = (undefined1 *)func_0x0c071140(0xc);
  if (puVar5 == (undefined1 *)0x0) {
    iVar14 = -0xc;
LAB_0c309dea:
    func_0x0c06b0e8(1,0x2c6f3260,iVar14);
    func_0x0c06b0e8(1,0x2c6f33ac,iVar14);
  }
  else {
    iVar14 = func_0x0c06ea68(0);
    if (iVar14 == 0) {
      func_0x0c0707a4(puVar5);
      iVar14 = -0x13;
      goto LAB_0c309dea;
    }
    *(int *)(puVar5 + 8) = iVar14;
    *(undefined4 *)(puVar5 + 4) = 400000;
    *puVar5 = 0xc;
    puVar6 = (undefined4 *)func_0x0c071140(0x80);
    if (puVar6 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f3293);
      iVar14 = -0xc;
LAB_0c309f02:
      func_0x0c06b0e8(3,0x2c6f3395,iVar14);
      goto LAB_0c309dea;
    }
    puVar6[10] = puVar5;
    *puVar6 = 0x2c6f6754;
    *(undefined1 *)(puVar6 + 0xf) = 0;
    iVar14 = func_0x0c05f650(puVar6,1);
    if (iVar14 < 0) {
      uVar11 = 0x2c6f32b9;
LAB_0c309f26:
      func_0x0c06b0e8(1,uVar11);
      goto LAB_0c309f02;
    }
    *(undefined1 *)(unaff_r7 + 5) = 0;
    iVar14 = func_0x0c05f528(puVar6,0x11,unaff_r7 + 5,1);
    if ((iVar14 < 0) || (*(char *)(unaff_r7 + 5) != '@')) {
      func_0x0c06b0e8(1,0x2c6f32dd,*(char *)(unaff_r7 + 5));
      func_0x0c06b0e8(1,0x2c6f330b);
      iVar14 = -0x13;
      goto LAB_0c309f02;
    }
    func_0x0c06b0e8(6,0x2c6f332b,0x40);
    func_0x0c05f5fc(puVar6,0x1e,0x50);
    func_0x0c05f5fc(puVar6,0x16,0x32);
    func_0x0c05f5fc(puVar6,0x17,0x68);
    func_0x0c05f5fc(puVar6,0x18,2);
    func_0x0c05f5fc(puVar6,0x19,0x50);
    func_0x0c05f5fc(puVar6,0x1a,0x20);
    func_0x0c05f5fc(puVar6,0x1b,0x20);
    func_0x0c05f5fc(puVar6,0x1c,0x20);
    func_0x0c05f5fc(puVar6,0x25,3);
    func_0x0c05f5fc(puVar6,0x2c,0x70);
    func_0x0c05f5fc(puVar6,0x70,0);
    func_0x0c05f5fc(puVar6,0x30,0x7f);
    func_0x0c05f5fc(puVar6,0x31,0x7d);
    func_0x0c05f5fc(puVar6,0x32,0x78);
    func_0x0c05f5fc(puVar6,0x33,0x74);
    func_0x0c05f5fc(puVar6,0x34,0x70);
    func_0x0c05f5fc(puVar6,0x35,0x6d);
    func_0x0c05f5fc(puVar6,0x36,0x5d);
    func_0x0c05f5fc(puVar6,0x37,0x50);
    func_0x0c05f5fc(puVar6,0x38);
    func_0x0c05f5fc(puVar6,0x39,0x34);
    func_0x0c05f5fc(puVar6,0x3a,0x7f);
    func_0x0c05f5fc(puVar6,0x3b,0x7d);
    func_0x0c05f5fc(puVar6,0x3c,0x78);
    func_0x0c05f5fc(puVar6,0x3d,0x74);
    func_0x0c05f5fc(puVar6,0x3e,0x70);
    func_0x0c05f5fc(puVar6,0x3f,0x6d);
    func_0x0c05f5fc(puVar6,0x40,0x5d);
    func_0x0c05f5fc(puVar6,0x41,0x50);
    func_0x0c05f5fc(puVar6,0x42,0x38);
    func_0x0c05f5fc(puVar6,0x43,0x34);
    *(undefined2 *)(unaff_r7 + 5) = 6;
    func_0x0c05f590(puVar6,0xb0,unaff_r7 + 5,2);
    *(undefined2 *)(unaff_r7 + 5) = 0xa507;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f3e74,0x189);
    *(undefined2 *)(unaff_r7 + 5) = 0x2f09;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f418c,0x15e);
    *(undefined2 *)(unaff_r7 + 5) = 0x8e0a;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f42ea,0x21f);
    *(undefined2 *)(unaff_r7 + 5) = 0xae0c;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f3d04,0xc0);
    *(undefined2 *)(unaff_r7 + 5) = 0x730d;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f3dc4,0x60);
    *(undefined2 *)(unaff_r7 + 5) = 0xd60d;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f3e24,0x30);
    *(undefined2 *)(unaff_r7 + 5) = 0x80e;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f3c6c,0x95);
    *(undefined2 *)(unaff_r7 + 5) = 0x9f0e;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f3ffd,399);
    *(undefined2 *)(unaff_r7 + 5) = 0x106;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f3e54,0x20);
    iVar14 = func_0x0c05f650(puVar6,0);
    if (iVar14 < 0) {
      uVar11 = 0x2c6f334a;
      goto LAB_0c309f26;
    }
    iVar14 = func_0x0c4616c8(puVar6);
    if (iVar14 < 0) {
      func_0x0c06b0e8(1,0x2c6f336f,iVar14);
      func_0x0c0707a4(puVar6);
      goto LAB_0c309f02;
    }
  }
  func_0x0c06b0e8(1,0x2c6f33cf);
  puVar6 = (undefined4 *)func_0x0c071140(0x20);
  if (puVar6 == (undefined4 *)0x0) {
    func_0x0c06b0e8(1,0x2c6f33e5,0xfffffff4);
    iVar10 = -0xc;
LAB_0c309e24:
    func_0x0c06b0e8(1,0x2c6f35ce,iVar10);
  }
  else {
    func_0x0c06b0e8(1,0x2c6f3413);
    func_0x0c45bc20(0x35);
    func_0x0c45bc20(0x33);
    func_0x0c049d4c(10000);
    iVar14 = func_0x0c06eb54(2);
    if (iVar14 == 0) {
      uVar11 = 0x2c6f3425;
LAB_0c30a2b6:
      func_0x0c06b0e8(1,uVar11,0xffffffed);
      iVar10 = -0x13;
LAB_0c30a2c0:
      func_0x0c0707a4(puVar6);
      goto LAB_0c309e24;
    }
    piVar9 = (int *)func_0x0c06eb28();
    if (piVar9 == (int *)0x0) {
      uVar11 = 0x2c6f344e;
      goto LAB_0c30a2b6;
    }
    iVar10 = (**(code **)*piVar9)(piVar9,0x3d,3);
    if ((iVar10 < 0) || (iVar10 = (**(code **)*piVar9)(piVar9,1,3), iVar10 < 0)) {
      uVar11 = 0x2c6f347d;
LAB_0c30a2ea:
      func_0x0c06b0e8(1,uVar11,iVar10);
      goto LAB_0c30a2c0;
    }
    iVar10 = (**(code **)(*piVar9 + 8))(piVar9,0x3d,1);
    if (iVar10 < 0) {
      uVar11 = 0x2c6f34ad;
      goto LAB_0c30a2ea;
    }
    puVar6[5] = 0x3d;
    *puVar6 = 10000000;
    puVar6[6] = piVar9;
    puVar6[3] = iVar14;
    puVar6[4] = 0;
    puVar6[1] = 0;
    puVar6[2] = 1;
    puVar7 = (undefined4 *)func_0x0c071140(0x1e88);
    if (puVar7 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f34d5,0x2c6f459b);
      iVar10 = -0xc;
LAB_0c30a39e:
      func_0x0c06b0e8(3,0x2c6f35a2,0x2c6f4509,iVar10);
      goto LAB_0c30a2c0;
    }
    iVar14 = 0;
    puVar7[0x68] = puVar6;
    puVar8 = puVar7;
    puRam200b4998 = puVar7;
    do {
      *(char *)(puVar8 + 0xd) = (char)iVar14;
      iVar14 = iVar14 + 1;
      *puVar8 = 0x1a;
      puVar8[1] = 0x50;
      puVar8[9] = puVar7;
      puVar8[10] = 40000;
      puVar8[0xb] = 600000;
      puVar8[0xc] = 10000;
      puVar8[3] = 0x2c6f6784;
      puVar8 = puVar8 + 0xe;
    } while (iVar14 != 6);
    func_0x0c0589b0(1);
    iVar10 = func_0x0c058a38();
    if (iVar10 == 0) {
      piVar9 = *(int **)(puVar7[0x68] + 0x18);
      (**(code **)(*piVar9 + 8))(piVar9,*(undefined1 *)(puVar7[0x68] + 8),0);
      puVar8 = *(undefined4 **)(puVar7[0x68] + 0x18);
      iVar10 = (**(code **)*puVar8)(puVar8,*(undefined1 *)(puVar7[0x68] + 4),2);
      if (iVar10 < 0) {
        uVar11 = 3;
        uVar4 = 0x2c6f3518;
        goto LAB_0c30a402;
      }
      piVar9 = *(int **)(puVar7[0x68] + 0x18);
      iVar14 = (**(code **)(*piVar9 + 0x14))
                         (piVar9,*(undefined1 *)(puVar7[0x68] + 4),&UNK_0c0dc49d,puVar7);
      if (iVar14 == 0) {
        func_0x0c06b0e8(3,0x2c6f3539,0x2c6f459b,0xfffffffb);
        iVar10 = -5;
      }
      else {
        piVar9 = *(int **)(puVar7[0x68] + 0x18);
        iVar10 = (**(code **)(*piVar9 + 4))(piVar9,*(undefined1 *)(puVar7[0x68] + 4),2,0);
        if (-1 < iVar10) {
          uVar13 = 0;
LAB_0c30a49e:
          iVar10 = func_0x0c0451f0(puVar7 + uVar13 * 0xe,uVar13);
          uVar15 = uVar13 & 0xff;
          if (-1 < iVar10) goto LAB_0c30a4dc;
          func_0x0c06b0e8(3,0x2c6f3571,0x2c6f459b,uVar13);
          while (uVar15 != 0) {
            uVar15 = uVar15 - 1 & 0xff;
            func_0x0c0441a8(puVar7 + uVar15 * 0xe,uVar15);
          }
          goto LAB_0c30a48a;
        }
        func_0x0c06b0e8(3,0x2c6f3553,0x2c6f459b,iVar10);
LAB_0c30a48a:
        (**(code **)(**(int **)(puVar7[0x68] + 0x18) + 0x18))
                  (*(int **)(puVar7[0x68] + 0x18),&UNK_0c0dc49d);
      }
    }
    else {
      iVar10 = -iVar10;
      uVar11 = 4;
      uVar4 = 0x2c6f34f7;
LAB_0c30a402:
      func_0x0c06b0e8(uVar11,uVar4,0x2c6f459b,iVar10);
    }
    func_0x0c0707a4(puVar7);
    if (iVar10 < 0) goto LAB_0c30a39e;
  }
LAB_0c30a4e2:
  puVar6 = (undefined4 *)func_0x0c071140(0x20);
  if (puVar6 == (undefined4 *)0x0) {
    func_0x0c06b0e8(1,0x2c6f35f2,0xfffffff4);
    iVar10 = -0xc;
LAB_0c30a4fc:
    func_0x0c06b0e8(1,_FUN_0c30a618,iVar10);
  }
  else {
    func_0x0c06b0e8(1,uRam0c30a61c);
    func_0x0c45bc20(0x35);
    func_0x0c45bc20(0x33);
    func_0x0c049d4c(20000);
    iVar14 = func_0x0c06eb54(2);
    if (iVar14 == 0) {
      uVar11 = 0x2c6f3425;
LAB_0c30a534:
      func_0x0c06b0e8(1,uVar11,0xffffffed);
      iVar10 = -0x13;
LAB_0c30a53e:
      func_0x0c0707a4(puVar6);
      goto LAB_0c30a4fc;
    }
    piVar9 = (int *)func_0x0c06eb28();
    if (piVar9 == (int *)0x0) {
      uVar11 = 0x2c6f344e;
      goto LAB_0c30a534;
    }
    iVar10 = (**(code **)*piVar9)(piVar9,0x3d,3);
    uVar11 = _FUN_0c30a628;
    if (((iVar10 < 0) ||
        (iVar10 = (**(code **)*piVar9)(piVar9,1,3), uVar11 = _FUN_0c30a628, iVar10 < 0)) ||
       (iVar10 = (**(code **)(*piVar9 + 8))(piVar9,0x3d,1), uVar11 = uRam0c30a62c, iVar10 < 0)) {
      func_0x0c06b0e8(1,uVar11,iVar10);
      goto LAB_0c30a53e;
    }
    puVar6[5] = 0x3d;
    *puVar6 = 10000000;
    puVar6[6] = piVar9;
    puVar6[3] = iVar14;
    puVar6[4] = 0;
    puVar6[1] = 0;
    puVar6[2] = 1;
    puVar7 = (undefined4 *)func_0x0c071140(0x1080);
    if (puVar7 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f34d5,0x2c6f458b);
      iVar10 = -0xc;
LAB_0c30a5d2:
      func_0x0c06b0e8(3,0x2c6f3663,0x2c6f4521,iVar10);
      goto LAB_0c30a53e;
    }
    iVar14 = 0;
    puRam200b4858 = puVar7;
    puVar7[0x52] = puVar6;
    puVar8 = puVar7;
    do {
      *(char *)(puVar8 + 0xd) = (char)iVar14;
      iVar14 = iVar14 + 1;
      *puVar8 = 0x1a;
      puVar8[1] = 0x50;
      puVar8[9] = puVar7;
      puVar8[10] = 40000;
      puVar8[0xb] = 400000;
      puVar8[0xc] = 10000;
      puVar8[3] = 0x2c6f67ac;
      puVar8 = puVar8 + 0xf;
    } while (iVar14 != 4);
    piVar9 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar9 + 8))(piVar9,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    func_0x0c06e82c(100);
    piVar9 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar9 + 8))(piVar9,*(undefined1 *)(puRam200b4858[0x52] + 8),1);
    iVar10 = func_0x0c0513ac();
    if (iVar10 == 0) {
      func_0x0c051284(2,1);
      puVar8 = *(undefined4 **)(puVar7[0x52] + 0x18);
      iVar10 = (**(code **)*puVar8)(puVar8,*(undefined1 *)(puVar7[0x52] + 4),1);
      if (iVar10 < 0) {
        func_0x0c06b0e8(3,0x2c6f3518,0x2c6f458b,iVar10);
      }
      else {
        piVar9 = *(int **)(puVar7[0x52] + 0x18);
        iVar14 = (**(code **)(*piVar9 + 0x14))
                           (piVar9,*(undefined1 *)(puVar7[0x52] + 4),&UNK_0c0d2b59,puVar7);
        if (iVar14 == 0) {
          func_0x0c06b0e8(3,0x2c6f3539,0x2c6f458b,0xfffffffb);
          iVar10 = -5;
        }
        else {
          piVar9 = *(int **)(puVar7[0x52] + 0x18);
          iVar10 = (**(code **)(*piVar9 + 4))(piVar9,*(undefined1 *)(puVar7[0x52] + 4),2,0);
          if (-1 < iVar10) {
            uVar13 = 0;
LAB_0c30a76e:
            iVar10 = func_0x0c0451f0(puVar7 + uVar13 * 0xf,uVar13);
            uVar15 = uVar13 & 0xff;
            if (-1 < iVar10) goto LAB_0c30a7ac;
            func_0x0c06b0e8(3,0x2c6f3632,0x2c6f458b,uVar13);
            while (uVar15 != 0) {
              uVar15 = uVar15 - 1 & 0xff;
              func_0x0c0441a8(puVar7 + uVar15 * 0xf,uVar15);
            }
            goto LAB_0c30a75a;
          }
          func_0x0c06b0e8(3,0x2c6f3553,0x2c6f458b,iVar10);
LAB_0c30a75a:
          (**(code **)(**(int **)(puVar7[0x52] + 0x18) + 0x18))
                    (*(int **)(puVar7[0x52] + 0x18),&UNK_0c0d2b59);
        }
      }
    }
    else {
      iVar10 = -iVar10;
      func_0x0c06b0e8(3,0x2c6f34f7,0x2c6f458b,iVar10);
      piVar9 = *(int **)(puRam200b4858[0x52] + 0x18);
      (**(code **)(*piVar9 + 8))(piVar9,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    }
    func_0x0c0707a4(puVar7);
    if (iVar10 < 0) goto LAB_0c30a5d2;
  }
LAB_0c30a7b2:
  piVar9 = (int *)func_0x0c0711f4(0x2c);
  if (piVar9 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6f36b3);
    iVar14 = -0xc;
  }
  else {
    iVar14 = func_0x0c06ea68(6);
    if (iVar14 == 0) {
      uVar11 = 0x2c6f36d0;
    }
    else {
      puVar6 = (undefined4 *)func_0x0c06eb28();
      if (puVar6 != (undefined4 *)0x0) {
        *(undefined1 *)(piVar9 + 2) = 0x28;
        *piVar9 = iVar14;
        piVar9[1] = (int)puVar6;
        piVar9[3] = 400000;
        piVar9[7] = 0x46;
        piVar9[8] = 0x44;
        piVar9[9] = 0x45;
        piVar9[10] = 0x47;
        (**(code **)*puVar6)(puVar6,0x39,3);
        (**(code **)(*(int *)piVar9[1] + 8))((int *)piVar9[1],0x39,1);
        (*(code *)**(undefined4 **)piVar9[1])((undefined4 *)piVar9[1],(char)piVar9[8],3);
        (*(code *)**(undefined4 **)piVar9[1])((undefined4 *)piVar9[1],(char)piVar9[7],2);
        (*(code *)**(undefined4 **)piVar9[1])((undefined4 *)piVar9[1],(char)piVar9[9],3);
        (*(code *)**(undefined4 **)piVar9[1])((undefined4 *)piVar9[1],(char)piVar9[10],0);
        bVar12 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar11 = getBasePriority();
          bVar12 = (byte)uVar11;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        (**(code **)(*(int *)piVar9[1] + 0x14))
                  ((int *)piVar9[1],(char)piVar9[7],&UNK_0c19f9bd,piVar9);
        (**(code **)(*(int *)piVar9[1] + 4))((int *)piVar9[1],(char)piVar9[7],2,0);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar12);
        }
        (**(code **)(*(int *)piVar9[1] + 8))((int *)piVar9[1],(char)piVar9[8],0);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar9[1] + 8))((int *)piVar9[1],(char)piVar9[9],1);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar9[1] + 8))((int *)piVar9[1],(char)piVar9[9],0);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar9[1] + 8))((int *)piVar9[1],(char)piVar9[9],1);
        func_0x0c049d4c(20000);
        iVar14 = func_0x0c4703f0(0x2c64ffc8,0x2c6f6824,piVar9);
        if (iVar14 == 0) {
          return;
        }
        func_0x0c06b0e8(3,_FUN_0c30a95c,iVar14);
        func_0x0c0707a4(piVar9);
        if (-1 < iVar14) {
          return;
        }
        func_0x0c06b0e8(3,uRam0c30a960);
        goto FUN_0c30a7c8;
      }
      uVar11 = 0x2c6f29f7;
    }
    func_0x0c06b0e8(3,uVar11);
    func_0x0c0707a4(piVar9);
    iVar14 = -0x13;
  }
FUN_0c30a7c8:
  func_0x0c06b0e8(1,0x2c6f3710,iVar14);
                    /* WARNING: Read-only address (ram,0x0c30a618) is written */
                    /* WARNING: Read-only address (ram,0x0c30a61c) is written */
                    /* WARNING: Read-only address (ram,0x0c30a628) is written */
                    /* WARNING: Read-only address (ram,0x0c30a62c) is written */
                    /* WARNING: Read-only address (ram,0x0c30a95c) is written */
                    /* WARNING: Read-only address (ram,0x0c30a960) is written */
  return;
}


