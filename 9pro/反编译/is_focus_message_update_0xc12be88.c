// is_focus_message_update @ 0xc12be88  (thumb)

void is_focus_message_update(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
    is_continuous_focus_message(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}


