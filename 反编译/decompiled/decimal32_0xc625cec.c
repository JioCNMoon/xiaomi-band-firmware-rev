/* decimal32 @ 0xc625cec */

undefined4 decimal32(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  *(undefined4 *)(param_4 + 4) = param_2;
  (**(code **)(unaff_r7 + 4))();
  return 0;
}

