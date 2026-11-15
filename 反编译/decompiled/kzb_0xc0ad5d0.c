/* kzb @ 0xc0ad5d0 */

void kzb(int param_1,uint param_2,undefined4 param_3,byte param_4)

{
  *(byte *)(param_1 + 0x14) = param_4 & 0xfd | (byte)((param_2 & 1) << 1);
  return;
}

