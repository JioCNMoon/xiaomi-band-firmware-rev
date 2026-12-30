// FUN_0c1089f0 @ 0xc1089f0  (thumb)

undefined4 FUN_0c1089f0(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c10889c(param_1,0xfff0b9d8,0x2c64bf19,param_4,param_4);
  FUN_0c10889c(param_1,0xffffffff,param_2);
  iVar1 = edit_cb(param_1,0xffffffff);
  FUN_0c0ffd16(param_1,0xfffffffd);
  if (iVar1 == 0) {
    update_bar_color(param_1,0x2c64bf20);
    uVar2 = 1;
  }
  else if (*param_3 == '*') {
    FUN_0c108770(param_1,1);
    uVar2 = 0;
  }
  else {
    update_bar_color(param_1,0x2c64bf20);
    uVar2 = 2;
  }
  return uVar2;
}


