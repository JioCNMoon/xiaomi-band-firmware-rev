// factory_set_mode_cb @ 0xc1e4302  (thumb)

void factory_set_mode_cb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 auStack_14 [2];
  
  if (*(int *)(param_1 + 0x44) != 0) {
    auStack_14[0] = 0x7f;
    iVar1 = map_code(param_1,auStack_14);
    if (iVar1 == 1) {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x24);
      func_0x0c1d8a44(uVar2,*(int *)(param_1 + 0x44) + -1,1);
      vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x24),uVar2);
      da_DK(param_1);
      if ((*(int *)(param_1 + 0x28) != 0) && (**(char **)(*(int *)(param_1 + 0x24) + 0x24) == '\0'))
      {
        func_0x0c1bb38a(param_1);
      }
      if ((int)((uint)*(byte *)(param_1 + 0x60) << 0x1d) < 0) {
        func_0x0c1d8a44(*(undefined4 *)(param_1 + 0x2c),*(int *)(param_1 + 0x44) + -1,1);
        uVar2 = *(undefined4 *)(param_1 + 0x2c);
        iVar1 = func_0x0c434888(uVar2);
        iVar1 = func_0x0c1d998c(uVar2,iVar1 + 1);
        *(int *)(param_1 + 0x2c) = iVar1;
        if (iVar1 == 0) {
          return;
        }
      }
      save_app_icon_file_bin(param_1,*(int *)(param_1 + 0x44) + -1);
      func_0x0c1c0ad4(param_1,0x1d,0);
    }
  }
  return;
}


