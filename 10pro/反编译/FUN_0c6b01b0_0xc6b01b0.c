// FUN_0c6b01b0 @ 0xc6b01b0  (thumb)

undefined4 FUN_0c6b01b0(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x198);
    param_2[1] = *(undefined4 *)(param_1 + 400);
    return 0;
  }
  return 1;
}


