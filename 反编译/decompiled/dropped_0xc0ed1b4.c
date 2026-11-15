/* dropped @ 0xc0ed1b4 */

/* WARNING: Control flow encountered bad instruction data */

void dropped(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  *(short *)(param_1 + param_4) = (short)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

