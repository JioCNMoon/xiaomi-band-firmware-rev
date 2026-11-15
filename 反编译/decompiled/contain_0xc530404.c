/* contain @ 0xc530404 */

/* WARNING: Control flow encountered bad instruction data */

void contain(void)

{
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

