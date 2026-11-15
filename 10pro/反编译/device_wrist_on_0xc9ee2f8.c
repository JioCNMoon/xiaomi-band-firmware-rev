// device_wrist_on @ 0xc9ee2f8  (FUN_0c3a2658)

void device_wrist_on(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c609608();
  if (iVar1 == 0) {
    iVar1 = func_0x0c609598(param_1,param_2);
    if (iVar1 != 0) {
      func_0x0c609a48(param_1,param_2,0);
      return;
    }
  }
  else {
    func_0x0c609bd8(param_1,param_2);
  }
  return;
}


