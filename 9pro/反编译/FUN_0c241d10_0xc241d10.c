// FUN_0c241d10 @ 0xc241d10  (thumb)

void FUN_0c241d10(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_20 [12];
  
  FUN_0c06b0e8(6,0x2c6a9863,0x2c6a98b9,0x2c6ab74a);
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c6a9467,0x2c6a98b9,0x2c6ab74a);
  }
  else {
    iRam200cc184 = param_2;
    FUN_0c3dcab4(0x2c6a98b9,0,3);
    FUN_0c2ea340(acStack_20,2);
    if (acStack_20[0] == '\x02') {
      FUN_0c1c2cf2(iRam200cc184);
      FUN_0c1bc880(iRam200cc184);
      FUN_0c1bbaba(iRam200cc184,0x10);
      uVar1 = FUN_0c1deba0(iRam200cc184);
      ingore_call_or_msg(uVar1,0x2c6a9882);
      FUN_0c1bafe2(uVar1,2,0,0x70);
      uVar1 = FUN_0c1debbc(iRam200cc184);
      FUN_0c2eee14(uVar1,0x200c90a8,0xff,0);
      FUN_0c1bafe2(uVar1,2,0,0xe4);
      get_connect_state(uVar1,0);
      FUN_0c1b913a(uVar1,0x130);
      FUN_0c1c308a(uVar1,2,0);
      uVar2 = FUN_0c0645e0(0x2c6a98af);
      vibrate_custom_timer_cb(uVar1,uVar2);
      uVar1 = lv_led(iRam200cc184);
      FUN_0c1baf58(uVar1,0x144,0x50);
      FUN_0c1bafe2(uVar1,5,0,0xfffffffc);
      FUN_0c3bdaba(uVar1,0xff222222);
      osMessageQueueNew(uVar1);
      uVar2 = FUN_0c0645e0(0x2c6a9857);
      FUN_0c3bdb78(uVar1,uVar2);
      FUN_0c1bba44(uVar1,2);
      close_sync_timer(uVar1,&UNK_0c2c12e5,7,0);
      uRam200cc47c = 1;
      uRam200cc22c = FUN_0c3cbc10(0x2c6a98b9);
      FUN_0c3cc9fc(uRam200cc22c,0);
      FUN_0c3cbc80(uRam200cc22c,30000);
      FUN_0c3cbcc4(uRam200cc22c,1);
      FUN_0c3cbd10(uRam200cc22c,1);
      iVar3 = FUN_0c2e6c48();
      if (iVar3 != 0) {
        bg_img_opa(0x2201,0,1);
        FUN_0c417d44(0x2c6a37cc,1);
        uRam200cc1b8 = bg_grad_stop(0x2203,&UNK_0c2c14f9,0);
      }
      uRam200cc0a1 = 1;
    }
    else {
      FUN_0c241acc();
    }
  }
  return;
}


