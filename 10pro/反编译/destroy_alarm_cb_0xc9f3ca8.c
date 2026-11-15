// destroy_alarm_cb @ 0xc9f3ca8  (FUN_0c3a2658)

void destroy_alarm_cb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c609598(param_2,0xffffffff);
  if (iVar1 != 0) {
    uVar2 = func_0x0c609a48(param_2,0xffffffff,0);
    func_0x0c98eeb4(param_1,uVar2);
    return;
  }
  func_0x0c60b8d8(param_2,0xffffffff,0x2ccb961c);
  return;
}


