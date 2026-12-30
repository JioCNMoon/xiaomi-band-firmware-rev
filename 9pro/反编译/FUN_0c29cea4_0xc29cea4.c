// FUN_0c29cea4 @ 0xc29cea4  (thumb)

void FUN_0c29cea4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_0c06b0e8(6,0x2c69ae2f,0x2c6cd062);
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c68a5cf,0x2c6cd062,0x2c6cef1a);
    return;
  }
  iVar1 = FUN_0c41d874(0x2c648662,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  cRam200cef05 = (char)iVar1;
  iVar1 = FUN_0c41d874(0x2c64853b,0);
  uRam200cef06 = iVar1 != 0;
  if ((bool)uRam200cef06) {
    if (cRam200cef05 != '\0') {
      FUN_0c1f0074(param_2,0);
      FUN_0c1c2f4a(param_2,0);
      uRam200cef00 = FUN_0c1bf09c(param_2);
      FUN_0c1ba638();
      FUN_0c2f3a00(uRam200cef00);
      FUN_0c1baf58(uRam200cef00,0x150,0x1e0);
      nuttx_audio_decode_open(uRam200cef00,10);
      uVar2 = uRam200cef00;
      uVar3 = FUN_0c0645e0(0x2c6c7156);
      uVar2 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(uVar2,uVar3,0,0,0);
      iVar1 = FUN_0c1c073c(uVar2,0xffffffff);
      if (iVar1 != 0) {
        FUN_0c1c303a(iVar1,0xffffffff,0);
      }
      uVar2 = FUN_0c1deba0(uRam200cef00);
      ingore_call_or_msg(uVar2,0x2c6c90ab);
      FUN_0c1bafe2(uVar2,2,0,0x80);
      uVar2 = FUN_0c1debbc(uRam200cef00);
      FUN_0c42a2f4();
      FUN_0c1c303a(uVar2,0xff999999,0);
      get_connect_state(uVar2,0);
      FUN_0c1b913a(uVar2,0x130);
      uVar3 = FUN_0c0645e0(0x2c6cb8d8);
      vibrate_custom_timer_cb(uVar2,uVar3);
      FUN_0c1c308a(uVar2,2,0);
      uVar6 = 0xf4;
      uVar3 = 2;
      goto LAB_0c29d082;
    }
    uVar2 = FUN_0c1bf09c(param_2);
    FUN_0c1ba638();
    FUN_0c1baf58(uVar2,0x150,0x174);
    FUN_0c1bbaba(uVar2,0x10);
    FUN_0c1bafe2(uVar2,2,0,8);
    uVar3 = FUN_0c1bf09c(uVar2);
    FUN_0c1ba638();
    FUN_0c1baf58(uVar3,0x27d1);
    FUN_0c1bbaba(uVar3,0x10);
    uVar4 = FUN_0c1deba0(uVar3);
    ingore_call_or_msg(uVar4,0x2c69ae4d);
    FUN_0c1bafe2(uVar4,2,0,0);
    uVar5 = FUN_0c1debbc(uVar3);
    FUN_0c1b913a(uVar5,0x130);
    get_connect_state(uVar5,0);
    FUN_0c2eee14(uVar5,0x200c90c0,0x99,0);
    FUN_0c1c308a(uVar5,2,0);
    uVar2 = FUN_0c0645e0(0x2c6c9092);
    vibrate_custom_timer_cb(uVar5,uVar2);
    uVar2 = 0x10;
  }
  else {
    uVar2 = FUN_0c1bf09c(param_2);
    FUN_0c1ba638();
    FUN_0c1baf58(uVar2,0x150,0x174);
    FUN_0c1bbaba(uVar2,0x10);
    FUN_0c1bafe2(uVar2,2,0,8);
    uVar3 = FUN_0c1bf09c(uVar2);
    FUN_0c1ba638();
    FUN_0c1baf58(uVar3,0x27d1);
    FUN_0c1bbaba(uVar3,0x10);
    uVar2 = FUN_0c1deba0(uVar3);
    ingore_call_or_msg(uVar2,0x2c69ae4d);
    FUN_0c1bafe2(uVar2,2,0,0);
    uVar4 = FUN_0c1debbc(uVar3);
    FUN_0c1b913a(uVar4,0x130);
    get_connect_state(uVar4,0);
    FUN_0c2eee14(uVar4,0x200c90a8,0xff,0);
    uVar5 = FUN_0c0645e0(0x2c69feba);
    vibrate_custom_timer_cb(uVar4,uVar5);
    watch_sport_swim_outdoor(uVar4,uVar2,0xe,0,0x10);
    FUN_0c1c308a(uVar4,2,0);
    uVar5 = FUN_0c1debbc(uVar3);
    FUN_0c1b913a(uVar5,0x130);
    get_connect_state(uVar5,0);
    FUN_0c2eee14(uVar5,0x200c90b8,0x99,0);
    FUN_0c1c308a(uVar5,2,0);
    uVar2 = FUN_0c0645e0(0x2c69fed0);
    vibrate_custom_timer_cb(uVar5,uVar2);
    uVar2 = 0;
  }
  uVar6 = 0;
  watch_sport_swim_outdoor(uVar5,uVar4,0xe,0,uVar2);
  FUN_0c1efff6(uVar3);
  uVar2 = lv_led(param_2);
  FUN_0c1baf58(uVar2,0x144,0x50);
  FUN_0c3bdaba(uVar2,0xff222222);
  FUN_0c1bba44(uVar2,2);
  FUN_0c1bafe2(uVar2,5,0,0xfffffffc);
  close_sync_timer(uVar2,&UNK_0c31a685,7,0);
  uVar2 = FUN_0c1debbc(uVar2);
  FUN_0c1b913a(uVar2,0x114);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c2eee14(uVar2,0x200ba28c,0xff,0);
  uVar3 = FUN_0c0645e0(0x2c69fee6);
  vibrate_custom_timer_cb(uVar2,uVar3);
  uVar3 = async_cb();
  FUN_0c1c303a(uVar2,uVar3,0);
  uVar3 = 9;
LAB_0c29d082:
  FUN_0c1bafe2(uVar2,uVar3,0,uVar6);
  return;
}


