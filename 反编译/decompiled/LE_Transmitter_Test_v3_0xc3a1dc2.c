/* LE_Transmitter_Test_v3 @ 0xc3a1dc2 */

undefined4
LE_Transmitter_Test_v3(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(char *)(*(int *)(param_1 + 4) + 0x9e) = (char)param_4;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x9c) =
       *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0xe);
  return param_4;
}

