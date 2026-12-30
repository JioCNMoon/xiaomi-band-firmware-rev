// FUN_0c44673c @ 0xc44673c  (thumb)

undefined4 FUN_0c44673c(undefined1 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  char in_CY;
  uint in_stack_00000004;
  
  if (in_CY != '\0') {
    param_1 = 0x60;
  }
  uVar1 = 0xfffe;
  *(undefined1 *)(unaff_r4 + 0xa8) = param_1;
  if (0xfffe < in_stack_00000004) {
    uVar1 = 0x1f;
  }
  if (0xfffe < in_stack_00000004) {
    *(undefined4 *)(unaff_r4 + 0x10) = uVar1;
  }
  return 0;
}


