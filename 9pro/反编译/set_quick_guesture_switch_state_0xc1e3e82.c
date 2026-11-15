// set_quick_guesture_switch_state @ 0xc1e3e82  (thumb)

void set_quick_guesture_switch_state(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x50) << 0x1c)) {
    func_0x0c1bb38a();
    iVar1 = func_0x0c434888(*(undefined4 *)(param_1 + 0x24));
    iVar2 = func_0x0c434888(param_3);
    iVar1 = func_0x0c1d998c(*(undefined4 *)(param_1 + 0x24),iVar1 + iVar2 + 1);
    *(int *)(param_1 + 0x24) = iVar1;
    if (iVar1 != 0) {
      if (param_2 == 0xffff) {
        param_2 = func_0x0c1d7342();
      }
      FUN_0c1dbf18(*(undefined4 *)(param_1 + 0x24),param_2,param_3);
      vibrate_custom_timer_cb(param_1,0);
    }
  }
  return;
}


