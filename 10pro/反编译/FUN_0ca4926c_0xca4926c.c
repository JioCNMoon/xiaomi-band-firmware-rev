// FUN_0ca4926c @ 0xca4926c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4926c(undefined4 param_1,int param_2,int *param_3,undefined2 param_4)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = *param_3;
  bVar1 = *(byte *)(iVar2 + 0x1e);
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(ushort *)(param_3 + 3) = (ushort)bVar1;
  *(ushort *)(param_3 + 3) = (ushort)*(byte *)(iVar2 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


