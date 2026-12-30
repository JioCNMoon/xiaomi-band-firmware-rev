// system_all_state @ 0xc248f96  (thumb)

void system_all_state(int param_1,undefined1 *param_2,undefined4 param_3,undefined1 param_4)

{
  *param_2 = param_4;
  if (*(int *)(param_1 + 4) != 2) {
    return;
  }
  Disposition(2,*(int *)(param_1 + 0x18) + 4,param_2,param_3);
  return;
}


