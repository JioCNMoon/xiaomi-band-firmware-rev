// data_manager_set_fake_time @ 0xc39039e  (thumb)

undefined4 data_manager_set_fake_time(int param_1,int param_2)

{
  int iVar1;
  
  data_appdata_register_src(*(undefined4 *)(param_1 + 4));
  data_appdata_register_src(*(undefined4 *)(param_2 + 4));
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x200) != *(int *)(iVar1 + 0x1fc)) {
    func_0x0c3f06d4(iVar1,*(undefined4 *)(param_2 + 8));
  }
  watchface_refresh_async_render(*(undefined4 *)(param_1 + 4));
  return 0;
}


