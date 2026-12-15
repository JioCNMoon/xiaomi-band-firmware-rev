// FUN_0c901214 @ 0xc901214  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c901214(undefined4 param_1,int param_2,int param_3)

{
  undefined2 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r5 + 0xb) = 0xe;
  *(char *)(unaff_r6 + 0xb) = (char)unaff_r4;
  uRam0000001a = 0xe;
  *(undefined2 *)(unaff_r5 + 0x2c) = unaff_r4;
  *(char *)(param_2 + 0xc) = (char)unaff_r4;
  *(undefined1 *)(param_3 + 10) = 0xe;
  *(undefined1 *)(unaff_r6 + 8) = 0xe;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


