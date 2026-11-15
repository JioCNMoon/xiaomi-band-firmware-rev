/* getTodayCalorie @ 0xc6901d4 */

undefined4 getTodayCalorie(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)(param_1 + 0x6f4) = unaff_r4;
  *(undefined4 *)(param_1 + 0x6f8) = param_3;
  *(undefined4 *)(param_1 + 0x6fc) = param_4;
  return 0;
}

