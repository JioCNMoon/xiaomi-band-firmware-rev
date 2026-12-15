// FUN_0c19a2b6 @ 0xc19a2b6  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c19a2b6(void)

{
  int in_r3;
  int unaff_r7;
  short unaff_r11;
  
  *(undefined4 *)(in_r3 + 0x18) = 0xffffffa6;
  *(short *)(unaff_r7 * 2) = unaff_r11 + 0x174;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


