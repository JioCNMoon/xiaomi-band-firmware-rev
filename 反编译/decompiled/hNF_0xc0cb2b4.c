/* hNF @ 0xc0cb2b4 */

/* WARNING: Control flow encountered bad instruction data */

void hNF(undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  *(undefined2 *)(param_4 + 0x38) = param_2;
  if (&stack0x00000000 != (undefined1 *)0xfffffc1c) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

