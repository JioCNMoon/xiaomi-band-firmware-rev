/* common_ecb @ 0xc59f534 */

/* WARNING: Control flow encountered bad instruction data */

void common_ecb(int param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0x11) = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

