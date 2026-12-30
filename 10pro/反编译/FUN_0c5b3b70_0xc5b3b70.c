// FUN_0c5b3b70 @ 0xc5b3b70  (thumb)

void FUN_0c5b3b70(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8628(uVar1,0x114,0x32);
  clear_data(uVar1,0);
  func_0x0c4c9490(uVar1,param_2[2]);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8bf8(uVar1,3);
  func_0x0c4c9188(uVar1,2,0,0x1e);
  uVar1 = func_0x0c4c8f30(param_1);
  func_0x0c4c8628(uVar1,0x15e,0x2a);
  CheckRegAddr(uVar1,0);
  func_0x0c4c8da0(uVar1,0xff,0);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x470000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x88ff);
  func_0x0c4c8a70(uVar1,uStack_1c,0);
  uVar2 = FUN_0c125c38(0x2cbeca14);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8bf8(uVar1,3);
  func_0x0c4c9188(uVar1,2,0,0x55);
  FUN_0c5b0a08(param_1,param_2,1);
  iVar3 = param_2[9];
  if (iVar3 - 2U < 8) {
    FUN_0c130d20(3,0x2cbeca24,0x2cbe9948,0x2cd3f924);
  }
  else if ((iVar3 - 0xbU < 0x45) || (iVar3 - 0x65U < 9)) {
    uVar1 = func_0x0c4c8f30(param_1);
    func_0x0c4c8628(uVar1,0x200007d1,0x25);
    FUN_0c3ff898(uVar1,0x2010cef8,0xff,0);
    func_0x0c4c9188(uVar1,2,0,0x163);
    uVar2 = FUN_0c125c38(0x2cbec974);
    func_0x0c4c9490(uVar1,uVar2);
    uVar1 = func_0x0c4c8f30(param_1);
    func_0x0c4c8628(uVar1,0x200007d1,0x55);
    FUN_0c3ff898(uVar1,0x2010cf88,0xff,0);
    if (param_2[9] - 0x65U < 9) {
      uVar2 = FUN_0c67e40c(param_2[4],param_2[5]);
      func_0x0c4c8d60(uVar1,0x2cbbd668,uVar2);
    }
    else {
      func_0x0c4c8d60(uVar1,0x2cc1ff78,param_2[4],param_2[5]);
    }
    func_0x0c4c9188(uVar1,2,0,0x181);
    if ((*param_2 == 0) || (iVar3 = func_0x0c4c9518(0x2cbeca48), iVar3 != 0)) {
      iVar3 = FUN_0c67e390(param_2[4],param_2[5],0,0x40240000);
    }
    else {
      iVar3 = FUN_0c67e390(param_2[4],param_2[5],0,0x40590000);
    }
    if (iVar3 != 0) {
      uVar1 = func_0x0c4c8f30(param_1);
      func_0x0c4c8628(uVar1,0x200007d1,0x20);
      FUN_0c3ff898(uVar1,0x2010cee0,0xff,0);
      uStack_20 = CONCAT13(uStack_20._3_1_,0xff0000);
      uStack_20 = CONCAT22(uStack_20._2_2_,0xa900);
      func_0x0c4c8a70(uVar1,uStack_20,0);
      func_0x0c4c9188(uVar1,2,0,0x13b);
      uVar2 = FUN_0c125c38(0x2cbeca5c);
      func_0x0c4c9490(uVar1,uVar2);
    }
  }
  if ((iRam2012003c != 0) && (iVar3 = func_0x0c4c81c0(iRam2012003c,1), iVar3 != 0)) {
    func_0x0c4c91b0(iRam2012003c,1);
  }
  if ((iRam20120038 != 0) && (iVar3 = func_0x0c4c81c0(iRam20120038,1), iVar3 != 0)) {
    func_0x0c4c91b0(iRam20120038,1);
    return;
  }
  return;
}


