// FUN_0c5b5110 @ 0xc5b5110  (thumb)

void FUN_0c5b5110(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_34;
  
  FUN_0c130d20(6,0x2cbecd5c,0x2cbecd1c,0x2cd3fac8,param_2);
  uRam2012010c = param_1;
  if (param_2 == 0xff) {
    func_0x0c4c8960(param_1,0x10);
    func_0x0c4c84c8(param_1,0xc);
    iVar2 = func_0x0c4c8d58(param_1,0);
    if (iVar2 == 0) {
      uVar1 = 0x2cbecd80;
    }
    else {
      func_0x0c4c7fa0(iVar2,0x2cbbdca8);
      func_0x0c4c9188(iVar2,2,0,0x6d);
      iVar2 = func_0x0c4c8f30(param_1);
      if (iVar2 == 0) {
        uVar1 = 0x2cbecd8c;
      }
      else {
        func_0x0c4c8420(iVar2,0x130);
        EsdRegExpected(iVar2,0);
        func_0x0c4c8830(iVar2,2,0);
        uVar1 = FUN_0c125c38(0x2cbecda0);
        func_0x0c4c9490(iVar2,uVar1);
        func_0x0c4c8bf8(iVar2,0);
        func_0x0c4c9188(iVar2,2,0,0x106);
        func_0x0c4c8a70(iVar2,0xffffff,0);
        iVar4 = func_0x0c4c8f30(param_1);
        if (iVar4 != 0) {
          func_0x0c4c8420(iVar4,0x144);
          CheckRegAddr(iVar4,0);
          FUN_0c3ff898(iVar4,0x2010ce2c,0xe5,0);
          func_0x0c4c8830(iVar4,2,0);
          uVar1 = FUN_0c125c38(0x2cbecdcc);
          func_0x0c4c9490(iVar4,uVar1);
          func_0x0c4c8bf8(iVar4,0);
          func_0x0c4c8ef0(iVar4,iVar2,0xe,0,4);
          uStack_88 = CONCAT13(uStack_88._3_1_,0xffffff);
          func_0x0c4c8a70(iVar4,uStack_88,0);
          return;
        }
        uVar1 = 0x2cbecdb8;
      }
    }
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3fac8,uVar1);
    return;
  }
  uVar1 = FUN_0c125c38(0x2cbec4c0);
  bVar5 = false;
  FUN_0c40a6c4(param_1,uVar1,0,0,0);
  uVar1 = func_0x0c4c8f30(uRam2012010c);
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  ROW_REVERSE(&uStack_88);
  iVar2 = func_0x0c4c9518(&uStack_88,0x2cb86344);
  if (((iVar2 == 0) || (iVar2 = func_0x0c4c9518(&uStack_88,0x2cb8634c), iVar2 == 0)) ||
     (iVar2 = func_0x0c4c9518(&uStack_88,0x2cb8633c), iVar2 == 0)) {
    if (param_2 != 4) goto LAB_0c5b522e;
    func_0x0c4c8628(uVar1,0xfa,0x50);
    bVar5 = true;
  }
  else {
    if (param_2 != 4) {
LAB_0c5b522e:
      func_0x0c4c8628(uVar1,0xfa,0x50);
      binary_parse_get_sprite(uVar1,0);
      func_0x0c4c8830(uVar1,2,0);
      uStack_8c = CONCAT13(uStack_8c._3_1_,0x999999);
      func_0x0c4c8a70(uVar1,uStack_8c,0);
      switch(param_2) {
      case 0:
        uVar3 = FUN_0c125c38(0x2cbecdec);
        func_0x0c4c9490(uVar1,uVar3);
        break;
      case 1:
        uVar3 = FUN_0c125c38(0x2cbecddc);
        func_0x0c4c9490(uVar1,uVar3);
        break;
      case 3:
        uVar3 = FUN_0c125c38(0x2cbecdf8);
        func_0x0c4c9490(uVar1,uVar3);
      }
      func_0x0c4c9188(uVar1,2,0,0x10e);
      uVar1 = FUN_0c988bb4(uRam2012010c);
      FUN_0c988bd0(uVar1,0x2cbece10);
      func_0x0c4c9188(uVar1,2,0,0xbe);
      func_0x0c4c8930(&uStack_78);
      uStack_54 = 0;
      uStack_50 = 0x80000000;
      uStack_4c = 0xe10;
      puStack_74 = &UNK_0c675105;
      uStack_48 = 2000;
      uStack_34 = 0xffff;
      uStack_78 = uVar1;
      func_0x0c4c7ce0(&uStack_78);
      return;
    }
    func_0x0c4c8628(uVar1,0x130,0x200007d1);
  }
  binary_parse_get_sprite(uVar1,0);
  func_0x0c4c8830(uVar1,2,0);
  uStack_8c = CONCAT13(uStack_8c._3_1_,0x990000);
  uStack_8c = CONCAT22(uStack_8c._2_2_,0x9999);
  func_0x0c4c8a70(uVar1,uStack_8c,0);
  uVar3 = FUN_0c125c38(0x2cbece34);
  func_0x0c4c9490(uVar1,uVar3);
  func_0x0c4c8bf8(uVar1,0);
  uStack_78 = CONCAT13(uStack_78._3_1_,0xffffff);
  func_0x0c4c8a70(uVar1,uStack_78,0);
  func_0x0c4c9188(uVar1,2,0,0x14d);
  uVar1 = FUN_0c988bb4(uRam2012010c);
  FUN_0c988bd0(uVar1,0x2cbece4c);
  if (bVar5) {
    func_0x0c4c9188(uVar1,2,0,0x77);
    return;
  }
  func_0x0c4c9188(uVar1,2,0,0x8e);
  return;
}


