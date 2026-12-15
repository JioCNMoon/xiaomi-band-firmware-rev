// show_switch_on_confirm_reminder @ 0xc3d5b99  (thumb)

undefined4 show_switch_on_confirm_reminder(int param_1,int param_2,int param_3)

{
  if (param_2 == 4) {
    *(bool *)(param_1 + 0x4c) = param_3 != 0;
    return 1;
  }
  return 0;
}


