// FUN_0c5eafa8 @ 0xc5eafa8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5eafa8(void)

{
  undefined2 unaff_r4;
  int unaff_r5;
  
  *(undefined2 *)(unaff_r5 + 0x2c) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


