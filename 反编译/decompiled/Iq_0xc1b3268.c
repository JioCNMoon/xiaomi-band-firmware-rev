/* Iq @ 0xc1b3268 */

void Iq(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  *(undefined4 *)(param_4 + 4) = param_3;
  *(undefined4 *)(param_1 + 0x168) = param_2;
  *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1;
  *(undefined4 *)(param_1 + 0x164) = param_3;
  return;
}

