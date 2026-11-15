/* BUh @ 0xc2c2da4 */

void BUh(int param_1,undefined4 param_2,uint param_3)

{
  *(char *)(param_1 + 8) = (char)param_1;
  *(undefined4 *)(param_1 + 0xa4) = param_2;
  *(uint *)(param_1 + 0xa8) = param_3 | 0x1200;
  return;
}

