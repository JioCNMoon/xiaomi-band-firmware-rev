// FUN_0c5f6f20 @ 0xc5f6f20  (thumb)

int FUN_0c5f6f20(int param_1,int param_2,int param_3,int param_4,int param_5,byte param_6,
                byte param_7)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  undefined3 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  if (0xd < param_7) {
    func_0x0c596c78(2,0x2cc44ce8,0x9a,0x2cdc44ac,0x2cc44d30,param_7);
    return param_1;
  }
  func_0x0c596960(0);
  if (param_2 != 0) {
    uVar7 = FUN_0c87f110(param_1);
    *(undefined4 *)(param_1 + 0x34) = uVar7;
    func_0x0c597338(0);
    func_0x0c597238(*(undefined4 *)(param_1 + 0x34),0);
    FUN_0c87f12c(*(undefined4 *)(param_1 + 0x34),param_2);
    func_0x0c597338(1);
    func_0x0c596038(*(undefined4 *)(param_1 + 0x34));
  }
  *(byte *)(param_1 + 0x60) = param_7;
  switch(param_7) {
  case 1:
    iVar13 = func_0x0c595fc8(0x2cdc4510,param_1);
    func_0x0c596460();
    *(int *)(param_1 + 0x54) = iVar13;
    break;
  case 2:
    uVar7 = func_0x0c595fc8(0x2cdc44ec,param_1);
    func_0x0c596460();
    *(undefined4 *)(param_1 + 0x54) = uVar7;
    FUN_0c88e574(uVar7,1);
    iVar13 = *(int *)(param_1 + 0x54);
    break;
  case 3:
    uVar7 = func_0x0c5965a8(param_1);
    *(undefined4 *)(param_1 + 0x54) = uVar7;
    func_0x0c5963e8(uVar7,0x2cc44d74);
    cVar5 = func_0x0c596100(*(undefined4 *)(param_1 + 0x54),0,0x27);
    if (cVar5 != '\x01') goto LAB_0c5f6fca;
    func_0x0c596300(*(undefined4 *)(param_1 + 0x54),0x708);
    iVar13 = *(int *)(param_1 + 0x54);
    break;
  case 5:
    uVar7 = func_0x0c595fc8(0x2cdc44ec,param_1);
    func_0x0c596460();
    *(undefined4 *)(param_1 + 0x54) = uVar7;
    FUN_0c88e584(uVar7,0x2cc44d4c);
    iVar13 = *(int *)(param_1 + 0x54);
    break;
  case 6:
    uVar7 = func_0x0c5965a8(param_1);
    *(undefined4 *)(param_1 + 0x54) = uVar7;
    func_0x0c5963e8(uVar7,0x2cc44dc8);
    iVar13 = *(int *)(param_1 + 0x54);
    break;
  case 7:
    uVar7 = func_0x0c5965a8(param_1);
    *(undefined4 *)(param_1 + 0x54) = uVar7;
    func_0x0c5963e8(uVar7,0x2cc44df0);
    iVar13 = *(int *)(param_1 + 0x54);
    break;
  case 8:
    uVar7 = func_0x0c5965a8(param_1);
    *(undefined4 *)(param_1 + 0x54) = uVar7;
    func_0x0c5963e8(uVar7,0x2cc44e18);
    iVar13 = *(int *)(param_1 + 0x54);
    break;
  case 10:
    uVar7 = func_0x0c5965a8(param_1);
    *(undefined4 *)(param_1 + 0x54) = uVar7;
    func_0x0c5963e8(uVar7,0x2cc44e44);
    iVar13 = *(int *)(param_1 + 0x54);
    break;
  case 0xb:
    iVar13 = func_0x0c595fc8(0x2cdc44c8,param_1);
    func_0x0c596460();
    *(int *)(param_1 + 0x54) = iVar13;
    break;
  case 0xc:
    uVar7 = func_0x0c595fc8(0x2cdc44ec,param_1);
    func_0x0c596460();
    *(undefined4 *)(param_1 + 0x54) = uVar7;
    uVar7 = func_0x0c5965a8(uVar7);
    func_0x0c5963e8(uVar7,0x2cc44d9c);
    cVar5 = func_0x0c596100(uVar7,0,0x27);
    if (cVar5 == '\x01') {
      func_0x0c596300(uVar7,0x708);
    }
    func_0x0c596ac8(uVar7,*(undefined4 *)(param_1 + 0x54),9,0,0);
    iVar13 = *(int *)(param_1 + 0x54);
    break;
  case 0xd:
    uVar7 = func_0x0c5965a8(param_1);
    *(undefined4 *)(param_1 + 0x54) = uVar7;
    func_0x0c5963e8(uVar7,0x2cc44e68);
  default:
LAB_0c5f6fca:
    iVar13 = *(int *)(param_1 + 0x54);
  }
  if (iVar13 != 0) {
    bVar2 = func_0x0c5965c0(iVar13);
    if (param_6 == 0) {
      func_0x0c596678(*(undefined4 *)(param_1 + 0x54),2);
      func_0x0c595f40(*(undefined4 *)(param_1 + 0x54),1);
    }
    else {
      func_0x0c596678(*(undefined4 *)(param_1 + 0x54),3);
    }
    if ((*(byte *)(param_1 + 0x60) == 5) || (*(byte *)(param_1 + 0x60) - 1 < 2)) {
      if (param_6 == (bVar2 & 1)) goto LAB_0c5f7008;
      func_0x0c596a48(*(undefined4 *)(param_1 + 0x54),0x21,0);
    }
  }
  if ((0 < param_5) && (*(char *)(param_1 + 0x60) == '\x03')) {
    uVar7 = func_0x0c597170(param_1);
    *(undefined4 *)(param_1 + 0x58) = uVar7;
    func_0x0c597338(0);
    uVar7 = func_0x0c596100(param_1,0xa0000,0x5a);
    uVar3 = func_0x0c596100(param_1,0xa0000,0x59);
    uVar8 = func_0x0c596100(param_1,0xa0000,0x58);
    func_0x0c595d58(*(undefined4 *)(param_1 + 0x58),uVar7,0);
    func_0x0c596868(*(undefined4 *)(param_1 + 0x58),uVar3,0);
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x58),uVar8,0);
    func_0x0c595b38(*(undefined4 *)(param_1 + 0x58),3,0);
    func_0x0c5973b8(*(undefined4 *)(param_1 + 0x58),0x2cc8e008,param_5);
    func_0x0c597338(1);
  }
