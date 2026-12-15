// FUN_0caf6c7a @ 0xcaf6c7a  (thumb)

undefined4 FUN_0caf6c7a(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_2 - 1U < 2) {
      *(char *)(param_1 + 0x10) = (char)param_2;
      *(undefined1 *)(param_1 + 0x11) = 3;
    }
    else {
      *(undefined2 *)(param_1 + 0x10) = 0x300;
    }
    *(undefined1 *)(param_1 + 0x12) = 5;
    return 0;
  }
  return 1;
}


