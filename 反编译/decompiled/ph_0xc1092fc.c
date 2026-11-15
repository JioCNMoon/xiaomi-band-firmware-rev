/* ph @ 0xc1092fc */

undefined4 ph(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 8) = param_3;
  return 0;
}

