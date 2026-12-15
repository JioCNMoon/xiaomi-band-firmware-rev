// FUN_0c6b63b4 @ 0xc6b63b4  (thumb)

void FUN_0c6b63b4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[3] = param_2;
    param_1[4] = param_3;
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[2] = 0;
  }
  return;
}


