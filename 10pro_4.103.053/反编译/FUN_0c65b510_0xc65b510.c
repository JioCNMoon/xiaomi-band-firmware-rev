// FUN_0c65b510 @ 0xc65b510  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c65b510(void)

{
  uint unaff_r4;
  
  *(uint *)((unaff_r4 >> 0x11) + 0x44) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


