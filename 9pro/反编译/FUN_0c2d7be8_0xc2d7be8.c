// FUN_0c2d7be8 @ 0xc2d7be8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2d7be8(undefined4 param_1,int param_2)

{
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 * 2) = *(undefined1 *)(param_2 * 0x400000 + 9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


