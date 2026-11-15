// data_manager_task @ 0xc38cf68  (thumb)

void data_manager_task(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c434c78(param_2,0x2c65cac2);
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = func_0x0c434c78(param_2,0x2c7a2240);
    if (iVar1 != 0) {
      func_0x0c398e48(1,0x2c742798,0x2c743a25,param_2);
      return;
    }
    uVar2 = 1;
  }
  func_0x0c1d205c(*(undefined4 *)(param_1 + 0x240),uVar2);
  return;
}


