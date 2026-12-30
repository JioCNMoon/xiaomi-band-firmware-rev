// FUN_0c477a10 @ 0xc477a10  (thumb)

void FUN_0c477a10(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  
  *(undefined4 *)(param_2 + 0x38) = param_4;
  *(undefined4 *)(unaff_r5 + 0x3c) = *(undefined4 *)(unaff_r4 + 0x30);
  *(undefined4 *)(unaff_r5 + 0x40) = unaff_r6;
  *(int *)(*(int *)(unaff_r4 + 0x30) + 4) = unaff_r5 + 0x3c;
  *(int *)(unaff_r4 + 0x30) = unaff_r5 + 0x3c;
  *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x2c) + 1;
  return;
}


