/* lcdc_lframebuffer @ 0xc511e6c */

/* WARNING: Control flow encountered bad instruction data */

void lcdc_lframebuffer(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x74) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

