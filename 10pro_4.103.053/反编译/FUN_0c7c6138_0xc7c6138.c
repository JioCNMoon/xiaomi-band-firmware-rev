// FUN_0c7c6138 @ 0xc7c6138  (thumb)

int FUN_0c7c6138(undefined4 param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_60 [64];
  
  if (param_2 == (short *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9e140,0x2cca1904,0x2cde608c);
    return 0;
  }
  func_0x0c596e18(auStack_60,0,0x40);
  uVar4 = *(undefined4 *)(param_2 + 2);
  if (*param_2 == 5) {
    uVar5 = 0x2ccef414;
    uVar3 = uVar4;
  }
  else {
    uVar5 = FUN_0c7a0e3c(0,uVar4,0xc);
    uVar3 = *(undefined4 *)(param_2 + 2);
  }
  switch(uVar3) {
  case 6:
    uVar6 = *(uint *)(param_2 + 0xc);
    iVar1 = func_0x0c597170(param_1);
    FUN_0c909364(iVar1,0x20119cb0,0xff,0);
    uVar3 = 1;
    break;
  case 7:
    uVar6 = *(uint *)(param_2 + 0xe);
    iVar1 = func_0x0c597170(param_1);
    uVar3 = FUN_0c909348(0x2011a178);
    func_0x0c595d58(iVar1,uVar3,0);
    uVar3 = 0;
    break;
  case 8:
    uVar6 = *(uint *)(param_2 + 0x10);
    iVar1 = FUN_0c88ee44(param_1);
    uVar3 = 0;
    break;
  case 9:
    uVar6 = (uint)*(byte *)(param_2 + 0x12);
    iVar1 = FUN_0c7ac5ac(param_1);
    iVar2 = FUN_0c7ac9cc();
    if (iVar2 != 0) {
      uVar3 = FUN_0c909348(0x20119cec);
      func_0x0c595d58(iVar2,uVar3,0);
      FUN_0c7ae58c(iVar2);
    }
    FUN_0c7ac6d4(iVar1,uVar5);
    iVar7 = *(int *)(param_2 + 2);
    iVar2 = func_0x0c597210(iVar1,0);
    if ((iVar2 != 0) && (iVar7 == 9)) {
      uVar3 = FUN_0c909348(0x20119cec);
      func_0x0c595d58(iVar2,uVar3,0);
    }
    iVar2 = FUN_0c7ac9ec(iVar1);
    if (iVar2 == 0) {
      return iVar1;
    }
    func_0x0c5963e8(iVar2,0x2cc9a8d8);
    uVar3 = 1;
    break;
  case 10:
    uVar6 = (uint)*(byte *)(param_2 + 0x12);
    iVar1 = FUN_0c88ee44(param_1);
    uVar3 = 1;
    break;
  default:
    goto LAB_0c7c6186;
  case 0xc:
    uVar6 = *(uint *)(param_2 + 10);
    iVar1 = FUN_0c7c47d0(param_1,uVar6);
    uVar3 = 0;
    break;
  case 0xd:
    uVar6 = *(uint *)(param_2 + 0xc);
    iVar1 = FUN_0c88ee44(param_1);
    uVar3 = 1;
  }
  if (iVar1 != 0) {
    FUN_0c7c5bd4(uVar6,uVar4,auStack_60,uVar3);
    switch(*(undefined4 *)(param_2 + 2)) {
    case 8:
      uVar4 = FUN_0c909348(0x20119cec);
      FUN_0c88eedc(iVar1,uVar4,auStack_60);
      uVar4 = FUN_0c909348(0x20119ea8);
      uVar3 = FUN_0ca41974(0x2cc8fd18);
      FUN_0c88eedc(iVar1,uVar4,uVar3);
      FUN_0c7c60a0(iVar1,0xa0,0);
      return iVar1;
    case 10:
      uVar4 = FUN_0c909348(0x20119e6c);
      FUN_0c88eedc(iVar1,uVar4,auStack_60);
      FUN_0c88eeac(iVar1,0,0xff2750);
      uVar4 = FUN_0c909348(0x20119e6c);
      uVar3 = FUN_0ca41974(0x2cc95734);
      FUN_0c88eedc(iVar1,uVar4,0x2cbf3794,uVar3);
      FUN_0c88eeac(iVar1,1,0xff2750);
      return iVar1;
    case 0xc:
      return iVar1;
    case 0xd:
      uVar4 = FUN_0c909348(0x20119cec);
      FUN_0c88eedc(iVar1,uVar4,auStack_60);
      uVar4 = FUN_0c909348(0x2011a124);
      uVar3 = FUN_0ca41974(0x2cc9c808);
      FUN_0c88eedc(iVar1,uVar4,uVar3);
      FUN_0c7c60a0(iVar1,0xa0,0,4);
      return iVar1;
    }
    iVar2 = func_0x0c596e28(iVar1,0x2cd87834);
    if (iVar2 != 0) {
      func_0x0c595c20(iVar1,auStack_60);
      return iVar1;
    }
    iVar2 = func_0x0c596e28(iVar1,0x2cde4588);
    if (iVar2 == 0) {
      return iVar1;
    }
    FUN_0c7ac6bc(iVar1,auStack_60);
    uVar4 = FUN_0c7abda4(iVar1);
    uVar3 = FUN_0c7ac9ec(iVar1);
    if (*(int *)(param_2 + 2) == 10) {
      func_0x0c596ac8(uVar3,uVar4,0x13,0x14,0x24);
      return iVar1;
    }
    if (*(int *)(param_2 + 2) == 9) {
      uVar5 = 0xf;
    }
    else {
      uVar5 = 0x10;
    }
    func_0x0c596ac8(uVar3,uVar4,0x13,6,uVar5);
    return iVar1;
  }
LAB_0c7c6186:
  FUN_0ca4ef40(4,0,0x2cc9e158,0x2cca1904,0x2cde608c,uVar4);
  return 0;
}


