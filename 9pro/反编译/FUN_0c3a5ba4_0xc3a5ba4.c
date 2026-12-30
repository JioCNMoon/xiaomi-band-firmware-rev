// FUN_0c3a5ba4 @ 0xc3a5ba4  (thumb)

void FUN_0c3a5ba4(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2c746f98;
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    FUN_0c07813e(param_2 + 3,param_1 + 0xc);
    FUN_0c07813e(param_2 + 6,param_1 + 0x18);
    *(undefined1 *)(param_2 + 9) = *(undefined1 *)(param_1 + 0x24);
  }
  return;
}


