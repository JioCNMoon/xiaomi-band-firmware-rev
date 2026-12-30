// FUN_0c1ef6a0 @ 0xc1ef6a0  (thumb)

void FUN_0c1ef6a0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined1 *)(param_2 + 0x71) = 1;
  *(undefined2 *)(param_2 + 0x5c) = 0xc;
  FUN_0c1bef90(0x2c68da58,*(undefined4 *)(param_2 + 0x38),param_3,0xc,param_4);
  pag_main_anim_state_changed_cb();
  FUN_0c1bbaba(param_2,4);
  return;
}


