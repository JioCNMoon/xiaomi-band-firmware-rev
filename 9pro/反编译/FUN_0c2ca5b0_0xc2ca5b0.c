// FUN_0c2ca5b0 @ 0xc2ca5b0  (thumb)

void FUN_0c2ca5b0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0x2c75d22a;
  }
  else {
    if (param_3 != 0) {
      miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_2,0x2c62996e,0,0,0);
      uVar2 = FUN_0c1debbc(param_2);
      FUN_0c1baf58(uVar2,0x130,0x32);
      close_audio_opus(uVar2);
      vibrate_custom_timer_cb(uVar2,*(undefined4 *)(param_3 + 8));
      FUN_0c1c308a(uVar2,2,0);
      get_connect_state(uVar2,3);
      FUN_0c1bafe2(uVar2,2,0,0x28);
      uVar2 = FUN_0c1debbc(param_2);
      FUN_0c1baf58(uVar2,0x130,0x2a);
      FUN_0c4291b4(uVar2);
      FUN_0c1c304a(uVar2,0xff,0);
      FUN_0c1c308a(uVar2,2,0);
      get_connect_state(uVar2,3);
      FUN_0c1bafe2(uVar2,2,0,0x16f);
      uVar1 = FUN_0c0645e0(0x2c6db4da);
      vibrate_custom_timer_cb(uVar2,uVar1);
      FUN_0c1c303a(uVar2,0xffaaaaaa,0);
      uVar2 = FUN_0c1deba0(param_2);
      FUN_0c2c8094(uVar2,*(undefined4 *)(param_3 + 0x24));
      FUN_0c1bafe2(uVar2,1,0x32,0x7d);
      FUN_0c435086(uVar2,0xff);
      return;
    }
    uVar2 = 0x2c67de8d;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dc9b2,uVar2);
  return;
}


