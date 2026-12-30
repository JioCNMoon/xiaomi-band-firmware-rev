// FUN_0c7e4444 @ 0xc7e4444  (thumb)

void FUN_0c7e4444(int param_1,code *param_2)

{
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r10;
  
  if (*(code **)(*unaff_r10 + 0xc) == param_2) {
    *(undefined4 *)(param_1 + 0x10) = unaff_r6;
    FUN_0c7eb64c(param_1 + 0x18,unaff_r10 + 2);
  }
  else {
    (**(code **)(*unaff_r10 + 0xc))();
  }
  *(undefined4 *)(unaff_r4 + 0x30) = unaff_r5;
  return;
}


