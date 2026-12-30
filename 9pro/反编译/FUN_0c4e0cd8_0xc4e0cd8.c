// FUN_0c4e0cd8 @ 0xc4e0cd8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4e0cd8(void)

{
  int in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  *(int *)in_r3 = in_r3;
  *(undefined4 *)(in_r3 + 4) = unaff_r5;
  *(undefined4 *)(in_r3 + 8) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


