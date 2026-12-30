// FUN_0c2ca36c @ 0xc2ca36c  (thumb)

void FUN_0c2ca36c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c1deba0(param_2);
  if (iVar1 == 0) {
    uVar2 = 0x2c6db434;
  }
  else {
    ingore_call_or_msg(iVar1,0x2c6adfc6);
    FUN_0c1bafe2(iVar1,2,0,0x9e);
    iVar1 = FUN_0c1debbc(param_2);
    if (iVar1 != 0) {
      FUN_0c1baf58(iVar1,0x130,0x30);
      close_audio_opus(iVar1);
      get_connect_state(iVar1,3);
      FUN_0c1c308a(iVar1,2,0);
      uVar2 = FUN_0c0645e0(0x2c6db440);
      vibrate_custom_timer_cb(iVar1,uVar2);
      FUN_0c1bafe2(iVar1,2,0,0x112);
      FUN_0c1c303a(iVar1,0xffffffff,0);
      return;
    }
    uVar2 = 0x2c6dac78;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcf7e,uVar2);
  return;
}


