// FUN_0c2b754c @ 0xc2b754c  (thumb)

undefined4 FUN_0c2b754c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c1bf09c();
  FUN_0c1baf58(uVar1,0x144,0x50);
  FUN_0c1f0074(uVar1,0);
  FUN_0c1c2f3a(uVar1,0xff222222,0);
  FUN_0c1c2faa(uVar1,0);
  FUN_0c1c309a(uVar1,0x28,0);
  FUN_0c1bba44(uVar1,2);
  uVar2 = FUN_0c1debbc(uVar1);
  vibrate_custom_timer_cb(uVar2,param_3);
  FUN_0c44f120(uVar2,0x114);
  uVar3 = FUN_0c2f3b20(0x200c90b8);
  FUN_0c1c305a(uVar2,uVar3,0);
  FUN_0c1c303a(uVar2,param_2,0);
  FUN_0c1bafe2(uVar2,9,0);
  return uVar1;
}


