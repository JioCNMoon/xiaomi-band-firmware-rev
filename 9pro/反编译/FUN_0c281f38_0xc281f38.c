// FUN_0c281f38 @ 0xc281f38  (thumb)

undefined4 FUN_0c281f38(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c1debbc();
  vibrate_custom_timer_cb(uVar1,param_3);
  FUN_0c1b913a(uVar1,0x130);
  if (param_2 == 1) {
    uVar2 = 0xff;
  }
  else {
    FUN_0c1c303a(uVar1,0xffffffff,0);
    uVar2 = 0x99;
  }
  FUN_0c2eee14(uVar1,0x200c90b8,uVar2,0);
  return uVar1;
}


