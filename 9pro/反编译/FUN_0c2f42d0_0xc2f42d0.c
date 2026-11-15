//  @ 0xc2f42d0  (thumb)

void FUN_0c2f42d0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  char cVar9;
  undefined4 uVar10;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *puVar11;
  undefined4 *unaff_r6;
  char *unaff_r7;
  int *unaff_r8;
  undefined8 uVar12;
  
  iVar1 = func_0x0c2fe1b4();
  if (iVar1 < 0) {
    uVar4 = 0x2c6ee91e;
LAB_0c2f4280:
    func_0x0c06b0e8(3,uVar4,0x2c63fd55,0x2c6efe43);
    func_0x0c2fdba4(*unaff_r4);
    func_0x0c070790();
    *(undefined4 *)(unaff_r5 + 8) = 0;
    func_0x0c070790();
    *unaff_r8 = 0;
    func_0x0c06b0e8(3,0x2c6ee9ea,0x2c6b32b6,0x2c6efc33);
  }
  else {
    iVar1 = func_0x0c2fe1b4(*unaff_r4,0x2802,unaff_r4 + 4);
    if (iVar1 < 0) {
LAB_0c2f42fe:
      uVar4 = 0x2c6ee950;
      goto LAB_0c2f4280;
    }
    uVar6 = (uint)*(byte *)((int)unaff_r4 + 0x1b);
    if ((uVar6 != 0x20) && ((0x18 < uVar6 || (-1 < (int)((0x1010102U >> uVar6) << 0x1f))))) {
      uVar4 = 0x2c6ee982;
      goto LAB_0c2f4280;
    }
    iVar1 = func_0x0c4602bc(unaff_r4[5],3,9,*unaff_r4);
    unaff_r4[1] = iVar1;
    if (iVar1 == -1) goto LAB_0c2f42fe;
    *(undefined4 **)(unaff_r5 + 8) = unaff_r4;
    uVar6 = func_0x0c07110c(1,0x9d820);
    if (uVar6 == 0) {
      func_0x0c06b0e8(3,0x2c6ee9a6,0x2c63fd55,0x2c6efdf8);
    }
    else {
      iRam200ba504 = (uVar6 & 0xffffffe0) + 0x20;
      uRam200ba500 = uVar6;
    }
    *unaff_r8 = unaff_r5;
    func_0x0c06b0e8(6,0x2c6ee9d4,0x2c6b32b6,0x2c6efc33);
    puVar11 = (undefined4 *)*unaff_r8;
    if (puVar11 != (undefined4 *)0x0) {
      puVar11[1] = &UNK_0c36897d;
      *puVar11 = 0x200ac8dc;
      *(undefined2 *)(puVar11 + 3) = 1;
      puVar11[4] = 0;
      func_0x0c064744(0x200d22c0);
      uRam200d22c0 = 0x67;
      uRam200d22c8 = 0x1000;
      func_0x0c066a00(0x200d2e88,0x200d22c0,&UNK_0c164c09,puVar11);
    }
  }
  uVar4 = *unaff_r6;
  func_0x0c0bc994();
  func_0x0c0a24d4();
  func_0x0c2ea6f8();
  uRam200d2e80 = 0x200d2e80;
  uRam200d2e84 = 0x200d2e80;
  uRam200cbc68 = 0x200cbc68;
  uRam200cbc6c = 0x200cbc68;
  func_0x0c28b398(unaff_r7 + 0x30);
  iVar1 = *(int *)(unaff_r7 + 0x44);
  func_0x0c3b521c(iVar1 + 0x76c);
  func_0x0c3b521c(iVar1 + 0x76d);
  func_0x0c3b7634(iVar1 + 0x76b);
  unaff_r7[0x30] = '\0';
  unaff_r7[0x31] = '\0';
  unaff_r7[0x32] = '\0';
  unaff_r7[0x33] = '\0';
  iVar1 = func_0x0c42b778(0x2c6eea0f,unaff_r7 + 0x30);
  puVar11 = *(undefined4 **)(unaff_r7 + 0x30);
  if (puVar11 != (undefined4 *)0x0) {
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c6eea3b,0x2c6eea2e,0x2c6efb42);
    }
    else {
      uRam200cbd28 = *puVar11;
    }
    func_0x0c070790(puVar11);
  }
  func_0x0c06b0e8(6,0x2c6eea6e,0x2c6eea2e,0x2c6efbd2);
  unaff_r7[0x18] = -0x7a;
  unaff_r7[0x19] = -0x16;
  unaff_r7[0x1a] = 'n';
  unaff_r7[0x1b] = ',';
  unaff_r7[0x1c] = -0x68;
  unaff_r7[0x1d] = -0x16;
  unaff_r7[0x1e] = 'n';
  unaff_r7[0x1f] = ',';
  unaff_r7[0x20] = -0x5e;
  unaff_r7[0x21] = -0x16;
  unaff_r7[0x22] = 'n';
  unaff_r7[0x23] = ',';
  unaff_r7[0x24] = '\0';
  unaff_r7[0x25] = '\x10';
  unaff_r7[0x26] = '\0';
  unaff_r7[0x27] = '\0';
  unaff_r7[0x28] = '\0';
  unaff_r7[0x29] = '\0';
  unaff_r7[0x2a] = '\x02';
  unaff_r7[0x2b] = '\0';
  unaff_r7[0x2c] = '\x14';
  unaff_r7[0x2d] = '\0';
  unaff_r7[0x2e] = '\x01';
  unaff_r7[0x2f] = '\0';
  iRam200d27f0 = func_0x0c3e25b0(unaff_r7 + 0x18);
  if (iRam200d27f0 == 0) goto LAB_0c2f44a0;
  iRam200d2968 = func_0x0c071170(0x160);
  if (iRam200d2968 == 0) {
    uVar10 = 0x2c6efe23;
    uVar7 = 0x2c6eeaad;
    uVar5 = 0x2c6eeac1;
LAB_0c2f4470:
    func_0x0c06b0e8(3,uVar5,uVar7,uVar10);
  }
  else {
    cRam200cada0 = '\x01';
    uRam200d27fc = 0x200d27fc;
    uRam200d2800 = 0x200d27fc;
    if (iRam200d27f0 == 0) {
      func_0x0c06b0e8(3,0x2c6ee877,0x2c6ee86c,0x2c6efa69);
    }
    else {
      *(undefined4 *)(iRam200d27f0 + 0x50) = 0x50000;
      func_0x0c3de03c();
    }
    piVar3 = (int *)func_0x0c07110c(1,0x2b0);
    piRam200d28c8 = piVar3;
    if (piVar3 == (int *)0x0) {
      uVar10 = 0x2c6efd45;
      uVar7 = 0x2c6eeb23;
      uVar5 = 0x2c6eeaf2;
      goto LAB_0c2f4470;
    }
    unaff_r7[0x30] = '\x1d';
    unaff_r7[0x31] = -0x15;
    unaff_r7[0x32] = 'n';
    unaff_r7[0x33] = ',';
    unaff_r7[0x34] = '/';
    unaff_r7[0x35] = -0x15;
    unaff_r7[0x36] = 'n';
    unaff_r7[0x37] = ',';
    unaff_r7[0x3c] = '\0';
    unaff_r7[0x3d] = '\b';
    unaff_r7[0x3e] = '\0';
    unaff_r7[0x3f] = '\0';
    unaff_r7[0x40] = '\0';
    unaff_r7[0x41] = '\0';
    unaff_r7[0x42] = '\x01';
    unaff_r7[0x43] = '\0';
    unaff_r7[0x38] = '#';
    unaff_r7[0x39] = -0x15;
    unaff_r7[0x3a] = 'n';
    unaff_r7[0x3b] = ',';
    unaff_r7[0x44] = '\n';
    unaff_r7[0x45] = '\0';
    unaff_r7[0x46] = '\0';
    unaff_r7[0x47] = '\0';
    iVar1 = func_0x0c3e25b0(unaff_r7 + 0x30);
    *piVar3 = iVar1;
    if (*piRam200d28c8 == 0) {
      func_0x0c06b0e8(3,0x2c6eeb3a,0x2c6eeb23,0x2c6efd45);
      func_0x0c070790(piRam200d28c8);
      piRam200d28c8 = (int *)0x0;
    }
    else {
      uVar5 = func_0x0c068350(piRam200d28c8 + 1,0x100,0x2c706304,0x2c6eeb69);
      func_0x0c3e2144(*piRam200d28c8,piRam200d28c8 + 1,uVar5);
      func_0x0c4349c0(unaff_r7 + 8,0,0x10);
      unaff_r7[0] = '`';
      unaff_r7[1] = 'T';
      unaff_r7[2] = '\0';
      unaff_r7[3] = '\0';
      unaff_r7[4] = '\0';
      unaff_r7[5] = '\0';
      unaff_r7[6] = '\0';
      unaff_r7[7] = '\0';
      *(undefined **)(unaff_r7 + 0xc) = &UNK_0c4624a9;
      unaff_r7[0x10] = '\x01';
      uVar12 = func_0x0c3b59ec();
      uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
      if (uVar6 == 0 && (5 < (uint)uVar12) <= uVar6) {
        func_0x0c06b0e8(3,0x2c6ee89b,0x2c6eeb23,0x2c6efcad);
      }
      uRam200d29c8 = 1;
    }
  }
  if (cRam200cada0 == '\0') {
    if (iRam200d2968 != 0) {
      func_0x0c070790();
      iRam200d2968 = 0;
    }
    iVar1 = iRam200d27f0;
    if (iRam200d27f0 == 0) {
      func_0x0c06b0e8(3,0x2c6ee877,0x2c6ee86c,0x2c6efab0);
    }
    else {
      func_0x0c070790(*(undefined4 *)(iRam200d27f0 + 0x28));
      *(undefined4 *)(iVar1 + 0x28) = 0;
      func_0x0c070790(iVar1);
    }
  }
