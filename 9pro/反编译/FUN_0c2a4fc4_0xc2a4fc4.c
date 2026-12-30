// FUN_0c2a4fc4 @ 0xc2a4fc4  (thumb)

undefined4 FUN_0c2a4fc4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = lv_led();
  FUN_0c1baf58(uVar1,0xf0,0x5a);
  FUN_0c1c2f4a(uVar1,0xff,0);
  FUN_0c1c2f3a(uVar1,0xff222222,0);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c3bdb78(uVar1,0x2c64bb12,param_2);
  close_sync_timer(uVar1,param_3,7,param_4);
  return uVar1;
}


