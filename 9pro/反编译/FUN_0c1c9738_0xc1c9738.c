// FUN_0c1c9738 @ 0xc1c9738  (thumb)

undefined4 FUN_0c1c9738(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uRam200bf540 = param_3;
  uRam200bf564 = param_4;
  uRam200bf676 = param_2;
  uVar1 = FUN_0c1bef90(0x2c6825dc,param_1,param_3,0x200bf540,param_4);
  pag_main_anim_state_changed_cb();
  return uVar1;
}


