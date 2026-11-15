/* app_get_sleep_tips @ 0xc60a034 */

byte app_get_sleep_tips(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 + 0xc) = param_3;
  func_0x0c62027c(param_3 << 8,param_2,param_4);
  return *(byte *)(*(int *)(unaff_r4 + 0xc) + -8) & 0xf;
}

