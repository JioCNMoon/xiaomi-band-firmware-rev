// FUN_0c545624 @ 0xc545624  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c545624(int param_1)

{
  undefined1 unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + param_1) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


