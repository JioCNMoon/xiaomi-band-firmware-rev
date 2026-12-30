// FUN_0c3ad474 @ 0xc3ad474  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3ad474(void)

{
  int in_r3;
  uint unaff_r5;
  int unaff_r6;
  undefined4 in_cr2;
  
  *(uint *)(in_r3 + 0x50) = (uint)*(ushort *)(unaff_r6 + 0xb9);
  coprocessor_loadlong(0xc,in_cr2,(unaff_r5 >> 0x15) - 0x1cc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


