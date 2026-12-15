// get_battery_present_5 @ 0xc832328  (thumb)

void get_battery_present_5(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c597210(param_1,1);
  if (iVar1 == 0) {
    uVar2 = 0x2cc23330;
  }
  else {
    iVar1 = func_0x0c597210(iVar1,0);
    if (iVar1 != 0) {
      iVar1 = func_0x0c597788();
      if (iVar1 == 0) {
        return;
      }
      (*(code *)0x1c05d545)();
      return;
    }
    uVar2 = 0x2cc782d4;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded798,uVar2);
  return;
}


