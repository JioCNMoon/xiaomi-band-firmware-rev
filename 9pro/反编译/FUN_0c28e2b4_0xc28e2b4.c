// FUN_0c28e2b4 @ 0xc28e2b4  (thumb)

void FUN_0c28e2b4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0x2c77eb99;
  }
  else {
    if (param_3 != 0) {
      (*(code *)*puRam200a1d40)(param_1,1);
      iRam200cea44 = FUN_0c1bf09c(param_2);
      *(int *)(iRam200cea44 + 0x10) = param_3;
      FUN_0c435086(iRam200cea44,0);
      uVar2 = FUN_0c3beedc(param_2);
      FUN_0c1c2f4a(uVar2,0);
      FUN_0c1c2faa(uVar2,0);
      FUN_0c1baf58(uVar2,0x150,0x170);
      watch_sport_swim_outdoor(uVar2,param_2,0,0,0xc);
      uRam200ce86c = FUN_0c0645e0(0x2c6c4d2d);
      uVar2 = FUN_0c1debbc(uVar2);
      vibrate_custom_timer_cb(uVar2,uRam200ce86c);
      uVar1 = async_cb();
      FUN_0c1c303a(uVar2,uVar1,0);
      uVar1 = FUN_0c2f3b20(0x200c90a8);
      FUN_0c1c305a(uVar2,uVar1,0);
      FUN_0c1efff6(uVar2);
      FUN_0c1b913a(uVar2,0x130);
      get_connect_state(uVar2,0);
      FUN_0c1c308a(uVar2,2,0);
      uVar1 = async_cb();
      FUN_0c1c303a(uVar2,uVar1,0);
      uVar2 = FUN_0c1deba0(param_2);
      ingore_call_or_msg(uVar2,0x2c6c4d41);
      FUN_0c1bba44(uVar2,2);
      FUN_0c1bafe2(uVar2,1,6,0x18c);
      close_sync_timer(uVar2,&UNK_0c30a629,7,0);
      uVar2 = FUN_0c1deba0(param_2);
      ingore_call_or_msg(uVar2,0x2c6c4d6a);
      FUN_0c1bba44(uVar2,2);
      FUN_0c1bafe2(uVar2,1,0xaa,0x18c);
      close_sync_timer(uVar2,&UNK_0c30fcb5,7,0);
      bg_grad_stop(0x20001,&UNK_0c30e231,0,param_1);
      return;
    }
    uVar2 = 0x2c67de8d;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c608e,uVar2);
  return;
}


