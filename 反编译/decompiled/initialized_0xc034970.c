/* initialized @ 0xc034970 */

/* WARNING: Control flow encountered bad instruction data */

undefined8 initialized(undefined4 param_1,int param_2)

{
  int unaff_r5;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  *(int *)(*(ushort *)(param_2 + 0x3c) + 0x28) = unaff_r5 + -0xf;
  if (0x46 < unaff_r5 + -0xf) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (0x71 < unaff_r5 + -0x56) {
    return CONCAT44(in_stack_00000010,in_stack_0000000c);
  }
  return CONCAT44(param_2,in_stack_0000000c);
}

