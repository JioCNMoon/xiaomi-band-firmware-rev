// FUN_0c3b9eb0 @ 0xc3b9eb0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3b9eb0(void)

{
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  software_bkpt(0x2a);
  *in_stack_0000000c = in_stack_00000004;
  in_stack_0000000c[1] = in_stack_00000008;
  in_stack_0000000c[2] = in_stack_0000000c;
  in_stack_0000000c[3] = in_stack_00000010;
  software_bkpt(0x2f);
  software_bkpt(0x94);
  software_bkpt(1);
  software_bkpt(0xa1);
                    /* WARNING: Read-only address (ram,0x0c3ba18c) is written */
  puRam0c3ba18c = in_stack_0000000c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


