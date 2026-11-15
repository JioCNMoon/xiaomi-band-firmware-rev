//  @ 0xc3ff3e2  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3ff3e2(undefined4 param_1,int param_2)

{
  int unaff_r5;
  undefined4 unaff_r6;
  
  *(undefined4 *)(unaff_r5 + param_2) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


