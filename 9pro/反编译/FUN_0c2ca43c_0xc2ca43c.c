// FUN_0c2ca43c @ 0xc2ca43c  (thumb)

void FUN_0c2ca43c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcea2,0x2c75d22a);
  }
  else {
    uVar1 = FUN_0c0645e0(0x2c6da1d3);
    miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_2,uVar1,0,0,0);
    uVar1 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uVar1,0x2c6db47c);
    FUN_0c1bafe2(uVar1,2,0,0x77);
    uVar1 = FUN_0c1debbc(param_2);
    FUN_0c1baf58(uVar1,0x130,0x54);
    FUN_0c42a2f4(uVar1);
    uVar2 = FUN_0c0645e0(0x2c6db3d1);
    vibrate_custom_timer_cb(uVar1,uVar2);
    FUN_0c1c308a(uVar1,2,0);
    get_connect_state(uVar1,0);
    FUN_0c1bafe2(uVar1,2,0,0x14d);
  }
  uRam200d0038 = FUN_0c3cbc10(0x2c6db4aa);
  FUN_0c3ccd94(uRam200d0038,0x80);
  FUN_0c3ccd04(uRam200d0038,2);
  FUN_0c3cc9fc(uRam200d0038,0);
  return;
}


