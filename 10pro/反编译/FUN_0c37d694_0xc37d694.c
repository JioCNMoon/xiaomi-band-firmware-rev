// FUN_0c37d694 @ 0xc37d694  (thumb)

void FUN_0c37d694(int param_1,int param_2)

{
  if (*(char *)(param_2 + 0xa0) == '\0') {
    FUN_0c130d20(3,0x2cb74154,0x2cb73c60);
    FUN_0c37d514(param_1,param_1 + 0x18);
    if (*(int *)(param_1 + 0x4e8) != 0) {
      state_off(param_1);
      hh_mode_state(param_1,*(undefined4 *)(param_1 + 0x4e8));
      *(undefined4 *)(param_1 + 0x4e8) = 0;
      return;
    }
  }
  return;
}


