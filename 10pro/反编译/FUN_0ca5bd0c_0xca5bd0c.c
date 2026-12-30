// FUN_0ca5bd0c @ 0xca5bd0c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca5bd0c(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r5;
  undefined2 unaff_r7;
  
  *(ushort *)(param_2 + 0x20) = (ushort)*(byte *)(unaff_r5 + 0x1f);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  setEndianState(1);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


