// FUN_0c3f77fc @ 0xc3f77fc  (thumb)

void FUN_0c3f77fc(void)

{
  int unaff_r4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  int in_stack_00000034;
  
  if ((!in_ZR && in_NG == in_OV) || (0x3c < in_stack_00000034)) {
    FUN_0c440514();
    *(undefined1 *)(unaff_r4 + 0x2f0) = 1;
  }
  if (0 < *(int *)(unaff_r4 + 0x300)) {
    FUN_0c3ed460();
  }
  *(int *)(unaff_r4 + 0x13c) = *(int *)(unaff_r4 + 0x13c) + 1;
  return;
}


