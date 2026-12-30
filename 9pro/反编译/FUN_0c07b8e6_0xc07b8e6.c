// FUN_0c07b8e6 @ 0xc07b8e6  (thumb)

void FUN_0c07b8e6(int param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x464);
    param_3[1] = *(undefined4 *)(param_1 + 0x460);
  }
  *(undefined4 *)(param_1 + 0x460) = param_2;
  return;
}


