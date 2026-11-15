/* P08F @ 0xc004304 */

void P08F(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  *(uint *)(param_3 + 4) = param_4 | 0x2000000;
  return;
}

