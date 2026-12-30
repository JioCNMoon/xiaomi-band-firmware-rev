// FUN_0c277688 @ 0xc277688  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c277688(void)

{
  software_hlt(0x1b);
  software_hlt(0x2f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


