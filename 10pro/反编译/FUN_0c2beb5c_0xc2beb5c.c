// FUN_0c2beb5c @ 0xc2beb5c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2beb5c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(int **)(param_4 + 0x8c) != (int *)0x0) && (iVar1 = **(int **)(param_4 + 0x8c), iVar1 != 0))
  {
    iVar2 = *(int *)(iVar1 + 0xc);
    uVar3 = *(uint *)(iVar1 + 0x10);
    if ((iVar2 != 0) && (param_3 <= uVar3)) {
      func_0x0c4c8db0(param_2,iVar2);
      *(uint *)(iVar1 + 0xc) = iVar2 + param_3;
      *(uint *)(iVar1 + 0x10) = uVar3 - param_3;
      return;
    }
    FUN_0c2be4d4(param_4,0x2cb4f208);
  }
  FUN_0c2be4d4(param_4,0x2cb4f220);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


