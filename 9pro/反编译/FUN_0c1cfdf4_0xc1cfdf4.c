// FUN_0c1cfdf4 @ 0xc1cfdf4  (thumb)

undefined4 FUN_0c1cfdf4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c1bef90(0x2c683530,param_1,param_3,param_4,param_4);
  pag_main_anim_state_changed_cb();
  compass_test(uVar1,1);
  return uVar1;
}


