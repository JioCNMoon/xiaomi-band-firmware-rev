// FUN_0c217bae @ 0xc217bae  (thumb)

void FUN_0c217bae(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined4 uVar3;
  int unaff_r9;
  
  if (unaff_r9 == 0x5c11) {
    uVar3 = 0x2c699bdf;
  }
  else {
    uVar3 = 0x2c699c08;
  }
  iVar1 = interconnect_state_clear();
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    if (unaff_r9 == 0x5c11) {
      FUN_0c1c2f3a();
    }
    else {
      FUN_0c1c2f3a();
      set_time_label();
      FUN_0c1c2f6a();
    }
    FUN_0c1c2f4a();
    FUN_0c1c2faa();
    uVar2 = FUN_0c1deba0();
    ingore_call_or_msg(uVar2,uVar3);
    FUN_0c1bafe2(uVar2,1,0xd,10);
    uVar3 = FUN_0c1debbc();
    uVar2 = async_cb();
    FUN_0c1c303a(uVar3,uVar2,0);
    FUN_0c2eee14(uVar3,0x200ba28c,0xff,0);
    FUN_0c1bafe2(uVar3,1,0x10,0x62);
    vibrate_custom_timer_cb(uVar3,param_1);
    FUN_0c1b913a(uVar3,0x7a);
    get_connect_state(uVar3,3);
  }
  uVar3 = FUN_0c1c073c();
  vibrate_custom_timer_cb(uVar3,param_1);
  return;
}


