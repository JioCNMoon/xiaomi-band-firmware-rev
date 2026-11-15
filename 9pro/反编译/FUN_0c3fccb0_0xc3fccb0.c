//  @ 0xc3fccb0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fccb0(int param_1)

{
  *(int *)(param_1 * 2) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


