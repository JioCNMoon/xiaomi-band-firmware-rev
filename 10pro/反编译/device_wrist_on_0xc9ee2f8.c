// device_wrist_on @ 0xc9ee2f8  (thumb)

void device_wrist_on(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c609608();
  if (iVar1 == 0) {
    iVar1 = FUN_0c609598(param_1,param_2);
    if (iVar1 != 0) {
      FUN_0c609a48(param_1,param_2,0);
      return;
    }
  }
  else {
    FUN_0c609bd8(param_1,param_2);
  }
  return;
}


