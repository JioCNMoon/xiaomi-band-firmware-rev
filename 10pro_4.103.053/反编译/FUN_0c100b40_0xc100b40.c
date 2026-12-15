// FUN_0c100b40 @ 0xc100b40  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c100b40(void)

{
  uint in_r3;
  uint unaff_r4;
  int unaff_r7;
  int in_pc;
  
  *(uint *)((*(uint *)((unaff_r7 >> 0x13) + 0x14) ^
            (in_pc + 0x7f000000) - (uint)((unaff_r7 >> 0x12 & 1U) == 0)) + 0x60) = in_r3 & unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


