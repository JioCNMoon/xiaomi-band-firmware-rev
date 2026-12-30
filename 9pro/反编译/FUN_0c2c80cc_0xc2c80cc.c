// FUN_0c2c80cc @ 0xc2c80cc  (thumb)

void FUN_0c2c80cc(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = FUN_0c1debbc(param_2);
    FUN_0c1baf58(uVar1,0x114,0x30);
    close_audio_opus(uVar1);
    vibrate_custom_timer_cb(uVar1,*(undefined4 *)(param_3 + 8));
    FUN_0c1c308a(uVar1,2,0);
    get_connect_state(uVar1,3);
    FUN_0c1bafe2(uVar1,2,0,0x28);
    uVar1 = FUN_0c1deba0(param_2);
    FUN_0c2c8094(uVar1,*(undefined4 *)(param_3 + 0x24));
    FUN_0c1bafe2(uVar1,2,0,0x7d);
  }
  return;
}


