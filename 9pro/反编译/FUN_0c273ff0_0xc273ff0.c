// FUN_0c273ff0 @ 0xc273ff0  (thumb)

void FUN_0c273ff0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c06b0e8(6,0x2c6ba339,0x2c64c5fb,0x2c6bc50b,param_2);
  if (param_2 == 0) {
    uRam200cdaf4 = FUN_0c1deba0(param_1);
    FUN_0c1baf58(uRam200cdaf4,0x130,0x1e);
    FUN_0c1bafe2(uRam200cdaf4,1,0x10,0x20);
    uRam200cdb0c = FUN_0c1debbc(param_1);
    FUN_0c42a13c();
    vibrate_custom_timer_cb(uRam200cdb0c,0x2c6ba347);
    FUN_0c1bafe2(uRam200cdb0c,1,0x10,0x52);
    uRam200cdafc = FUN_0c1deba0(param_1);
    FUN_0c1baf58(uRam200cdafc,0x20,0x1a);
    FUN_0c1bafe2(uRam200cdafc,1,0x8e,99);
    ingore_call_or_msg(uRam200cdafc,0x2c6ba34b);
    uVar1 = FUN_0c3beedc(param_1);
    FUN_0c1baf58(uVar1,0x130,0x27d1);
    FUN_0c1bafe2(uVar1,1,0x10,0xa7);
    uRam200cdb00 = FUN_0c1debbc(uVar1);
    FUN_0c433b20();
    FUN_0c1c304a(uRam200cdb00,0x99,0);
    uVar3 = uRam200cdb00;
    uVar2 = FUN_0c0645e0(0x2c6ba379);
    vibrate_custom_timer_cb(uVar3,uVar2);
    FUN_0c1bafe2(uRam200cdb00,1,0,0);
    FUN_0c1b913a(uRam200cdb00,0x130);
    get_connect_state(uRam200cdb00,0);
    uRam200cdb04 = FUN_0c1debbc(param_1);
    close_audio_opus();
    vibrate_custom_timer_cb(uRam200cdb04,0x2c6ba392);
    watch_sport_swim_outdoor(uRam200cdb04,uVar1,1,0,0x50);
    uRam200cdb08 = FUN_0c1debbc(param_1);
    FUN_0c433b20();
    FUN_0c1c304a(uRam200cdb08,0x99,0);
    uVar3 = uRam200cdb08;
    uVar1 = FUN_0c0645e0(0x2c6ba399);
    vibrate_custom_timer_cb(uVar3,uVar1);
    watch_sport_swim_outdoor(uRam200cdb08,uRam200cdb04,1,0,0x30);
    uRam200cdac0 = lv_led(param_1);
  }
  FUN_0c06b0e8(6,0x2c6ba3b6,0x2c64c5fb,0x2c6bc50b,sRam200cdc40);
  check_support_language(uRam200cdb0c,0x2c7af0ac,sRam200cdc40);
  if (sRam200cdc40 == 0) {
    FUN_0c1bba44();
  }
  else {
    FUN_0c1bbaba(uRam200cdafc,1);
  }
  watch_sport_swim_outdoor(uRam200cdafc,uRam200cdb0c,0x13,0,0x11);
  switch(uRam200cdc42) {
  case 1:
    uVar3 = 0x2c6ba3d1;
    goto LAB_0c2741cc;
  case 2:
    ingore_call_or_msg(uRam200cdaf4,0x2c6ba41f);
    uVar3 = 0x2c6ba451;
    break;
  case 3:
    ingore_call_or_msg(uRam200cdaf4,0x2c6ba46d);
    uVar3 = 0x2c6ba49f;
    break;
  case 4:
    ingore_call_or_msg(uRam200cdaf4,0x2c6ba4bb);
    uVar3 = 0x2c6ba4ed;
    break;
  default:
    uVar3 = 0x2c6ba509;
LAB_0c2741cc:
    ingore_call_or_msg(uRam200cdaf4,uVar3);
    uVar3 = 0x2c6ba403;
  }
  uVar1 = uRam200cdb04;
  uVar3 = FUN_0c0645e0(uVar3);
  vibrate_custom_timer_cb(uVar1,uVar3);
  FUN_0c1c2f4a(uRam200cdac0,0);
  FUN_0c1baf58(uRam200cdac0,0x40,0x3a);
  FUN_0c1bafe2(uRam200cdac0,5,0,0xfffffffc);
  FUN_0c3bda96(uRam200cdac0,0x2c6ba53b);
  close_sync_timer(uRam200cdac0,&UNK_0c2f0a5d,7,0);
  return;
}


