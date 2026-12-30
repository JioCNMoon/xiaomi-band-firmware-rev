// FUN_0c03730a @ 0xc03730a  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c03730a(void)

{
  int unaff_r6;
  code *UNRECOVERED_JUMPTABLE;
  char in_OV;
  undefined4 in_stack_000001b4;
  
  *(short *)(&stack0x00000220 + unaff_r6) = (short)unaff_r6;
  if ((in_OV == '\0') && (((uint)&stack0x00000160 & 0xfffffff) != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x0c037d5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0xa6,0x183,0xb9,0xad);
  return;
}


