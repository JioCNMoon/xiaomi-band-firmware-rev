// FUN_0c277698 @ 0xc277698  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c277698(void)

{
  software_hlt(0x1b);
  software_hlt(0x2f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


