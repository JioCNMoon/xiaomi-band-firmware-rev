// FUN_0c0ff76e @ 0xc0ff76e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0ff76e(void)

{
  software_bkpt(0x30);
  software_bkpt(0x18);
  software_bkpt(2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


