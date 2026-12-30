// FUN_0ca49274 @ 0xca49274  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca49274(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  byte bVar1;
  int unaff_r6;
  
  bVar1 = *(byte *)(unaff_r6 + 0x1e);
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r6 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


