// FUN_0c253cd4 @ 0xc253cd4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c253cd4(void)

{
  int in_r3;
  undefined1 unaff_r4;
  int unaff_r7;
  undefined4 unaff_r9;
  undefined4 in_cr2;
  
  *(undefined1 *)(in_r3 + unaff_r7 * 0x2000) = unaff_r4;
  coprocessor_storelong(0xc,in_cr2,unaff_r9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


