/* TX @ 0xc12a5a8 */

void TX(undefined4 param_1,int param_2,int param_3,int param_4)

{
  *(uint *)(param_4 + 4) = *(uint *)(param_3 + 4) ^ *(uint *)(param_2 + 4);
  return;
}

