// FUN_0c1084a0 @ 0xc1084a0  (thumb)

undefined4 FUN_0c1084a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c0ffea4(param_1,1,param_3,param_4,param_4);
  if (iVar1 == 3) {
    iVar1 = FUN_0c0ffef0();
    uVar2 = 0x2c64be58;
    if (iVar1 != 0) {
      uVar2 = 0x2c64bed5;
    }
    update_bar_color(param_1,uVar2);
  }
  else {
    FUN_0c10541c(param_1,1);
    FUN_0c106ea8(param_1);
  }
  return 1;
}


