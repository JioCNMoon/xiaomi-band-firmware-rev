// FUN_0c415ac6 @ 0xc415ac6  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c415ac6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(100);
  *(undefined4 *)param_3 = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


