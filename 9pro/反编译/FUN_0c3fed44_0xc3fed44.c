//  @ 0xc3fed44  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c3fed62) overlaps instruction at (ram,0x0c3fed60)
    */

void FUN_0c3fed44(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  undefined4 in_cr4;
  
  coprocessor_loadlong(0,in_cr4,in_r3 + -0x118);
  *(short *)(unaff_r4 + 8) = *(short *)(unaff_r6 + 0x3a) + -0xc6;
  software_interrupt(0xb6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


