/* unsubscribeSample @ 0xc6902f6 */

undefined4 unsubscribeSample(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)(param_1 + 0x34) = unaff_r4;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  if (param_3 - 1U < 5) {
    *(int *)(param_1 + 0x10) = param_3;
  }
  return param_4;
}

