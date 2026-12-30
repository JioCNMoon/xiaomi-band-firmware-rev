// FUN_0c0de7ac @ 0xc0de7ac  (thumb)

void FUN_0c0de7ac(int param_1,int param_2,int param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  int in_lr;
  
  while( true ) {
    *(int *)(unaff_r4 + param_4 * 4) = param_3;
    *(int *)(*(int *)(unaff_r5 + 0x10) + param_4 * 4) = param_1 * param_4 + 0x5b6900;
    *(int *)(*(int *)(unaff_r5 + 0x14) + param_4 * 4) = param_2 * param_4 + 0x2c8d00;
    param_4 = param_4 + 1;
    if (param_4 == 0x100) break;
    *(int *)(*(int *)(unaff_r5 + 8) + param_4 * 4) = in_lr * param_4 + in_r12 >> 0x10;
    unaff_r4 = *(int *)(unaff_r5 + 0xc);
    param_3 = unaff_r6 * param_4 + -0xe25100 >> 0x10;
  }
  return;
}


