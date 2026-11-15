/* ox_chart_add_point @ 0xc60af88 */

void ox_chart_add_point(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  undefined4 in_cr6;
  
  coprocessor_storelong(8,in_cr6,&stack0x0000038c);
  if (param_1 != 0) {
    *(int *)(unaff_r4 + 0xc) = param_4 + 0x10;
    return;
  }
  *(int *)(unaff_r4 + 0xc) = param_4 + -0x10;
  return;
}

