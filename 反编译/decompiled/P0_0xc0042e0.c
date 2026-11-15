/* P0 @ 0xc0042e0 */

undefined4 P0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_4 + param_1 * 4);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfdffffff;
  return 0;
}

