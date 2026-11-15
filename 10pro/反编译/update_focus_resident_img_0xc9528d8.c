// update_focus_resident_img @ 0xc9528d8  (FUN_0c3a2658)

void update_focus_resident_img(int param_1,undefined4 param_2)

{
  int iVar1;
  int iStack_18;
  int iStack_14;
  
  iVar1 = func_0x0ca00f78();
  if (iVar1 != 0) {
    func_0x0ca00650(iVar1,&iStack_18);
    if (*(char *)(param_1 + 0x2cc) == '\0') {
      iStack_18 = iStack_18 - *(int *)(param_1 + 0x310);
    }
    else {
      iStack_18 = iStack_14 - *(int *)(param_1 + 0x314);
    }
    if (*(int *)(param_1 + 0x26c) != *(int *)(param_1 + 0x268)) {
      if (iStack_18 < 0) {
        iVar1 = notifications_free_focus_data(param_1);
        if (iVar1 == (*(int *)(param_1 + 0x26c) - *(int *)(param_1 + 0x268) >> 2) + -1) {
          return;
        }
      }
      else {
        iVar1 = notifications_free_focus_data(param_1);
        if (iVar1 == 0) {
          return;
        }
      }
      func_0x0ca01130(param_2);
    }
  }
  return;
}


