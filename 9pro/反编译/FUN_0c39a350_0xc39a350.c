// FUN_0c39a350 @ 0xc39a350  (thumb)

void FUN_0c39a350(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2c746018;
    param_2[1] = *(undefined4 *)(param_1 + 4);
    FUN_0c07813e(param_2 + 2,param_1 + 8);
    param_2[5] = *(undefined4 *)(param_1 + 0x14);
  }
  return;
}


