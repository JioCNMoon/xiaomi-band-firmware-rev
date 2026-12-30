// FUN_0c70e784 @ 0xc70e784  (thumb)

undefined4 FUN_0c70e784(void)

{
  int iVar1;
  int unaff_r5;
  char in_ZR;
  undefined4 in_stack_00000004;
  undefined4 in_stack_0000000c;
  
  if ((in_ZR != '\0') || (iVar1 = FUN_0c70dc2c(), iVar1 != 0)) {
    *(undefined4 *)(unaff_r5 + 4) = in_stack_00000004;
    *(undefined4 *)(unaff_r5 + 0xc) = in_stack_0000000c;
  }
  return 0;
}


