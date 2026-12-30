// FUN_0c43366c @ 0xc43366c  (thumb)

void FUN_0c43366c(int param_1,undefined4 param_2,uint param_3)

{
  int unaff_r4;
  
  while (param_3 < param_1 + 8U) {
    FUN_0c3550a0();
    flexStart();
    param_1 = *(int *)(unaff_r4 + 0xc);
    param_3 = *(uint *)(unaff_r4 + 0x10);
  }
  *(uint *)(unaff_r4 + 0xc) = param_1 + 8U;
  return;
}


