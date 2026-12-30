// FUN_0c8c5400 @ 0xc8c5400  (thumb)

void FUN_0c8c5400(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  
  *(int *)(unaff_r4 + 0x28) = param_1;
  *(int *)(unaff_r4 + 0x2c) = param_1;
  *(int *)(unaff_r4 + 0x30) = unaff_r5 + param_1;
  func_0x0ca01220();
  *(int *)(unaff_r4 + 0x2c) = unaff_r5 + param_1;
  return;
}


