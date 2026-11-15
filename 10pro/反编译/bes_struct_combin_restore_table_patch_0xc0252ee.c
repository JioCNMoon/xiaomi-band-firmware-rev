// bes_struct_combin_restore_table_patch @ 0xc0252ee  (FUN_0c3a2658)

void bes_struct_combin_restore_table_patch(int param_1,int param_2,undefined4 param_3,int param_4)

{
  for (; param_4 != param_2; param_4 = param_4 + 1) {
    *(undefined4 *)(param_1 + param_4 * 4) = uRam40160018;
  }
  return;
}


