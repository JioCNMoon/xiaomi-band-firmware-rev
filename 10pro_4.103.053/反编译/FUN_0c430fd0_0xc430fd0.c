// FUN_0c430fd0 @ 0xc430fd0  (thumb)

void FUN_0c430fd0(int param_1,int param_2)

{
  FUN_0c433184();
  if (*(int *)(param_1 + 0xb0) != 0) {
    if (param_2 != 0) {
      if (*(char *)(param_1 + 0xb5) == '\x01') {
        func_0x0c596148();
      }
      *(undefined1 *)(param_1 + 0xb5) = 3;
      return;
    }
    if (*(char *)(param_1 + 0xb5) == '\x03') {
      *(char *)(param_1 + 0xb5) = *(char *)(param_1 + 0xb4);
      if (*(char *)(param_1 + 0xb4) == '\x01') {
        (*(code *)0x1c064fd9)();
        return;
      }
    }
  }
  return;
}