LAB_0c5f7008:
  if (*(char *)(param_1 + 0x67) == '\0') {
    FUN_0c5f6a14(param_1);
  }
  uVar7 = func_0x0c595bb0(param_1);
  func_0x0c597338(0);
  func_0x0c596038(uVar7);
  func_0x0c5975c0(uVar7,0);
  func_0x0c595bc8(uVar7,0);
  func_0x0c596568(uVar7,0);
  func_0x0c595d88(uVar7,0);
  func_0x0c5964b8(uVar7,2);
  func_0x0c5964b8(uVar7,0x10);
  func_0x0c596f60(uVar7,0);
  func_0x0c597288(uVar7,0);
  func_0x0c597338(1);
  *(undefined4 *)(param_1 + 0x38) = uVar7;
  iVar13 = func_0x0c596100(param_1,0x90000,0x5a);
  uVar3 = func_0x0c596100(param_1,0x90000,0x59);
  uVar7 = func_0x0c596100(param_1,0x90000,0x5c);
  if (param_3 != 0) {
    if (param_4 == 0) {
      if (*(char *)(param_1 + 0x62) == '\0') {
        uVar8 = func_0x0c597170(*(undefined4 *)(param_1 + 0x38));
      }
      else {
        uVar8 = FUN_0c89d658();
      }
      *(undefined4 *)(param_1 + 0x3c) = uVar8;
      func_0x0c597338(0);
      func_0x0c595d58(*(undefined4 *)(param_1 + 0x3c),iVar13,0);
      func_0x0c596868(*(undefined4 *)(param_1 + 0x3c),uVar3,0);
      func_0x0c597100(*(undefined4 *)(param_1 + 0x3c),uVar7,0);
      func_0x0c5964c0(*(undefined4 *)(param_1 + 0x3c),0x20000064);
      func_0x0c597290(*(undefined4 *)(param_1 + 0x3c),1,0);
      func_0x0c595c20(*(undefined4 *)(param_1 + 0x3c),param_3);
      func_0x0c597338(1);
    }
    else {
      uVar8 = func_0x0c596100(param_1,0xa0000,0x5a);
      uVar4 = func_0x0c596100(param_1,0xa0000,0x59);
      uVar6 = func_0x0c596100(param_1,0xa0000,0x58);
      uVar9 = func_0x0c596100(param_1,0xa0000,0x5c);
      if (*(char *)(param_1 + 0x62) == '\0') {
        uVar10 = func_0x0c597170(*(undefined4 *)(param_1 + 0x38));
      }
      else {
        uVar10 = FUN_0c89d658();
      }
      *(undefined4 *)(param_1 + 0x3c) = uVar10;
      if (*(char *)(param_1 + 99) == '\0') {
        uVar10 = func_0x0c597170(*(undefined4 *)(param_1 + 0x38));
      }
      else {
        uVar10 = FUN_0c89d658();
      }
      *(undefined4 *)(param_1 + 0x40) = uVar10;
      func_0x0c597338(0);
      func_0x0c595d58(*(undefined4 *)(param_1 + 0x3c),iVar13,0);
      func_0x0c596868(*(undefined4 *)(param_1 + 0x3c),uVar3,0);
      func_0x0c595d58(*(undefined4 *)(param_1 + 0x40),uVar8,0);
      func_0x0c596868(*(undefined4 *)(param_1 + 0x40),uVar4,0);
      func_0x0c5966a0(*(undefined4 *)(param_1 + 0x40),uVar6,0);
      func_0x0c597100(*(undefined4 *)(param_1 + 0x3c),uVar7,0);
      func_0x0c597100(*(undefined4 *)(param_1 + 0x40),uVar9,0);
      func_0x0c5964c0(*(undefined4 *)(param_1 + 0x3c),0x20000064);
      func_0x0c5964c0(*(undefined4 *)(param_1 + 0x40),0x20000064);
      func_0x0c595c20(*(undefined4 *)(param_1 + 0x3c),param_3);
      func_0x0c595c20(*(undefined4 *)(param_1 + 0x40),param_4);
      func_0x0c597290(*(undefined4 *)(param_1 + 0x3c),1,0);
      func_0x0c597338(1);
    }
  }
  if (*(char *)(param_1 + 0x66) == '\0') {
    iVar12 = *(int *)(param_1 + 0x3c);
    if (iVar12 != 0) {
      cVar5 = *(char *)(param_1 + 100);
      cVar1 = *(char *)(param_1 + 0x62);
      iVar11 = func_0x0c596100(iVar12,0,0x5a);
      func_0x0c596670(iVar12,*(undefined4 *)(iVar11 + 0xc));
      if (cVar5 == '\0') {
        func_0x0c596ca0(iVar12,1);
      }
      else {
        uVar7 = func_0x0c597418(0x3e);
        func_0x0c5966e0(iVar12,uVar7,0);
        FUN_0c90948c(iVar12);
      }
      if (cVar1 != '\0') {
        FUN_0c89d674(iVar12);
      }
    }
    iVar12 = *(int *)(param_1 + 0x40);
    if (iVar12 != 0) {
      cVar5 = *(char *)(param_1 + 100);
      cVar1 = *(char *)(param_1 + 99);
      iVar11 = func_0x0c596100(iVar12,0,0x5a);
      func_0x0c596670(iVar12,*(undefined4 *)(iVar11 + 0xc));
      if (cVar5 == '\0') {
        func_0x0c596ca0(iVar12,1);
      }
      else {
        uVar7 = func_0x0c597418(0x3e);
        func_0x0c5966e0(iVar12,uVar7,0);
        FUN_0c90948c(iVar12);
      }
      if (cVar1 != '\0') {
        FUN_0c89d674(iVar12);
      }
      func_0x0c597290(*(undefined4 *)(param_1 + 0x40),1,0,*(int *)(iVar13 + 0xc) + 2);
    }
    FUN_0c5f6aa4(param_1);
  }
  else {
    FUN_0c5f6c70(param_1);
  }
  func_0x0c596960(0,1);
  func_0x0c596820(param_1);
  return param_1;
}


