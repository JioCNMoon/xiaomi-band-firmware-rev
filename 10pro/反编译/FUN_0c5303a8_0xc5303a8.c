// FUN_0c5303a8 @ 0xc5303a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5303a8(int param_1,int param_2)

{
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(param_1 + 0x34) = unaff_r4;
  *(undefined4 *)(param_2 + 0x34) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


