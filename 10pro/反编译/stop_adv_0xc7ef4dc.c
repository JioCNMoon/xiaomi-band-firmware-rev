// stop_adv @ 0xc7ef4dc  (thumb)

void stop_adv(int param_1)

{
  FUN_0c7f2318(*(undefined4 *)(param_1 + 4));
  if (*(char *)(*(int *)(param_1 + 4) + 0x30) != '\x04') {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x30) = 2;
  FUN_0c7f93a8(*(undefined4 *)(param_1 + 4));
  return;
}


