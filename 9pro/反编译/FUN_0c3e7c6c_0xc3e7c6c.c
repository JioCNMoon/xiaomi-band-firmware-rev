// FUN_0c3e7c6c @ 0xc3e7c6c  (thumb)

undefined4 FUN_0c3e7c6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_0c3e7720(param_1,1,param_3,param_4,param_4);
  uVar2 = FUN_0c0fff38(param_1,2,0);
  uVar1 = FUN_0c1bef90(0x2c683550,uVar1);
  pag_main_anim_state_changed_cb();
  vibrate_custom_timer_cb(uVar1,uVar2);
  get_connect_state(uVar1,3);
  FUN_0c1b913a(uVar1,0x2064);
  iVar3 = FUN_0c3e7444(param_1,uVar1);
  *(undefined1 *)(iVar3 + 4) = 1;
  return 1;
}


