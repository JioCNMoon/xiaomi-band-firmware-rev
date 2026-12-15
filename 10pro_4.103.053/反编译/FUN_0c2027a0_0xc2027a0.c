// FUN_0c2027a0 @ 0xc2027a0  (thumb)

void FUN_0c2027a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  if (param_5 != (undefined4 *)0x0) {
    param_5[1] = *(undefined4 *)(param_1 + 0x5c0);
    param_5[2] = *(undefined4 *)(param_1 + 0x5bc);
    *param_5 = *(undefined4 *)(param_1 + 0x5b8);
  }
  *(undefined4 *)(param_1 + 0x5bc) = param_3;
  *(undefined4 *)(param_1 + 0x5b8) = param_2;
  *(undefined4 *)(param_1 + 0x5c0) = param_4;
  return;
}


