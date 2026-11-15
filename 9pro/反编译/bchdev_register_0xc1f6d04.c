// bchdev_register @ 0xc1f6d04  (thumb)

void bchdev_register(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  func_0x0c1c2f4a(param_2,0,0,param_4,param_4);
  func_0x0c1c2faa(param_2,0);
  FUN_0c1f0074(param_2,0);
  func_0x0c434f40(param_2,0);
  func_0x0c1c2f2a(param_2,0);
  func_0x0c1c96c0(param_2,4);
  func_0x0c1c96dc(param_2,0,0);
  func_0x0c1bbaba(param_2,2);
  uVar1 = FUN_0c1debbc(param_2);
  *(undefined4 *)(param_2 + 0x24) = uVar1;
  uVar1 = FUN_0c1debbc(param_2);
  uVar2 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  vibrate_custom_timer_cb(uVar2,0x2c62996e);
  get_connect_state(uVar2,0);
  func_0x0c1baf58(uVar2,0x27d1);
  func_0x0c1c305a(uVar2,0x2c681730,0);
  uVar1 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar2,uVar1,0);
  func_0x0c1bbaba(uVar2,2);
  uVar2 = *(undefined4 *)(param_2 + 0x28);
  get_connect_state(uVar2,0);
  func_0x0c1baf58(uVar2,0x27d1);
  func_0x0c1c305a(uVar2,0x2c681730,0);
  uVar1 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar2,uVar1,0);
  func_0x0c1bbaba(uVar2,2);
  FUN_0c1f6b2c(param_2);
  return;
}


