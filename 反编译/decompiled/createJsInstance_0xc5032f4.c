/* createJsInstance @ 0xc5032f4 */

/* WARNING: Control flow encountered bad instruction data */

void createJsInstance(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int unaff_r4;
  
  *(undefined1 *)(unaff_r4 + -0xbb) = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

