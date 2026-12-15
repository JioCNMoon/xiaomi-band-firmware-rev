// FUN_0c685290 @ 0xc685290  (thumb)

void FUN_0c685290(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)param_1 + 5) = 0;
    *param_1 = 0x2500202;
    *(undefined1 *)(param_1 + 1) = 2;
    param_1[2] = 0;
  }
  return;
}


