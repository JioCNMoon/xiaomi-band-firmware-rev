// watchface_set_slot_pos @ 0xc390340  (thumb)

undefined4 watchface_set_slot_pos(int param_1,int param_2)

{
  int iVar1;
  
  watchface_refresh_async_render(*(undefined4 *)(param_1 + 4));
  iVar1 = *(int *)(param_1 + 8);
  func_0x0c3fa6b8(iVar1,*(undefined4 *)(param_2 + 8),
                  *(int *)(iVar1 + 0x200) - *(int *)(iVar1 + 0x1fc) >> 2);
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x168))();
  if ((iVar1 != 0) || (iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x16c))(), iVar1 != 0)) {
    func_0x0c3f003a(0,*(undefined4 *)(param_2 + 8));
  }
  return 0;
}


