/* Titlecase_Letter @ 0xc5eb864 */

/* WARNING: Control flow encountered bad instruction data */

void Titlecase_Letter(undefined2 param_1)

{
  int unaff_r4;
  int unaff_r5;
  
  *(int *)(unaff_r5 + 0x4c) = unaff_r4;
  *(undefined2 *)(unaff_r4 + 10) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

