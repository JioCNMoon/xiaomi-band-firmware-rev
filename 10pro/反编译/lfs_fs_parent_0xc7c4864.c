// lfs_fs_parent @ 0xc7c4864  (FUN_0c3a2658)

void lfs_fs_parent(undefined4 param_1)

{
  int iVar1;
  int in_stack_00000000;
  
  iVar1 = func_0x0c7a20a0(param_1,*(undefined4 *)(in_stack_00000000 + 8),0x2cc91ae8,0xcb);
  if (iVar1 == 0) {
    func_0x0c7c3440(3,0x2cc8d594,0x2cc91b1c,0x1fa);
  }
  get_weather_data_by_wcn(param_1,*(undefined4 *)(in_stack_00000000 + 4));
  get_weather_data_by_wcn(param_1,*(undefined4 *)(in_stack_00000000 + 8));
  return;
}


