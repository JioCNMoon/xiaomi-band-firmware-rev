// asyncIterator @ 0xc298218  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void asyncIterator(void)

{
  int unaff_r6;
  undefined2 unaff_r7;
  
  *(undefined2 *)(*(ushort *)(unaff_r6 + 0xe) + 2) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


