// FUN_0c27456c @ 0xc27456c  (thumb)

void FUN_0c27456c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c6ba339,0x2c6ba631,0x2c6bc536,param_2);
  if (param_2 == 0) {
    uRam200cdaf8 = FUN_0c1deba0(param_1);
    FUN_0c1baf58(uRam200cdaf8,0x130,0x1d);
    ingore_call_or_msg(uRam200cdaf8,0x2c6ba63c);
    FUN_0c1bafe2(uRam200cdaf8,1,0x10,0x20);
    uRam200cdaf0 = FUN_0c1debbc(param_1);
    FUN_0c42a13c();
    vibrate_custom_timer_cb(uRam200cdaf0,0x2c6e0aa3);
    FUN_0c1bafe2(uRam200cdaf0,1,0x10,0x52);
    uRam200cdab8 = FUN_0c1deba0(param_1);
    FUN_0c1baf58(uRam200cdab8,0x20,0x1a);
    ingore_call_or_msg(uRam200cdab8,0x2c6ba66e);
    uRam200cdaec = FUN_0c1debbc(param_1);
    FUN_0c433b20();
    uVar2 = uRam200cdaec;
    uVar1 = FUN_0c0645e0(0x2c6ba69e);
    vibrate_custom_timer_cb(uVar2,uVar1);
    uRam200cdae8 = FUN_0c1debbc(param_1);
    FUN_0c433b20();
    FUN_0c1c304a(uRam200cdae8,0x99,0);
    uVar2 = uRam200cdae8;
    uVar1 = FUN_0c0645e0(0x2c6ba6bc);
    vibrate_custom_timer_cb(uVar2,uVar1);
    FUN_0c1bafe2(uRam200cdae8,1,0x10,0xa7);
    uRam200cdae0 = FUN_0c1debbc(param_1);
    close_audio_opus();
    uVar2 = uRam200cdae0;
    uVar1 = FUN_0c0645e0(0x2c6ba6db);
    vibrate_custom_timer_cb(uVar2,uVar1);
    FUN_0c1bafe2(uRam200cdae0,1,0x10,0xd8);
    uRam200cdae4 = FUN_0c1debbc(param_1);
    FUN_0c433b20();
    FUN_0c1c304a(uRam200cdae4,0x99,0);
    uVar2 = uRam200cdae4;
    uVar1 = FUN_0c0645e0(0x2c6ba6fb);
    vibrate_custom_timer_cb(uVar2,uVar1);
    FUN_0c1bafe2(uRam200cdae4,1,0x10,0x108);
    uRam200cdad8 = FUN_0c1debbc(param_1);
    close_audio_opus();
    uVar2 = uRam200cdad8;
    uVar1 = FUN_0c0645e0(0x2c6ba71a);
    vibrate_custom_timer_cb(uVar2,uVar1);
    FUN_0c1bafe2(uRam200cdad8,1,0x10,0x139);
    uRam200cdab4 = FUN_0c1deba0(param_1);
    FUN_0c1baf58(uRam200cdab4,0x20,0x10);
    ingore_call_or_msg(uRam200cdab4,0x2c6ba739);
    FUN_0c1bafe2(uRam200cdab4,1,0x58,0x142);
    uRam200cdadc = FUN_0c1debbc(param_1);
    FUN_0c433b20();
    FUN_0c1c304a(uRam200cdadc,0x99,0);
    uVar2 = uRam200cdadc;
    uVar1 = FUN_0c0645e0(0x2c6ba768);
    vibrate_custom_timer_cb(uVar2,uVar1);
    FUN_0c1bafe2(uRam200cdadc,1,0x10,0x169);
    uRam200cdac4 = lv_led(param_1);
  }
  FUN_0c06b0e8(6,0x2c6ba789,0x2c6ba631,0x2c6bc536,bRam200cdc56);
  check_support_language(uRam200cdaf0,0x2c7af0ac,bRam200cdc56);
  if (bRam200cdc56 == 0) {
    check_support_language(uRam200cdaf0,0x2c64bb12,0x2c65575d);
    FUN_0c1bba44(uRam200cdae0,1);
    FUN_0c1bba44(uRam200cdae4,1);
LAB_0c2747c0:
    FUN_0c1bba44(uRam200cdad8,1);
    FUN_0c1bba44(uRam200cdab4,1);
    FUN_0c1bba44(uRam200cdadc,1);
  }
  else {
    if (bRam200cdc57 == 0) {
      FUN_0c1bbaba(uRam200cdae0,1);
      FUN_0c1bbaba(uRam200cdae4,1);
      goto LAB_0c2747c0;
    }
    FUN_0c1bbaba(uRam200cdae0,1);
    FUN_0c1bbaba(uRam200cdae4,1);
    FUN_0c1bbaba(uRam200cdad8,1);
    FUN_0c1bbaba(uRam200cdab4,1);
    FUN_0c1bbaba(uRam200cdadc,1);
  }
  watch_sport_swim_outdoor(uRam200cdab8,uRam200cdaf0,0x13,3,0x11);
  watch_sport_swim_outdoor(uRam200cdaec,uRam200cdaf0,0x15,3,0xfffffff5);
  if (bRam200cdc57 < bRam200cdc56) {
    ingore_call_or_msg(uRam200cdab4,0x2c6ba739);
    uVar2 = 0x2c6ba71a;
  }
  else if (bRam200cdc56 == bRam200cdc57) {
    ingore_call_or_msg(uRam200cdab4,0x2c6ba7a2);
    uVar2 = 0x2c6ba7d3;
  }
  else {
    ingore_call_or_msg(uRam200cdab4,0x2c6ba7f6);
    uVar2 = 0x2c6ba827;
  }
  uVar1 = uRam200cdad8;
  uVar2 = FUN_0c0645e0(uVar2);
  vibrate_custom_timer_cb(uVar1,uVar2);
  watch_sport_swim_outdoor(uRam200cdab4,uRam200cdad8,0x13,4,8);
  FUN_0c06b0e8(6,0x2c6ba849,0x2c6ba631,0x2c6bc536,uRam200cdc5c);
  uVar2 = uRam200cdae0;
  switch(uRam200cdc5c) {
  case 1:
    ingore_call_or_msg(uRam200cdaf8,0x2c6ba867);
    uVar2 = 0x2c6ba6db;
    break;
  case 2:
    ingore_call_or_msg(uRam200cdaf8,0x2c6ba899);
    uVar2 = 0x2c6ba8cb;
    break;
  case 3:
    ingore_call_or_msg(uRam200cdaf8,0x2c6ba8f1);
    uVar2 = 0x2c6ba923;
    break;
  case 4:
    ingore_call_or_msg(uRam200cdaf8,0x2c6ba945);
    uVar2 = 0x2c6ba977;
    break;
  case 5:
    ingore_call_or_msg(uRam200cdaf8,0x2c6ba99a);
    uVar2 = 0x2c6ba9cc;
    break;
  case 6:
    ingore_call_or_msg(uRam200cdaf8,0x2c6ba9ea);
    uVar2 = 0x2c6baa1c;
    break;
  case 7:
    ingore_call_or_msg(uRam200cdaf8,0x2c6baa3f);
    uVar2 = 0x2c6baa71;
    break;
  default:
    uVar1 = FUN_0c0645e0(0x2c6ba6db);
    vibrate_custom_timer_cb(uVar2,uVar1);
    ingore_call_or_msg(uRam200cdaf8,0x2c6ba63c);
    goto LAB_0c27496c;
  }
  uVar1 = uRam200cdae0;
  uVar2 = FUN_0c0645e0(uVar2);
  vibrate_custom_timer_cb(uVar1,uVar2);
LAB_0c27496c:
  FUN_0c1c2f4a(uRam200cdac4,0);
  FUN_0c1baf58(uRam200cdac4,0x40,0x3a);
  FUN_0c1bafe2(uRam200cdac4,5,0,0xfffffffc);
  FUN_0c3bda96(uRam200cdac4,0x2c6ba53b);
  close_sync_timer(uRam200cdac4,&UNK_0c2f0a89,7,0);
  return;
}


