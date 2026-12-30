// FUN_0c02eb08 @ 0xc02eb08  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c02eb08(undefined1 param_1)

{
  int unaff_r4;
  int unaff_r5;
  char in_OV;
  
  if (in_OV == '\0') {
    *(undefined1 *)(unaff_r4 + 6) = param_1;
  }
  if (in_OV != '\0') {
    *(short *)(unaff_r5 + 0x3c) = (short)unaff_r4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


