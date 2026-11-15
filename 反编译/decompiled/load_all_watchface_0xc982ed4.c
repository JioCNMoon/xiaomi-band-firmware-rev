/* load_all_watchface @ 0xc982ed4 */

void load_all_watchface(byte param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  *(undefined4 *)(param_4 + 0x70) = param_3;
  *(undefined4 *)(param_4 + 0x74) = param_3;
  *(undefined4 *)(param_4 + 0x10) = param_3;
  *(undefined4 *)(param_4 + 0x14) = param_3;
  *(undefined4 *)(param_4 + 0x58) = param_3;
  *(undefined4 *)(param_4 + 0x5c) = param_3;
  *(undefined4 *)(param_4 + 0x60) = param_3;
  *(undefined4 *)(param_4 + 100) = param_3;
  *(undefined4 *)(param_4 + 0x90) = param_3;
  *(undefined4 *)(param_4 + 0x94) = param_3;
  *(byte *)(param_4 + 0xe) = *(byte *)(param_4 + 0xe) & 0xfc;
  *(undefined4 *)(param_4 + 0x78) = param_3;
  *(byte *)(param_4 + 0x9c) = param_1 & 0xf0 | (byte)param_3 & 0xf;
  return;
}

