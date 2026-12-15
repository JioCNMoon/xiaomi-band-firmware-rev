// show_switch_on_confirm_reminder_2 @ 0xc3d6264  (thumb)

undefined4 show_switch_on_confirm_reminder_2(int param_1,int param_2,int param_3)

{
  if ((param_2 == 1) && (param_3 - 0x5dcU < 0x2135)) {
    *(int *)(param_1 + 0x28) = param_3;
    return 1;
  }
  return 0;
}


