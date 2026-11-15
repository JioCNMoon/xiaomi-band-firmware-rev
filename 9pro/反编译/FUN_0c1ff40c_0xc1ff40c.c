//  @ 0xc1ff40c  (thumb)

undefined4
FUN_0c1ff40c(undefined4 param_1,int param_2,short param_3,undefined4 param_4,undefined1 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c1debbc();
  if (param_2 == 0xe4) {
    uVar2 = 0x200c9c9c;
  }
  else {
    uVar2 = 0x200c9098;
  }
  func_0x0c2eee14(uVar1,uVar2,0xff,0);
  func_0x0c1baf58(uVar1,(int)(short)param_2,(int)param_3);
  vibrate_custom_timer_cb(uVar1,param_4);
  func_0x0c1c308a(uVar1,param_5,0);
  func_0x0c1c303a(uVar1,param_6,0);
  get_connect_state(uVar1,3);
  return uVar1;
}


