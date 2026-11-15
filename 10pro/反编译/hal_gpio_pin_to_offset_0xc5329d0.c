// hal_gpio_pin_to_offset @ 0xc5329d0  (FUN_0c3a2658)

void hal_gpio_pin_to_offset(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = param_1;
  iVar4 = param_2;
  func_0x0c130d20(6,0x2cbcbed0,0x2cbcb09c,0x2cd2efc0,param_1,param_2);
  if (param_2 != 2) {
    iVar2 = func_0x0c9d5b40();
    if (iVar2 != 0) {
      func_0x0c9d5db8(iVar2 + 8);
      func_0x0c9d5d38(iVar2 + 8);
    }
    if (iRam20119774 != 0) {
      func_0x0c9d630c();
      func_0x0c9d6574(iRam20119774);
      func_0x0c9d69a0(iRam20119774);
      func_0x0c9d69c8(iRam20119774);
    }
    iVar2 = func_0x0c3fe54c();
    if (iVar2 != 1) {
      return;
    }
    if (param_1 == 1) {
      func_0x0c9d61d4(0);
      func_0x0c9b6d74();
    }
    if (param_2 == 1) {
      iVar2 = func_0x0c3ff490();
      if (iVar2 == 0) {
        uVar3 = func_0x0c9b6d5c();
        func_0x0c53c818();
        func_0x0c9d5fd0(uVar3);
        uRam20119764 = 1;
        func_0x0c9b3290(0x2cbcbf88);
      }
    }
    else if (param_2 != 0) {
      return;
    }
    func_0x0c402dcc(1);
    iVar2 = func_0x0c31ae94(0x2cb87134,0);
    if (iVar2 != 0) {
      func_0x0c130d20(6,0x2cbcbf94,0x2cbcb09c,0x2cd2efc0);
      iVar2 = func_0x0c21bd2c(0x20119780);
      if (iVar2 == 0) {
        func_0x0c130d20(6,0x2cbcbfb4,0x2cbcb09c,0x2cd2efc0);
        func_0x0c223b84(0x20119780,&UNK_0c5f27fd,1000,0,1000,0);
      }
      else {
        func_0x0c130d20(6,0x2cbcbfe0,0x2cbcb09c,0x2cd2efc0);
        func_0x0c223d1c(0x20119780);
      }
    }
    return;
  }
  iVar1 = func_0x0c3fe54c();
  if (iVar1 != 1) {
    return;
  }
  if (param_1 == 1) {
    func_0x0c9d61d4(0);
    func_0x0c9b6d74();
  }
  func_0x0c130d20(6,0x2cbcbefc,0x2cbcb09c,0x2cd2efc0,iVar2,iVar4);
  iVar2 = func_0x0c21bd2c(0x20119780);
  if (iVar2 != 0) {
    func_0x0c130d20(6,0x2cbcbf2c,0x2cbcb09c,0x2cd2efc0);
    func_0x0c2239dc(0x20119780);
  }
  iVar2 = func_0x0c3ff560();
  if (iVar2 == 0) {
    return;
  }
  func_0x0c130d20(6,0x2cbcbf58,0x2cbcb09c,0x2cd2efc0);
  func_0x0c981584(0x2201,2,1);
  return;
}


