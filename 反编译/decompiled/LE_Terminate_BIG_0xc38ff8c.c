/* LE_Terminate_BIG @ 0xc38ff8c */

void LE_Terminate_BIG(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 in_cr15;
  
  param_4 = param_4 + -0x2e4;
  coprocessor_store(1,in_cr15,param_4);
  if (param_3 < 0) {
    param_4 = 2;
  }
  uVar1 = (undefined2)param_4;
  if (param_3 >= 0) {
    uVar1 = 3;
  }
  *(undefined4 *)(unaff_r4 + 0x74b) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x737) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x73b) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x73f) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x743) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x747) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x74e) = unaff_r5;
  *(char *)(unaff_r4 + 0xaa) = (char)unaff_r5;
  *(undefined2 *)(unaff_r4 + 0xa8) = uVar1;
  return;
}

