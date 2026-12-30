// FUN_0c6b01ec @ 0xc6b01ec  (thumb)

undefined4 FUN_0c6b01ec(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x1d0);
    param_2[1] = *(undefined4 *)(param_1 + 0x1b8);
    return 0;
  }
  return 1;
}


