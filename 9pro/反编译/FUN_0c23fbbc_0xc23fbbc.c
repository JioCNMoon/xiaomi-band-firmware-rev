// FUN_0c23fbbc @ 0xc23fbbc  (thumb)

void FUN_0c23fbbc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x12) {
    FUN_0c1c2cf2(uRam200cc19c);
    uVar2 = uRam200cc19c;
    uVar1 = FUN_0c0645e0(0x2c6a8dd5);
    uVar2 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(uVar2,uVar1,1,0,0);
    FUN_0c1bafe2(uVar2,2,0,0);
    uVar2 = FUN_0c1debbc(uRam200cc19c);
    uVar1 = FUN_0c0645e0(0x2c6a8dec);
    vibrate_custom_timer_cb(uVar2,uVar1);
    FUN_0c1b913a(uVar2,0x130);
    FUN_0c1bafe2(uVar2,2,0,0x44);
    FUN_0c1c308a(uVar2,1,0);
    uVar1 = FUN_0c2f3b20(0x200c90c0);
    FUN_0c1c305a(uVar2,uVar1,0);
    FUN_0c1c303a(uVar2,0xffaaaaaa,0);
  }
  return;
}


