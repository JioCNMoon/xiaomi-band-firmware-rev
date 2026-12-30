// FUN_0c1ffd8c @ 0xc1ffd8c  (thumb)

void FUN_0c1ffd8c(int param_1,int param_2)

{
  if (**(char **)(param_2 + 8) == '\0') {
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_0c1c2784();
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_0c1c2784();
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x34) != 0) {
      if (*(int *)(param_1 + 0x30) != 0) {
        vibrate_custom_timer_cb(*(int *)(param_1 + 0x30));
        return;
      }
      FUN_0c1c2784();
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_0c1c2784();
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    FUN_0c1ffce4(param_1,param_2);
  }
  return;
}


