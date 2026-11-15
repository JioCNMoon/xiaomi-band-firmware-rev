/* on_resume @ 0xc35c86e */

void on_resume(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)(param_4 + 0x2c) = unaff_r4;
  *(undefined4 *)(param_4 + 0x30) = param_3;
  *(char *)(param_4 + 8) = (char)param_3;
  *(char *)(param_4 + 0x34) = (char)param_3;
  func_0x0c130d74();
  return;
}

