// destroy_incoming @ 0xc12bfa4  (thumb)

void destroy_incoming(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
    is_continuous_focus_message(*(undefined4 *)(param_1 + 4));
  }
  is_charging(param_1);
  return;
}


