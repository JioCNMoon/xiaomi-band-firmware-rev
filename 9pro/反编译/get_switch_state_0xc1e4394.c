// get_switch_state @ 0xc1e4394  (thumb)

void get_switch_state(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_1c [2];
  
  da_DK();
  if ((*(int *)(param_1 + 0x34) == 0) && (*(int *)(param_1 + 0x38) == 0)) {
    vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x24),param_2);
    save_app_icon_file_bin(param_1,0x7fff);
  }
  else {
    vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x24),0x2c62996e);
    save_app_icon_file_bin(param_1,0x7fff);
    if ((*(byte *)(param_1 + 0x60) & 4) != 0) {
      **(undefined1 **)(param_1 + 0x2c) = 0;
    }
    aiStack_1c[0] = 0;
    while (*(char *)(param_2 + aiStack_1c[0]) != '\0') {
      func_0x0c1d71dc(param_2,aiStack_1c);
      uVar2 = func_0x0c1d715c();
      add_obj_event(param_1,uVar2);
    }
  }
  if ((*(int *)(param_1 + 0x28) != 0) && (**(char **)(*(int *)(param_1 + 0x24) + 0x24) == '\0')) {
    func_0x0c1bb38a(param_1);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x60) << 0x1d) < 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
    iVar1 = func_0x0c434888(param_2);
    iVar1 = func_0x0c1d998c(uVar2,iVar1 + 1);
    *(int *)(param_1 + 0x2c) = iVar1;
    if (iVar1 == 0) {
      return;
    }
    func_0x0c0669b4(iVar1,param_2);
    get_time_state(param_1);
  }
  func_0x0c1c0ad4(param_1,0x1d,0);
  return;
}


