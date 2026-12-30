// FUN_0c874030 @ 0xc874030  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c874030(void)

{
  int unaff_r4;
  undefined1 unaff_r5;
  
  *(undefined1 *)(*(ushort *)(unaff_r4 + 0x1c) + 0x11) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


