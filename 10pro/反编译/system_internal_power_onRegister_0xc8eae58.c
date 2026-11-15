// system_internal_power_onRegister @ 0xc8eae58  (FUN_0c3a2658)

void system_internal_power_onRegister(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c2e139c();
  *param_1 = uVar1;
  func_0x0c2e8c14(uVar1,0,1);
  uVar1 = func_0x0c2e0d28(*param_1);
  param_1[1] = uVar1;
  func_0x0c2e17d8(uVar1,0);
  func_0x0c2e16fc(param_1[1],1);
  func_0x0c2e14f4(param_1[1],0);
  func_0x0c2e156c(param_1[1],2);
  func_0x0c2e1774(param_1[1],0);
  func_0x0c2e18a8(0x3f800000,param_1[1]);
  func_0x0c2e1a94(param_1[1]);
  func_0x0c2e1850(0,param_1[1]);
  func_0x0c2e1698(param_1[1],4);
  func_0x0c2e15d0(param_1[1],0);
  return;
}


