// show_switch_on_confirm_reminder @ 0xc3d5b98  (thumb)

undefined4 show_switch_on_confirm_reminder(int param_1,int param_2,int param_3)

{
  if (param_2 != 4) {
    return 0;
  }
  if (param_3 != 0) {
    param_3 = 1;
  }
  *(char *)(param_1 + 0x4c) = (char)param_3;
  return 1;
}


