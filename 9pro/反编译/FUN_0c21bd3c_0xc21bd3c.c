// FUN_0c21bd3c @ 0xc21bd3c  (thumb)

undefined4 FUN_0c21bd3c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c06b0e8(6,0x2c69ad52,0x2c699d45,0x2c69bbfc);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68a5cf,0x2c699d45,0x2c69bbfc);
    uVar1 = 0;
  }
  else {
    FUN_0c1c2cf2(param_1);
    FUN_0c1f0074(param_1,0);
    FUN_0c1c2f4a(param_1,0);
    uVar1 = FUN_0c1bf09c(param_1);
    FUN_0c1ba638();
    FUN_0c2f3a00(uVar1);
    FUN_0c1baf58(uVar1,0x150,0x1e0);
    nuttx_audio_decode_open(uVar1,10);
    uVar2 = FUN_0c1deba0(uVar1);
    ingore_call_or_msg(uVar2,0x2c699b6b);
    FUN_0c1bafe2(uVar2,2,0,0x70);
    FUN_0c1baf58(uVar2,0x27d1);
    uVar2 = FUN_0c1debbc(uVar1);
    close_audio_opus();
    FUN_0c1c303a(uVar2,0xffffffff,0);
    get_connect_state(uVar2,0);
    FUN_0c1b913a(uVar2,0x150);
    uVar3 = FUN_0c0645e0(0x2c69ad70);
    vibrate_custom_timer_cb(uVar2,uVar3);
    FUN_0c1c308a(uVar2,2,0);
    FUN_0c1bafe2(uVar2,2,0,0xe4);
    uVar1 = lv_led(uVar1);
    FUN_0c1baf58(uVar1,0x144,0x50);
    uVar2 = FUN_0c0645e0(0x2c69ad81);
    FUN_0c3bdb78(uVar1,0x2c64bb12,uVar2);
    FUN_0c1bafe2(uVar1,2,0,0x18c);
    uVar2 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c3bdb54(uVar1,uVar2);
    FUN_0c3bdaba(uVar1,0xff222222);
  }
  return uVar1;
}


