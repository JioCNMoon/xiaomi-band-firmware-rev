// FUN_0ca4a4fc @ 0xca4a4fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4a4fc(undefined2 param_1,undefined4 param_2,int param_3)

{
  int unaff_r7;
  
  *(undefined2 *)(uint)*(byte *)(unaff_r7 + 0x1e) = param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *(short *)(param_3 + 4) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


