// FUN_0c3bcbb0 @ 0xc3bcbb0  (thumb)

undefined4 FUN_0c3bcbb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c1bef90(0x2c6ed148,param_1,param_3,param_4,param_4);
  pag_main_anim_state_changed_cb();
  FUN_0c1baf58(uVar1,0x205a,0x27d1);
  get_connect_state(uVar1,3);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1efff6(uVar1);
  return uVar1;
}


