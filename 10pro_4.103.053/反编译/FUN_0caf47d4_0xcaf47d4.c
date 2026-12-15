// FUN_0caf47d4 @ 0xcaf47d4  (thumb)

void FUN_0caf47d4(int param_1,uint param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_2 < 100) {
      param_2 = 100;
    }
    *(undefined1 *)(param_1 + 0x1c) = 1;
    *(char *)(param_1 + 0x18) = (char)param_2;
    *(char *)(param_1 + 0x1a) = (char)param_2 - *(char *)(param_1 + 0x19);
  }
  return;
}


