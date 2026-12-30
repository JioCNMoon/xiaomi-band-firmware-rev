// FUN_0ca5e37c @ 0xca5e37c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca5e37c(undefined2 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int unaff_r6;
  undefined2 unaff_r7;
  
  *(undefined2 *)(*(byte *)(unaff_r6 + 0x1f) + 0x20) = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(uint)*(byte *)(unaff_r6 + 0x1f) = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(*(byte *)(unaff_r6 + 0x1f) + 0x20) = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(uint)*(byte *)(unaff_r6 + 0x1f) = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


