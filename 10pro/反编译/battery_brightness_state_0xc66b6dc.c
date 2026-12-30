// battery_brightness_state @ 0xc66b6dc  (thumb)

void battery_brightness_state(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x18) == 0) {
    return;
  }
  FUN_0c660fd0(*(undefined1 *)(param_1 + 0x14));
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined1 *)(param_2 + 0x16) = 0;
  return;
}


