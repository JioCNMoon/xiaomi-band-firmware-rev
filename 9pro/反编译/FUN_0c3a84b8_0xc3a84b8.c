// FUN_0c3a84b8 @ 0xc3a84b8  (thumb)

void FUN_0c3a84b8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 + 0x290) = param_4 + 1;
  if (param_3 == param_4 + 1) {
    FUN_0c3a82e0();
    FUN_0c3a7f32();
  }
  if ((*(int *)(unaff_r4 + 0x28c) == -1) ||
     (*(int *)(unaff_r4 + 0x290) < *(int *)(unaff_r4 + 0x28c))) {
    FUN_0c3a844e();
    FUN_0c1dbb58(unaff_r4 + 0x240);
  }
  return;
}


