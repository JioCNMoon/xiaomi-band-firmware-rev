// FUN_0c4dc678 @ 0xc4dc678  (thumb)

void FUN_0c4dc678(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_3c;
  
  FUN_0c130d20(6,0x2cbb970c,0x2cb7aa24,0x2cd2a180);
  if (cRam20114bc9 != '\0') {
    FUN_0c130d20(3,0x2cbb8b30,0x2cb7aa24,0x2cd2a180);
    return;
  }
  chartDataSetsParse(param_1);
  func_0x0c4c8628(param_1,0x150,0x1e0);
  func_0x0c4c8960(param_1,0x10);
  iVar3 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c9188(iVar3,9,0,0);
  func_0x0c4c8628(iVar3,0x150,0x200007d1);
  func_0x0c4c8cb8(iVar3,0,0);
  func_0x0c4c8770(iVar3,0,0);
  func_0x0c4c7b20(iVar3,4);
  func_0x0c4c93b0(iVar3,3,2);
  func_0x0c4c8248(iVar3,0x30,0);
  func_0x0c4c8ff0(iVar3,0xc,0);
  lVar11 = FUN_0c4ba58c(10);
  if (lVar11 == 0x32c) {
    func_0x0c4c9188(iVar3,9,0,0x1e);
  }
  else {
    func_0x0c4c9188(iVar3,2,0,0x14);
  }
  iVar4 = FUN_0c4bb054(param_2);
  iVar5 = FUN_0c4cd914();
  lVar11 = FUN_0c4ba58c(0xf);
  iVar6 = FUN_0c4b9ec0();
  if (iVar6 != 0) {
    iVar5 = 0;
  }
  FUN_0c130d20(6,0x2cbb972c,0x2cb7aa24,0x2cd2a180,iVar4,iVar5,lVar11 != 0);
  uVar7 = FUN_0c511f2c(iVar3);
  FUN_0c511f48(uVar7,0x2cbb9764);
  uVar8 = FUN_0c125c38(uRam2cd1a710);
  FUN_0c511f68(uVar7,uVar8);
  func_0x0c4c83f0(uVar7,&UNK_0c59da09,0,param_2);
  uVar8 = FUN_0c511f2c(iVar3);
  FUN_0c511f48(uVar8,0x2cbb978c);
  uVar9 = FUN_0c125c38(uRam2cd1a708);
  FUN_0c511f68(uVar8,uVar9);
  func_0x0c4c83f0(uVar8,&UNK_0c599351,0,param_2);
  FUN_0c4d9214(uVar7,uVar8);
  FUN_0c988340(uVar7,0xf0001,&UNK_0c599521,uVar8);
  FUN_0c988340(uVar7,0xf0005,&UNK_0c599521,uVar8);
  FUN_0c988340(uVar7,0xf001d,&UNK_0c599521,uVar8);
  uVar7 = FUN_0c511f2c(iVar3);
  FUN_0c511f48(uVar7,0x2cbb97b8);
  uVar8 = FUN_0c125c38(0x2cbb94b8);
  FUN_0c511f68(uVar7,uVar8);
  func_0x0c4c83f0(uVar7,&UNK_0c59dd45,0,param_2);
  uVar10 = FUN_0c4ba58c(2);
  if ((((cRam20114b70 != '\0') && (9 < (uVar10 & 0xff) - 1)) && ((uVar10 & 0xff) != 0x14)) &&
     (cRam20117720 == '\0')) {
    uVar7 = FUN_0c511f2c(iVar3);
    func_0x0c4c91b0(uVar7,1);
    uVar8 = FUN_0c125c38(0x2cbb97e0);
    FUN_0c511f68(uVar7,uVar8);
    func_0x0c4c8980(&uStack_80,0,0x20);
    iVar6 = FUN_0c4c7514(0x78);
    FUN_0c12a8bc(&uStack_80,0x20,0x2cbb8a38,*(undefined2 *)(*(int *)(iVar6 + 0x10) + 0xb4));
    uVar8 = Keyboard(0x2010cdcc);
    FUN_0c511f90(uVar7,uVar8,&uStack_80);
    uVar8 = FUN_0c512028(uVar7);
    uVar8 = func_0x0c4c86e0(uVar8,0);
    func_0x0c4c9188(uVar8,9,0,0xfffffffb);
    uVar8 = FUN_0c512028(uVar7);
    func_0x0c4c8960(uVar8,2);
    uVar8 = FUN_0c512028(uVar7);
    func_0x0c4c83f0(uVar8,&UNK_0c598531,4,param_2);
    lVar12 = FUN_0c4ba58c(10);
    if (lVar12 == 0x32c) {
      func_0x0c4c8960(uVar7,1);
    }
    FUN_0c988340(uVar7,0xf0001,&UNK_0c5994b1,param_2);
    FUN_0c988340(uVar7,0xf0020,&UNK_0c5984b1,param_2);
  }
  if (iVar4 == 0xd0) {
    bVar1 = FUN_0c4d0544();
    cRam20114b67 = bVar1 + 1;
    if (7 < bVar1) {
      FUN_0c130d20(3,0x2cbb926c,0x2cb7aa24,0x2cd2a180,cRam20114b67);
      cRam20114b67 = '\x01';
    }
    uVar7 = FUN_0c511f2c(iVar3);
    func_0x0c4c91b0(uVar7,1);
    uVar8 = FUN_0c125c38(0x2cbb97f4);
    FUN_0c511f68(uVar7,uVar8);
    func_0x0c4c83f0(uVar7,&UNK_0c59849d,7,param_2);
    func_0x0c4c8980(&uStack_80,0,0x20);
    FUN_0c12a8bc(&uStack_80,0x20,0x2cbbd668,cRam20114b67);
    uVar8 = Keyboard(0x2010cf34);
    FUN_0c511f90(uVar7,uVar8,&uStack_80);
    uVar8 = FUN_0c512028(uVar7);
    func_0x0c4c91b0(uVar8,2);
    FUN_0c988340(uVar7,0xf0027,&UNK_0c5983bd,param_2);
  }
  iVar6 = FUN_0c4bac1c();
  if ((iVar6 != 0) && (lVar11 == 0)) {
    uVar7 = FUN_0c511f2c(iVar3);
    FUN_0c511f48(uVar7,0x2cbb9808);
    iVar4 = FUN_0c4cd894(iVar4);
    if (iVar4 == 0) {
      uVar8 = FUN_0c125c38(0x2cbb984c);
    }
    else {
      uVar8 = FUN_0c125c38(0x2cbb9838);
    }
    FUN_0c511f68(uVar7,uVar8);
    func_0x0c4c83f0(uVar7,&UNK_0c598285,7,param_2);
    FUN_0c988340(uVar7,0xf0005,&UNK_0c599f79,0);
    FUN_0c988340(uVar7,0xf001d,&UNK_0c599f79,0);
    sVar2 = FUN_0c4ba58c(5);
    iVar4 = FUN_0c4bacbc();
    if ((iVar4 == 0) && (sVar2 != 0x84)) {
      func_0x0c4c91b0(uVar7,1);
    }
    else {
      func_0x0c4c8960(uVar7,1);
    }
  }
  if ((cRam20114b94 != '\0') && (lVar12 = FUN_0c4ba58c(10), lVar12 == 6)) {
    uRam20114ba4 = FUN_0c511f2c(iVar3);
    FUN_0c511f48(uRam20114ba4,0x2cbb985c);
    uVar7 = uRam20114ba4;
    uVar8 = FUN_0c125c38(0x2cbb988c);
    FUN_0c511f68(uVar7,uVar8);
    func_0x0c4c8960(uRam20114ba4,1);
    func_0x0c4c83f0(uRam20114ba4,&UNK_0c59909d,0,param_2);
    FUN_0c988340(uRam20114ba4,0xf001f,&UNK_0c59c299,0);
    uRam20114ba0 = FUN_0c511f2c(iVar3);
    FUN_0c511f48(uRam20114ba0,0x2cbb98a8);
    uVar7 = uRam20114ba0;
    uVar8 = FUN_0c125c38(0x2cbb98d8);
    FUN_0c511f68(uVar7,uVar8);
    func_0x0c4c83f0(uRam20114ba0,&UNK_0c598f19,0,param_2);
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
    iRam20114ba8 = FUN_0c511f2c(iVar3);
    FUN_0c511f48(iRam20114ba8,0x2cbb98f4);
    iVar4 = iRam20114ba8;
    uVar7 = FUN_0c125c38(0x2cbb9920);
    FUN_0c511f68(iVar4,uVar7);
    func_0x0c4c91b0(iRam20114ba8,1);
    iVar4 = iRam20114ba8;
    if ((cRam20114b9c != '\0') && (iRam20114ba8 != 0)) {
      iVar6 = FUN_0c512028(iRam20114ba8);
      if (iVar6 != 0) {
        func_0x0c4c8e30(iVar6,0x66,0);
      }
      iVar6 = FUN_0c512034(iVar4);
      if (iVar6 != 0) {
        func_0x0c4c8e30(iVar6,0x66,0);
      }
      iVar4 = FUN_0c512040(iVar4);
      if (iVar4 != 0) {
        func_0x0c4c8e30(iVar4,0x66,0);
      }
    }
    func_0x0c4c83f0(iRam20114ba8,&UNK_0c599179,0,param_2);
    FUN_0c988340(iRam20114ba8,0xf0005,&UNK_0c59ce7d,0);
    FUN_0c988340(iRam20114ba8,0xf001d,&UNK_0c59ce7d,0);
    FUN_0c988340(iRam20114ba8,0xf0001,&UNK_0c59d945,0);
    uRam20114b8c = FUN_0c511f2c(iVar3);
    FUN_0c511f48(uRam20114b8c,0x2cbb9938);
    uVar7 = uRam20114b8c;
    uVar8 = FUN_0c125c38(0x2cbb9964);
    FUN_0c511f68(uVar7,uVar8);
    func_0x0c4c8960(uRam20114b8c,1);
    func_0x0c4c91b0(uRam20114b8c,2);
    uVar7 = FUN_0c512040(uRam20114b8c);
    func_0x0c4c8930(&uStack_80);
    uStack_5c = 0;
    uStack_58 = 0x80000000;
    uStack_54 = 0xe10;
    uStack_50 = 2000;
    uStack_3c = 0xffff;
    puStack_7c = &UNK_0c598349;
    uStack_80 = uVar7;
    func_0x0c4c7ce0(&uStack_80);
    uRam20114b88 = FUN_0c511f2c(iVar3);
    FUN_0c511f48(uRam20114b88,0x2cbb997c);
    uVar7 = uRam20114b88;
    uVar8 = FUN_0c125c38(0x2cbb99a8);
    FUN_0c511f68(uVar7,uVar8);
    func_0x0c4c8960(uRam20114b88,1);
    func_0x0c4c83f0(uRam20114b88,&UNK_0c598f5d,0,param_2);
    iVar4 = iRam20114ba8;
    uVar8 = uRam20114b8c;
    uVar7 = uRam20114b88;
    lVar12 = FUN_0c4ba58c(0);
    if (lVar12 != 0) {
      FUN_0c4dc49c(iVar4,uVar8,uVar7);
    }
  }
  if ((iVar5 != 0) && (lVar11 == 0)) {
    uVar7 = FUN_0c511f2c(iVar3);
    FUN_0c5cef7c(0);
    FUN_0c511f48(uVar7,0x2cbb99b8);
    uVar8 = FUN_0c125c38(0x2cbb99e8);
    FUN_0c511f68(uVar7,uVar8);
    func_0x0c4c83f0(uVar7,&UNK_0c598301,7,0);
  }
  if (iVar3 != 0) {
    FUN_0c4d9390(iVar3);
  }
  return;
}


