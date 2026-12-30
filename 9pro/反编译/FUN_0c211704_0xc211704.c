// FUN_0c211704 @ 0xc211704  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c211704(void)

{
  int in_r3;
  undefined1 unaff_r4;
  
  *(undefined1 *)(in_r3 + 0x1a) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


