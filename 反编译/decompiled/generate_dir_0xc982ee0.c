/* generate_dir @ 0xc982ee0 */

void generate_dir(byte param_1,byte param_2,undefined4 param_3,int param_4)

{
  *(undefined4 *)(param_4 + 0x60) = 0x16;
  *(undefined4 *)(param_4 + 100) = 0x16;
  *(undefined4 *)(param_4 + 0x90) = 0x16;
  *(undefined4 *)(param_4 + 0x94) = 0x16;
  *(byte *)(param_4 + 0xe) = param_2 & 0xfc;
  *(undefined4 *)(param_4 + 0x78) = 0x16;
  *(byte *)(param_4 + 0x9c) = param_1 & 0xf0 | 6;
  return;
}