LAB_0c2f44a0:
  func_0x0c4349c0(0x200cdd04,0,0xec);
  cRam200cdd08 = '\0';
  uRam200cdd04 = uVar4;
  iVar1 = func_0x0c084bac(0x2c6418a8);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c6eebb4,0x2c6eeb72,0x2c6efc76);
  }
  else {
    *unaff_r7 = '\0';
    iVar2 = func_0x0c083400();
    if (((iVar2 == -1) || (*unaff_r7 == '\0')) ||
       (iVar2 = func_0x0c083440(0x2c6418a8,iVar1,unaff_r7 + 0x30), iVar2 == -1)) {
      func_0x0c06b0e8(3,0x2c6eeb84,0x2c6eeb72,0x2c6efc76);
    }
    else {
      cRam200cdd08 = unaff_r7[0x38] + '\x01';
    }
    func_0x0c083436(iVar1);
  }
  func_0x0c06b0e8(6,0x2c6eebe1,0x2c6eeb72,0x2c6efc76);
  iVar1 = func_0x0c093208(uRam200cdd04,0x200cdd0c,0x2c6418a8,&UNK_0c435b35);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c6eec08,0x2c6eeb72,0x2c6efc76);
  }
  uRam200cdd7c = 0;
  iVar1 = func_0x0c093208(uRam200cdd04,0x200cdd80,0x2c673014,&UNK_0c435bf9);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c6eec34,0x2c6eeb72,0x2c6efa52);
  }
  func_0x0c06b0e8(6,0x2c6eec5d,0x2c6eeb72,0x2c6efa52);
  func_0x0c4349c0(0x200b5bd0,0,0x8a0);
  uRam200b5bd0 = uVar4;
  func_0x0c09bc3c(uVar4,0x200b62b8,&UNK_0c44e341);
  func_0x0c454ce8(0x200b60c0);
  func_0x0c064744();
  unaff_r7[8] = '\0';
  unaff_r7[9] = '\x10';
  unaff_r7[10] = '\0';
  unaff_r7[0xb] = '\0';
  *unaff_r7 = 'h';
  func_0x0c066a00(0x200d2ef4);
  func_0x0c0958d4(0x200b60c0);
  func_0x0c09bc3c(uVar4,0x200b6338,&UNK_0c44d311);
  cRam200b5bd4 = func_0x0c41d95c(0x2c6eec84,0);
  uVar12 = func_0x0c41d90c(0x2c6eec9c,extraout_r1,0x160000,0x80000);
  iRam200b5be0 = (int)((longlong)uVar12 >> 0x30);
  uRam200b5c0c = (int)uVar12 >> 0x10;
  iRam200b5bdc = (int)(short)((ulonglong)uVar12 >> 0x20);
  uRam200b5c08 = (uint)(short)uVar12;
  if (cRam200b5bd4 == '\x03') {
    iRam200b5bdc = 0;
    iRam200b5be0 = 0;
    uRam200b5c08 = 0;
    uRam200b5c0c = 0;
    cRam200b5bd4 = '\x01';
    func_0x0c3c87e8(0x2c6eec84);
    func_0x0c3c8820(0x2c6eec9c,uRam200b5c08,uRam200b5c0c * 0x10000 + uRam200b5c08,
                    iRam200b5bdc + iRam200b5be0 * 0x10000 +
                    (((int)uRam200b5c0c >> 0x1f) << 0x10 | uRam200b5c0c >> 0x10) +
                    ((int)uRam200b5c08 >> 0x1f) + (uint)CARRY4(uRam200b5c0c * 0x10000,uRam200b5c08))
    ;
  }
  uRam200b5d90 = func_0x0c41d95c(0x2c6eecb8,0);
  cRam200b5c30 = func_0x0c41d95c(0x2c6eecd0,1);
  cRam200b5c8c = cRam200b5c30;
  if (cRam200b5c30 != '\0') {
    cRam200b5c8c = '\x01';
  }
  uVar12 = func_0x0c41d90c(0x2c6eecef,extraout_r1_00,0x160000,0x80000);
  iRam200b5c3c = (int)((longlong)uVar12 >> 0x30);
  iRam200b5c38 = (int)(short)((ulonglong)uVar12 >> 0x20);
  iRam200b5c68 = (int)uVar12 >> 0x10;
  iRam200b5c64 = (int)(short)uVar12;
  uRam200b5e3c = func_0x0c41d95c(0x2c6eed12,0);
  iVar1 = func_0x0c41d95c(0x2c6eed31,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam200b5ca0 = (undefined1)iVar1;
  iVar1 = func_0x0c41d95c(0x2c6eed53,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam200b5ca1 = (undefined1)iVar1;
  iVar1 = func_0x0c41d95c(0x2c6eed71,1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam200b5ca2 = (undefined1)iVar1;
  uRam200b5ef4 = func_0x0c41d95c(0x2c6eed8b,0);
  uRam200b5c98 = 0;
  uRam200b5c9c = 0;
  uRam200b5c90 = 0;
  iVar1 = func_0x0c41d95c(0x2c6eeda5,1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam200b5c91 = (undefined1)iVar1;
  uRam200b5c94 = func_0x0c41d95c(0x2c6eedc4,0x7b);
  iRam200b5ca4 = func_0x0c41d95c(0x2c6eede4,5000);
  if (iRam200b5ca4 < 5000) {
    iRam200b5ca4 = 5000;
  }
  func_0x0c06b0e8(6,0x2c6eee0f,0x2c6eee02,0x2c6efe17);
  func_0x0c06b0e8(6,0x2c6eee61,0x2c6eee02);
  func_0x0c06b0e8(6,0x2c6eeecf,0x2c6eee02);
  func_0x0c06b0e8(6,0x2c6eef2e,0x2c6eee02,0x2c6efe17);
  func_0x0c06b0e8(6,0x2c6eef53,0x2c6eee02,0x2c6efe17);
  func_0x0c06b0e8(6,0x2c6eef71,0x2c6eee02,0x2c6efe17);
  uRam200b5cb0 = 0x200b5cb0;
  uRam200b5cb4 = 0x200b5cb0;
  uRam200b5ca8 = 0x200b5ca8;
  uRam200b5cac = 0x200b5ca8;
  func_0x0c4349f0(0x200b5cb8,0x200b5bd4,0xd4);
  puRam200b5dc8 = &UNK_0c44b589;
  uRam200b5dd0 = 5;
  uRam200b5dd4 = 0;
  uRam200b5d8c = 0;
  uRam200b5d94 = 0;
  uRam200b5dc4 = 0;
  uRam200b5dd8 = 0;
  uRam200b5ddc = 0;
  func_0x0c09993c(uVar4,0x200b5de0);
  uRam200b5e38 = 0;
  func_0x0c09993c(uVar4,0x200b5f08);
  func_0x0c09993c(uVar4,0x200b5f68);
  func_0x0c09993c(uVar4,0x200b5fc0);
  uRam200b6020 = 0x200b601c;
  uRam200b601c = 0x200b601c;
  uRam200b6028 = 0x200b6024;
  uRam200b6024 = 0x200b6024;
  func_0x0c043fdc(0x200b6378,0x2c6eef9a,1,0);
  func_0x0c043fdc(0x200b63f0,0x2c6eef9a,1);
  func_0x0c4349c0(0x200ca360,0,0x180);
  uRam200ca378 = 0;
  uRam200ca36c = 0;
  uRam200ca370 = 0;
  uRam200ca364 = 0;
  uRam200ca374 = 0;
  uRam200ca404 = 0;
  uRam200ca360 = uVar4;
  uRam200ca37c = func_0x0c2fe30c(0x2c6242d6,0x403);
  uRam200ca3f8 = 0;
  uRam200ca3fc = 0;
  uRam200ca380 = 0;
  func_0x0c3c89f8();
  func_0x0c09993c(uVar4,0x200ca420);
  func_0x0c09993c(uVar4,0x200ca480);
  uRam200ca478 = 0;
  uRam200d2890 = uVar4;
  uRam200d2894 = func_0x0c3c8a40(uVar4);
  func_0x0c4349c0(unaff_r7 + 0x30,0,0x24);
  *(undefined **)(unaff_r7 + 0x30) = &UNK_0c44d409;
  *(undefined **)(unaff_r7 + 0x34) = &UNK_0c44ec45;
  *(undefined **)(unaff_r7 + 0x38) = &UNK_0c447ad1;
  *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c4479f9;
  *(undefined **)(unaff_r7 + 0x40) = &UNK_0c447a61;
  *(undefined **)(unaff_r7 + 0x44) = &UNK_0c4479c5;
  *(undefined **)(unaff_r7 + 0x48) = &UNK_0c447b45;
  *(undefined **)(unaff_r7 + 0x4c) = &UNK_0c447a2d;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c447991;
  func_0x0c4349f0(0x200d2f88,unaff_r7 + 0x30,0x24);
  iRam200b602c = func_0x0c2fe30c(0x2c6406eb,0x403);
  if (iRam200b602c < 0) {
    func_0x0c064120();
    func_0x0c06b0e8(3,0x2c6eefa8,0x2c6eee02,0x2c6efe17);
  }
  else {
    func_0x0c06b0e8(6,0x2c6eefce,0x2c6eee02,0x2c6efe17);
  }
  puRam200b5e74 = &UNK_0c44b85d;
  uRam200b5ef8 = 0;
  uRam200b5e78 = 5;
  uRam200b5e7c = 0;
  uRam200b5e40 = 0;
  uRam200b5e70 = 0;
  uRam200b5efa = 0;
  uRam200b6088 = func_0x0c3e1a5c();
  uRam200b6468 = func_0x0c3cbc10(0x2c6eeff4);
  func_0x0c3cbcc4(uRam200b6468,2);
  func_0x0c3cbd10(uRam200b6468,2);
  func_0x0c3cc800(uRam200b6468,1);
  func_0x0c3cce14(uRam200b6468,1);
  func_0x0c3cc9fc(uRam200b6468,0);
  func_0x0c3ce76c(0x2c6eeffc,0x10);
  func_0x0c3cb3cc(0);
  func_0x0c3cb6a8(0);
  func_0x0c3cb98c(0);
  func_0x0c3cc420(0);
  iRam200b6030 = func_0x0c44f5cc(0x2c67306c);
  if (iRam200b6030 < 0) {
    func_0x0c06b0e8(3,0x2c6ef004,0x2c6eee02,0x2c6efe17);
  }
  else {
    func_0x0c06b0e8(6,0x2c6ef030,0x2c6eee02,0x2c6efe17);
  }
  func_0x0c3c8910();
  func_0x0c3ce2d8();
  func_0x0c3b4534(0xc,&UNK_0c44b5b9,0);
  func_0x0c3b4534(0xe,&UNK_0c44cb35,0);
  func_0x0c3de0b4(&UNK_0c44be21);
  func_0x0c3c885c(cRam200b5bd4);
  func_0x0c4349c0(0x200bd290,0,0x198);
  uRam200bd294 = 0x200bd294;
  uRam200bd298 = 0x200bd294;
  uRam200bd290 = uVar4;
  func_0x0c3c8980(&UNK_0c44ea05);
  func_0x0c09993c(uRam200bd290,0x200bd2b0);
  func_0x0c09993c(uRam200bd290,0x200bd3b0);
  func_0x0c3c878c(86400000,0);
  cVar9 = '\n';
  puVar8 = (undefined1 *)0x200acd94;
  do {
    cVar9 = cVar9 + -1;
    *puVar8 = 0xff;
    puVar8 = puVar8 + 1;
  } while (cVar9 != '\0');
  uRam200acd94 = 0x14;
  uRam200acd95 = 2;
  iVar1 = func_0x0c093208(uVar4,0x200bd314,0x2c63c570,&UNK_0c44ab29);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c6ef05d,0x2c68549b,0x2c6efb16);
  }
  uRam200bd308 = 0;
  uRam200bd30c = 0;
  uRam200bd310 = 0;
  func_0x0c2ed018(*unaff_r6);
  func_0x0c2ed5ac(*unaff_r6);
  func_0x0c2f00e8();
  return;
}


