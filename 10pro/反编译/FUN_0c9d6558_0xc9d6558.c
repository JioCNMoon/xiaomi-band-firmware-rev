// FUN_0c9d6558 @ 0xc9d6558  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9d6558(undefined2 param_1)

{
  int unaff_r4;
  
  *(undefined2 *)(unaff_r4 + 10) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


