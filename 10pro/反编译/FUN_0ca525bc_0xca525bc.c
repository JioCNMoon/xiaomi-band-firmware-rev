// FUN_0ca525bc @ 0xca525bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca525bc(undefined2 param_1)

{
  int unaff_r6;
  undefined4 unaff_r7;
  int in_r12;
  
  *(undefined4 *)(in_r12 + 0xd0) = unaff_r7;
  *(undefined2 *)(unaff_r6 + 0x32) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


