/* maxlength @ 0xc3dce60 */

/* WARNING: Control flow encountered bad instruction data */

void maxlength(int param_1)

{
  undefined4 unaff_r4;
  undefined4 in_cr2;
  
  coprocessor_loadlong(0xc,in_cr2,param_1);
  *(undefined4 *)(param_1 + 800) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

