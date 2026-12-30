// FUN_0c62fb68 @ 0xc62fb68  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c62fb68(int param_1)

{
  *(short *)(param_1 + 0x10) = (short)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


