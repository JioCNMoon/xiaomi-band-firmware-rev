// FUN_0c6b0202 @ 0xc6b0202  (thumb)

undefined4 FUN_0c6b0202(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x1d4);
    param_2[1] = *(undefined4 *)(param_1 + 0x1bc);
    return 0;
  }
  return 1;
}


