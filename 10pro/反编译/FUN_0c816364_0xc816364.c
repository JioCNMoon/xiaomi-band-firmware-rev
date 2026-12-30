// FUN_0c816364 @ 0xc816364  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c816364(void)

{
  software_bkpt(0x24);
  software_bkpt(0x34);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


