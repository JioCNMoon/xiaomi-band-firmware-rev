/* FIF @ 0xc063558 */

undefined4 FIF(int param_1,int param_2,int param_3,int param_4)

{
  *(int *)(param_1 + 0x268) = param_2 * param_4 + param_3;
  return 0;
}

