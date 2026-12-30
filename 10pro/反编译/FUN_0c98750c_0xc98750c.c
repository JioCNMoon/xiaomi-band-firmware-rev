// FUN_0c98750c @ 0xc98750c  (thumb)

void FUN_0c98750c(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  if (param_1 != 0) {
    FUN_0c99f284(param_1,unaff_r6 * 1000);
  }
  if (*(int *)(unaff_r4 + 0x38) != 0) {
    FUN_0c99f284(*(int *)(unaff_r4 + 0x38),unaff_r6 + unaff_r8 * 0x3c);
  }
  if (*(int *)(unaff_r4 + 0x34) != 0) {
    FUN_0c99f284(*(int *)(unaff_r4 + 0x34),unaff_r8 + unaff_r5 * 0x3c);
  }
  return;
}


