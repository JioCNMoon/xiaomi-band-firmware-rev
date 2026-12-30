// FUN_0c3fc12c @ 0xc3fc12c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fc12c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 0x1c) = param_2;
  *(undefined4 *)(param_4 + 0x20) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


