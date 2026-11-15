/* AlgoManager @ 0xc1bdb50 */

void AlgoManager(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,uint param_6)

{
  *(byte *)(param_3 + 5) = *(byte *)(param_3 + 5) & 0xef | (byte)((param_6 & 1) << 4);
  return;
}

