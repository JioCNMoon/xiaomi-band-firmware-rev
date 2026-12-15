// FUN_0c5fc100 @ 0xc5fc100  (thumb)

void FUN_0c5fc100(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[4] = 0;
    *param_1 = 0x1000101;
    *(undefined4 *)((int)param_1 + 5) = 0x4ec01e0;
    *(undefined4 *)((int)param_1 + 9) = 0x34802d0;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 0xd) = 0x101;
    *(undefined1 *)((int)param_1 + 0xf) = 0;
    *(undefined4 *)((int)param_1 + 0x13) = 0;
    return;
  }
  return;
}


