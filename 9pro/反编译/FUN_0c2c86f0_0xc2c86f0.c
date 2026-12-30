// FUN_0c2c86f0 @ 0xc2c86f0  (thumb)

void FUN_0c2c86f0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_3 != (int *)0x0) && (param_2 != 0)) {
    if (*param_3 == 1) {
      FUN_0c2c4f88();
      iVar1 = FUN_0c1debbc(param_2);
      if (iVar1 != 0) {
        uVar2 = FUN_0c0645e0(0x2c6dac5b);
        check_support_language(iVar1,0x2c64bb12,uVar2);
        close_audio_opus(iVar1);
        FUN_0c1baf58(iVar1,0x130,0x30);
        FUN_0c1c308a(iVar1,2,0);
        FUN_0c1bafe2(iVar1,2,0,0x124);
      }
    }
    else {
      iVar1 = FUN_0c1deba0(param_2);
      if (iVar1 == 0) {
        uVar2 = 0x2c6dac6c;
      }
      else {
        ingore_call_or_msg(iVar1,0x2c6bbd04);
        FUN_0c1bafe2(iVar1,2,0,0x6d);
        iVar1 = FUN_0c1debbc(param_2);
        if (iVar1 == 0) {
          uVar2 = 0x2c6dac78;
        }
        else {
          FUN_0c1baf58(iVar1,0x130,0x30);
          close_audio_opus(iVar1);
          FUN_0c1c308a(iVar1,2,0);
          uVar2 = FUN_0c0645e0(0x2c6dac8b);
          vibrate_custom_timer_cb(iVar1,uVar2);
          FUN_0c1bafe2(iVar1,2,0,0xfd);
          FUN_0c1c303a(iVar1,0xffffffff,0);
          iVar1 = FUN_0c1debbc(param_2);
          if (iVar1 != 0) {
            FUN_0c1b913a(iVar1,0x118);
            FUN_0c4291b4(iVar1);
            FUN_0c1c308a(iVar1,2,0);
            uVar2 = FUN_0c0645e0(0x2c6dacab);
            vibrate_custom_timer_cb(iVar1,uVar2);
            FUN_0c1bafe2(iVar1,2,0,0x12d);
            FUN_0c1c303a(iVar1,0xffaaaaaa,0);
            return;
          }
          uVar2 = 0x2c6dac9a;
        }
      }
      FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dc96f,uVar2);
    }
  }
  return;
}


