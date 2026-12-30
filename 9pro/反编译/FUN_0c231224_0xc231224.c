// FUN_0c231224 @ 0xc231224  (thumb)

void FUN_0c231224(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam200cbaec == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6a2d1d,0x2c6a49d5,0x2c6a27c5);
  }
  else {
    FUN_0c1c2cf2();
    uRam200cba7c = 0;
    uVar1 = FUN_0c3be6a0(iRam200cbaec);
    FUN_0c06b0e8(6,0x2c6a27d2,0x2c6a2d1d,0x2c6a49d5);
    uVar2 = FUN_0c0645e0(0x2c6a27ee);
    FUN_0c4340b0(uVar1,uVar2,0,0);
    uVar2 = FUN_0c1deba0(uVar1);
    ingore_call_or_msg(uVar2,0x2c6a27fc);
    FUN_0c1bafe2(uVar2,2,0,0x8a);
    uVar2 = FUN_0c1debbc(uVar1);
    FUN_0c2eee14(uVar2,0x200c90a8,0x66,0);
    uVar3 = FUN_0c0645e0(0x2c6a2821);
    vibrate_custom_timer_cb(uVar2,uVar3);
    FUN_0c1b913a(uVar2,0x17c);
    get_connect_state(uVar2,2);
    FUN_0c1c308a(uVar2,2,0);
    FUN_0c1bafe2(uVar2,2,0,0x128);
    FUN_0c1bc880(iRam200cbaec);
    uVar1 = lv_led(uVar1);
    FUN_0c1baf58(uVar1,0x6e);
    FUN_0c3bdaba(uVar1,0xff05c575);
    FUN_0c1c2f4a(uVar1,0xff,0);
    FUN_0c3bda96(uVar1,0x2c6a2832);
    FUN_0c1bafe2(uVar1,5,0,0xfffffffc);
    FUN_0c1bba44(uVar1,2);
    close_sync_timer(uVar1,&UNK_0c2b11bd,7,0);
  }
  return;
}


