// FUN_0c2513ac @ 0xc2513ac  (thumb)

undefined4 FUN_0c2513ac(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c1debbc();
  vibrate_custom_timer_cb(uVar1,param_3);
  if (param_2 == 1) {
    FUN_0c1b913a(uVar1,0x130);
  }
  else {
    FUN_0c1b913a(uVar1,0x130);
    FUN_0c1c303a(uVar1,0xff999999,0);
  }
  FUN_0c2eee14(uVar1,0x200c90b8,0xff,0);
  return uVar1;
}


