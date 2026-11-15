/* characters @ 0xc0e8e9c */

undefined4 characters(undefined2 param_1)

{
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  *(undefined2 *)(unaff_r6 + 0x3e) = param_1;
  iVar1 = *(int *)(unaff_r7 + 4);
  *(int *)(unaff_r8 + 8) = unaff_r6;
  *(int *)(iVar1 + 0x14) = unaff_r6;
  func_0x0c126bf4();
  return 0;
}

