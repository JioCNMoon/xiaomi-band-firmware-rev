// focus_obj @ 0xc7ef4dc  (FUN_0c3a2658)

void focus_obj(int param_1)

{
  func_0x0c7f2318(*(undefined4 *)(param_1 + 4));
  if (*(char *)(*(int *)(param_1 + 4) + 0x30) != '\x04') {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x30) = 2;
  func_0x0c7f93a8(*(undefined4 *)(param_1 + 4));
  return;
}


