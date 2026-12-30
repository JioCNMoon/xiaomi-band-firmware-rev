// FUN_0c274adc @ 0xc274adc  (thumb)

void FUN_0c274adc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c6ba5de,0x2c6baa95,0x2c6bc54b,param_2);
  if (param_2 == 0) {
    uRam200cda9c = FUN_0c3c8430(param_1);
    FUN_0c1baf58(uRam200cda9c,0x130,0x16);
    FUN_0c434d78(uRam200cda9c);
    FUN_0c1dbc78(uRam200cda9c,0,0x60);
    FUN_0c1bafe2(uRam200cda9c,2,0,0x20);
    FUN_0c1dbc38(uRam200cda9c,0x13,0);
    uRam200cdad0 = FUN_0c1debbc(param_1);
    FUN_0c42a13c();
    vibrate_custom_timer_cb(uRam200cdad0,0x2c6e09ea);
    FUN_0c1bafe2(uRam200cdad0,1,0x10,0x52);
    uRam200cdabc = FUN_0c1deba0(param_1);
    FUN_0c1baf58(uRam200cdabc,0x20,0x1a);
    FUN_0c1bafe2(uRam200cdabc,1,0x66,99);
    ingore_call_or_msg(uRam200cdabc,0x2c6baaa2);
    uRam200cdad4 = FUN_0c1debbc(param_1);
    ntx_print_tm();
    uVar1 = uRam200cdad4;
    uVar2 = FUN_0c0645e0(0x2c6b5757);
    vibrate_custom_timer_cb(uVar1,uVar2);
    FUN_0c1bafe2(uRam200cdad4,1,0x69,0x7c);
    uRam200cdacc = FUN_0c1debbc(param_1);
    FUN_0c433b20();
    FUN_0c1c304a(uRam200cdacc,0x99,0);
    uVar1 = uRam200cdacc;
    uVar2 = FUN_0c0645e0(0x2c6baad4);
    vibrate_custom_timer_cb(uVar1,uVar2);
    FUN_0c1bafe2(uRam200cdacc,1,0x10,0xa7);
    uRam200cdac8 = FUN_0c1debbc(param_1);
    FUN_0c1b913a(uRam200cdac8,0x130);
    FUN_0c4336dc(uRam200cdac8);
    FUN_0c1c304a(uRam200cdac8,0x99,0);
    uVar1 = uRam200cdac8;
    uVar2 = FUN_0c0645e0(0x2c6baaf7);
    vibrate_custom_timer_cb(uVar1,uVar2);
    FUN_0c1bafe2(uRam200cdac8,1,0x10,0xe0);
  }
  FUN_0c1dbc38(uRam200cda9c,uRam200cdb40,0);
  FUN_0c06b0e8(6,0x2c6bab17,0x2c6baa95,0x2c6bc54b,uRam200cdb40);
  check_support_language(uRam200cdad0,0x2c7af0ac,uRam200cdb40);
  watch_sport_swim_outdoor(uRam200cdabc,uRam200cdad0,0x13,2,0x11);
  watch_sport_swim_outdoor(uRam200cdad4,uRam200cdad0,0x13,5,0x2a);
  FUN_0c06b0e8(6,0x2c6bab35,0x2c6baa95,0x2c6bc54b,cRam200cdc55);
  uVar1 = uRam200cdac8;
  if (cRam200cdc55 == '\x03') {
    uVar2 = 0x2c6bab73;
  }
  else if (cRam200cdc55 == '\x04') {
    uVar2 = 0x2c6bab93;
  }
  else if (cRam200cdc55 == '\x02') {
    uVar2 = 0x2c6bab53;
  }
  else {
    uVar2 = 0x2c6baaf7;
  }
  uVar2 = FUN_0c0645e0(uVar2);
  vibrate_custom_timer_cb(uVar1,uVar2);
  return;
}


