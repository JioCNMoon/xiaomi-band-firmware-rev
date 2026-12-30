// FUN_0c1f6c06 @ 0xc1f6c06  (thumb)

void FUN_0c1f6c06(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0x24);
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x28);
  }
  vibrate_custom_timer_cb(*puVar1,param_3);
  FUN_0c1f6b2c(param_1);
  FUN_0c1bb38a(param_1);
  return;
}


