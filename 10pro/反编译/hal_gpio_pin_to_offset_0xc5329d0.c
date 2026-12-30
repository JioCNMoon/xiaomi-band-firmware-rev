// hal_gpio_pin_to_offset @ 0xc5329d0  (thumb)

void hal_gpio_pin_to_offset(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = param_1;
  iVar4 = param_2;
  FUN_0c130d20(6,0x2cbcbed0,0x2cbcb09c,0x2cd2efc0,param_1,param_2);
  if (param_2 != 2) {
    iVar2 = FUN_0c9d5b40();
    if (iVar2 != 0) {
      FUN_0c9d5db8(iVar2 + 8);
      FUN_0c9d5d38(iVar2 + 8);
    }
    if (iRam20119774 != 0) {
      FUN_0c9d630c();
      FUN_0c9d6574(iRam20119774);
      FUN_0c9d69a0(iRam20119774);
      FUN_0c9d69c8(iRam20119774);
    }
    iVar2 = FUN_0c3fe54c();
    if (iVar2 != 1) {
      return;
    }
    if (param_1 == 1) {
      FUN_0c9d61d4(0);
      FUN_0c9b6d74();
    }
    if (param_2 == 1) {
      iVar2 = FUN_0c3ff490();
      if (iVar2 == 0) {
        uVar3 = FUN_0c9b6d5c();
        __magic();
        FUN_0c9d5fd0(uVar3);
        uRam20119764 = 1;
        cubicIn(0x2cbcbf88);
      }
    }
    else if (param_2 != 0) {
      return;
    }
    BoardInit(1);
    iVar2 = FUN_0c31ae94(0x2cb87134,0);
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cbcbf94,0x2cbcb09c,0x2cd2efc0);
      iVar2 = FUN_0c21bd2c(0x20119780);
      if (iVar2 == 0) {
        FUN_0c130d20(6,0x2cbcbfb4,0x2cbcb09c,0x2cd2efc0);
        FUN_0c223b84(0x20119780,&UNK_0c5f27fd,1000,0,1000,0);
      }
      else {
        FUN_0c130d20(6,0x2cbcbfe0,0x2cbcb09c,0x2cd2efc0);
        FUN_0c223d1c(0x20119780);
      }
    }
    return;
  }
  iVar1 = FUN_0c3fe54c();
  if (iVar1 != 1) {
    return;
  }
  if (param_1 == 1) {
    FUN_0c9d61d4(0);
    FUN_0c9b6d74();
  }
  FUN_0c130d20(6,0x2cbcbefc,0x2cbcb09c,0x2cd2efc0,iVar2,iVar4);
  iVar2 = FUN_0c21bd2c(0x20119780);
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cbcbf2c,0x2cbcb09c,0x2cd2efc0);
    FUN_0c2239dc(0x20119780);
  }
  iVar2 = get_pos();
  if (iVar2 == 0) {
    return;
  }
  FUN_0c130d20(6,0x2cbcbf58,0x2cbcb09c,0x2cd2efc0);
  FUN_0c981584(0x2201,2,1);
  return;
}


