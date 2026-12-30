// FUN_0c4dc6d8 @ 0xc4dc6d8  (thumb)

void FUN_0c4dc6d8(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  longlong lVar11;
  undefined8 uVar12;
  
  *(char *)((int)unaff_r7 + 0xe) = (char)unaff_r5;
  func_0x0c4c8cb8();
  func_0x0c4c8770();
  func_0x0c4c7b20();
  func_0x0c4c93b0();
  func_0x0c4c8248();
  func_0x0c4c8ff0();
  lVar11 = FUN_0c4ba58c(10);
  if (lVar11 == 0x32c) {
    func_0x0c4c9188();
  }
  else {
    func_0x0c4c9188();
  }
  iVar3 = FUN_0c4bb054();
  iVar4 = FUN_0c4cd914();
  uVar12 = FUN_0c4ba58c(0xf);
  iVar10 = (int)((ulonglong)uVar12 >> 0x20);
  unaff_r7[1] = (int)uVar12;
  iVar5 = FUN_0c4b9ec0();
  if (iVar5 == 0) {
    unaff_r5 = iVar4;
  }
  FUN_0c130d20(6,0x2cbb972c,0x2cb7aa24,0x2cd2a180);
  uVar6 = FUN_0c511f2c();
  FUN_0c511f48(uVar6,0x2cbb9764);
  uVar7 = FUN_0c125c38(uRam2cd1a710);
  FUN_0c511f68(uVar6,uVar7);
  func_0x0c4c83f0(uVar6,&UNK_0c59da09,0);
  uVar7 = FUN_0c511f2c();
  FUN_0c511f48(uVar7,0x2cbb978c);
  uVar8 = FUN_0c125c38(uRam2cd1a708);
  FUN_0c511f68(uVar7,uVar8);
  func_0x0c4c83f0(uVar7,&UNK_0c599351,0);
  FUN_0c4d9214(uVar6,uVar7);
  FUN_0c988340(uVar6,0xf0001,&UNK_0c599521,uVar7);
  FUN_0c988340(uVar6,0xf0005,&UNK_0c599521,uVar7);
  FUN_0c988340(uVar6,0xf001d,&UNK_0c599521,uVar7);
  uVar6 = FUN_0c511f2c();
  FUN_0c511f48(uVar6,0x2cbb97b8);
  uVar7 = FUN_0c125c38(0x2cbb94b8);
  FUN_0c511f68(uVar6,uVar7);
  func_0x0c4c83f0(uVar6,&UNK_0c59dd45,0);
  uVar9 = FUN_0c4ba58c(2);
  if ((((cRam20114b70 != '\0') && (9 < (uVar9 & 0xff) - 1)) && ((uVar9 & 0xff) != 0x14)) &&
     (cRam20117720 == '\0')) {
    uVar6 = FUN_0c511f2c();
    func_0x0c4c91b0(uVar6,1);
    uVar7 = FUN_0c125c38(0x2cbb97e0);
    FUN_0c511f68(uVar6,uVar7);
    func_0x0c4c8980(unaff_r7 + 4,0,0x20);
    iVar4 = FUN_0c4c7514(0x78);
    FUN_0c12a8bc(unaff_r7 + 4,0x20,0x2cbb8a38,*(undefined2 *)(*(int *)(iVar4 + 0x10) + 0xb4));
    uVar7 = Keyboard(0x2010cdcc);
    FUN_0c511f90(uVar6,uVar7,unaff_r7 + 4);
    uVar7 = FUN_0c512028(uVar6);
    uVar7 = func_0x0c4c86e0(uVar7,0);
    func_0x0c4c9188(uVar7,9,0,0xfffffffb);
    uVar7 = FUN_0c512028(uVar6);
    func_0x0c4c8960(uVar7,2);
    uVar7 = FUN_0c512028(uVar6);
    func_0x0c4c83f0(uVar7,&UNK_0c598531,4);
    lVar11 = FUN_0c4ba58c(10);
    if (lVar11 == 0x32c) {
      func_0x0c4c8960(uVar6,1);
    }
    FUN_0c988340(uVar6,0xf0001,&UNK_0c5994b1);
    FUN_0c988340(uVar6,0xf0020,&UNK_0c5984b1);
  }
  if (iVar3 == 0xd0) {
    bVar1 = FUN_0c4d0544();
    cRam20114b67 = bVar1 + 1;
    if (7 < bVar1) {
      FUN_0c130d20(3,0x2cbb926c,0x2cb7aa24,0x2cd2a180);
      cRam20114b67 = '\x01';
    }
    uVar6 = FUN_0c511f2c();
    func_0x0c4c91b0(uVar6,1);
    uVar7 = FUN_0c125c38(0x2cbb97f4);
    FUN_0c511f68(uVar6,uVar7);
    func_0x0c4c83f0(uVar6,&UNK_0c59849d,7);
    func_0x0c4c8980(unaff_r7 + 4,0,0x20);
    FUN_0c12a8bc(unaff_r7 + 4,0x20,0x2cbbd668,cRam20114b67);
    uVar7 = Keyboard(0x2010cf34);
    FUN_0c511f90(uVar6,uVar7,unaff_r7 + 4);
    uVar7 = FUN_0c512028(uVar6);
    func_0x0c4c91b0(uVar7,2);
    FUN_0c988340(uVar6,0xf0027,&UNK_0c5983bd);
  }
  iVar4 = FUN_0c4bac1c();
  if ((iVar4 != 0) && (unaff_r7[1] == 0 && iVar10 == 0)) {
    uVar6 = FUN_0c511f2c();
    FUN_0c511f48(uVar6,0x2cbb9808);
    iVar3 = FUN_0c4cd894(iVar3);
    if (iVar3 == 0) {
      uVar7 = FUN_0c125c38(0x2cbb984c);
    }
    else {
      uVar7 = FUN_0c125c38(0x2cbb9838);
    }
    FUN_0c511f68(uVar6,uVar7);
    func_0x0c4c83f0(uVar6,&UNK_0c598285,7);
    FUN_0c988340(uVar6,0xf0005,&UNK_0c599f79,0);
    FUN_0c988340(uVar6,0xf001d,&UNK_0c599f79,0);
    sVar2 = FUN_0c4ba58c(5);
    iVar3 = FUN_0c4bacbc();
    if ((iVar3 == 0) && (sVar2 != 0x84)) {
      func_0x0c4c91b0(uVar6,1);
    }
    else {
      func_0x0c4c8960(uVar6,1);
    }
  }
  if ((cRam20114b94 != '\0') && (lVar11 = FUN_0c4ba58c(10), lVar11 == 6)) {
    uRam20114ba4 = FUN_0c511f2c();
    FUN_0c511f48(uRam20114ba4,0x2cbb985c);
    uVar6 = uRam20114ba4;
    uVar7 = FUN_0c125c38(0x2cbb988c);
    FUN_0c511f68(uVar6,uVar7);
    func_0x0c4c8960(uRam20114ba4,1);
    func_0x0c4c83f0(uRam20114ba4,&UNK_0c59909d,0);
    FUN_0c988340(uRam20114ba4,0xf001f,&UNK_0c59c299,0);
    uRam20114ba0 = FUN_0c511f2c();
    FUN_0c511f48(uRam20114ba0,0x2cbb98a8);
    uVar6 = uRam20114ba0;
    uVar7 = FUN_0c125c38(0x2cbb98d8);
    FUN_0c511f68(uVar6,uVar7);
    func_0x0c4c83f0(uRam20114ba0,&UNK_0c598f19,0);
    if (cRam20114b7f == '\0') {
      func_0x0c4c8960(uRam20114ba0,1);
    }
    else {
      cRam20114b66 = cRam20114b66 + '\x01';
      FUN_0c4bd1f8();
    }
    if (iRam20114b90 == 0) {
      cRam200d55c4 = cRam20114b7f;
      iRam20114b90 = FUN_0c9e5048(0x2cdc3088,&UNK_0c59c365);
    }
  }
  if (cRam20114b80 != '\0') {
    iRam20114ba8 = FUN_0c511f2c();
    FUN_0c511f48(iRam20114ba8,0x2cbb98f4);
    iVar3 = iRam20114ba8;
    uVar6 = FUN_0c125c38(0x2cbb9920);
    FUN_0c511f68(iVar3,uVar6);
    func_0x0c4c91b0(iRam20114ba8,1);
    iVar3 = iRam20114ba8;
    if ((cRam20114b9c != '\0') && (iRam20114ba8 != 0)) {
      iVar4 = FUN_0c512028(iRam20114ba8);
      if (iVar4 != 0) {
        func_0x0c4c8e30(iVar4,0x66,0);
      }
      iVar4 = FUN_0c512034(iVar3);
      if (iVar4 != 0) {
        func_0x0c4c8e30(iVar4,0x66,0);
      }
      iVar3 = FUN_0c512040(iVar3);
      if (iVar3 != 0) {
        func_0x0c4c8e30(iVar3,0x66,0);
      }
    }
    func_0x0c4c83f0(iRam20114ba8,&UNK_0c599179,0);
    FUN_0c988340(iRam20114ba8,0xf0005,&UNK_0c59ce7d,0);
    FUN_0c988340(iRam20114ba8,0xf001d,&UNK_0c59ce7d,0);
    FUN_0c988340(iRam20114ba8,0xf0001,&UNK_0c59d945,0);
    uRam20114b8c = FUN_0c511f2c();
    FUN_0c511f48(uRam20114b8c,0x2cbb9938);
    uVar6 = uRam20114b8c;
    uVar7 = FUN_0c125c38(0x2cbb9964);
    FUN_0c511f68(uVar6,uVar7);
    func_0x0c4c8960(uRam20114b8c,1);
    func_0x0c4c91b0(uRam20114b8c,2);
    uVar6 = FUN_0c512040(uRam20114b8c);
    func_0x0c4c8930(unaff_r7 + 4);
    unaff_r7[0xd] = 0;
    unaff_r7[0xe] = 0x80000000;
    unaff_r7[0xf] = 0xe10;
    unaff_r7[0x10] = 2000;
    *(undefined2 *)(unaff_r7 + 0x15) = 0xffff;
    unaff_r7[5] = &UNK_0c598349;
    unaff_r7[4] = uVar6;
    func_0x0c4c7ce0(unaff_r7 + 4);
    uRam20114b88 = FUN_0c511f2c();
    FUN_0c511f48(uRam20114b88,0x2cbb997c);
    *unaff_r7 = uRam20114b88;
    uVar6 = FUN_0c125c38(0x2cbb99a8);
    FUN_0c511f68(*unaff_r7,uVar6);
    func_0x0c4c8960(uRam20114b88,1);
    func_0x0c4c83f0(uRam20114b88,&UNK_0c598f5d,0);
    iVar3 = iRam20114ba8;
    uVar7 = uRam20114b8c;
    uVar6 = uRam20114b88;
    lVar11 = FUN_0c4ba58c(0);
    if (lVar11 != 0) {
      FUN_0c4dc49c(iVar3,uVar7,uVar6);
    }
  }
  if ((unaff_r5 != 0) && (unaff_r7[1] == 0 && iVar10 == 0)) {
    uVar6 = FUN_0c511f2c();
    FUN_0c5cef7c(0);
    FUN_0c511f48(uVar6,0x2cbb99b8);
    uVar7 = FUN_0c125c38(0x2cbb99e8);
    FUN_0c511f68(uVar6,uVar7);
    func_0x0c4c83f0(uVar6,&UNK_0c598301,7,0);
  }
  if (unaff_r4 != 0) {
    FUN_0c4d9390();
  }
  return;
}


