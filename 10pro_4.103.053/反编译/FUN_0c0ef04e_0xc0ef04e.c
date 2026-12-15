// FUN_0c0ef04e @ 0xc0ef04e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0ef04e(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r7;
  
  *(int *)(unaff_r7 + param_3) = unaff_r7;
  *(int *)(param_2 + 0x3c) = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


