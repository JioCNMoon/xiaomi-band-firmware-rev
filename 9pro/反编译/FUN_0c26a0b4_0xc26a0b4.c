// FUN_0c26a0b4 @ 0xc26a0b4  (thumb)

void FUN_0c26a0b4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c1bef90(0x2c6b9754);
  pag_main_anim_state_changed_cb();
  FUN_0c1bafe2(uVar1,8,0);
  uVar1 = FUN_0c1debbc(param_2);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1c303a(uVar1,0xffffffff,0);
  vibrate_custom_timer_cb(uVar1,0x2c676846);
  FUN_0c1bafe2(uVar1,7,0);
  FUN_0c269540(param_2);
  return;
}


