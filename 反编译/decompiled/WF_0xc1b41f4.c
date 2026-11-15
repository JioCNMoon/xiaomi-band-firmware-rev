/* WF @ 0xc1b41f4 */

bool WF(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  return (*(uint *)(param_3 + 4) & 0x7fffffff) <= (param_4 & 0x7fffffff);
}

