// FUN_0c6b0218 @ 0xc6b0218  (thumb)

undefined4 FUN_0c6b0218(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x15c);
    param_2[1] = *(undefined4 *)(param_1 + 0x168);
    *(undefined4 *)(param_1 + 0x15c) = 0;
    return 0;
  }
  return 1;
}


