// FUN_0c23fb20 @ 0xc23fb20  (thumb)

void FUN_0c23fb20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uRam200cc19c = param_2;
  FUN_0c3be6bc(param_2,1);
  uVar1 = FUN_0c0645e0(0x2c6a8dd5);
  uVar1 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_2,uVar1,1,0,0);
  FUN_0c1bafe2(uVar1,2,0,0);
  uVar1 = FUN_0c1debbc(param_2);
  uVar2 = FUN_0c0645e0(0x2c6a8dec);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1b913a(uVar1,0x130);
  FUN_0c1bafe2(uVar1,2,0,0x44);
  FUN_0c1c308a(uVar1,1,0);
  uVar2 = FUN_0c2f3b20(0x200c90c0);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1c303a(uVar1,0xffaaaaaa,0);
  return;
}


