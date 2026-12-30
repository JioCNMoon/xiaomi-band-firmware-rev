// FUN_0c3c8ca8 @ 0xc3c8ca8  (thumb)

int FUN_0c3c8ca8(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c474846(*param_1,0x2c6ed1a8);
  if (iVar1 != 0) {
    iVar1 = FUN_0c1bef90(0x2c6ed1e8,param_1);
    pag_main_anim_state_changed_cb();
  }
  return iVar1;
}


