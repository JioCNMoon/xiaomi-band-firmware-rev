/* is_integer @ 0xc31d28c */

/* WARNING: Control flow encountered bad instruction data */

void is_integer(undefined4 param_1)

{
  int unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r5 + unaff_r6) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

