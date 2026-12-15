// FUN_0c66ef88 @ 0xc66ef88  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c66ef88(int param_1)

{
  *(char *)(param_1 + 0x1a) = (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


