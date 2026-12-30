// FUN_0c1e50fc @ 0xc1e50fc  (thumb)

void FUN_0c1e50fc(undefined4 param_1,int param_2)

{
  *(byte *)(param_2 + 0x2a) = *(byte *)(param_2 + 0x2a) & 0xfe;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined2 *)(param_2 + 0x28) = 0;
  FUN_0c1bbaba(param_2,0x10);
  FUN_0c1bbaba(param_2,0x200);
  FUN_0c1bef90(0x2c684fd4,param_2);
  pag_main_anim_state_changed_cb();
  FUN_0c1e5036(param_2,0x2c684644,0);
  return;
}


