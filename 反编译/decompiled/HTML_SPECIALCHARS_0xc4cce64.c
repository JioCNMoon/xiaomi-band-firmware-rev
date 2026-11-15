/* HTML_SPECIALCHARS @ 0xc4cce64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HTML_SPECIALCHARS(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int in_pc;
  undefined4 in_cr2;
  
  uVar1 = _DAT_0c4cce9c;
  coprocessor_store(1,in_cr2,in_pc + 4);
  *(undefined2 *)(unaff_r6 + 0x44) = param_2;
  *(undefined4 *)(unaff_r6 + 0x10) = uVar1;
  func_0x0c4c7bec();
  *(undefined4 *)(unaff_r5 + 0x18) = unaff_r4;
  return;
}

