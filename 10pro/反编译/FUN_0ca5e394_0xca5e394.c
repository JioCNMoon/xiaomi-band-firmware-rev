// FUN_0ca5e394 @ 0xca5e394  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca5e394(undefined2 param_1,undefined4 param_2,int param_3)

{
  int unaff_r6;
  undefined2 unaff_r7;
  
  *(undefined2 *)(uint)*(byte *)(unaff_r6 + 0x1f) = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


