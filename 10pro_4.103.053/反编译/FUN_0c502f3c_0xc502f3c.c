// FUN_0c502f3c @ 0xc502f3c  (thumb)

void FUN_0c502f3c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8);
  if ((*(int *)(iVar1 + 0x24) != 0) && (iVar4 = *(int *)(*(int *)(iVar1 + 0x24) + 4), iVar4 != 0)) {
    piVar2 = (int *)FUN_0c3e2e24(*(undefined4 *)(iVar4 + 0x78),0x2cc1c6ec);
    *(int **)(iVar1 + 0xc) = piVar2;
    (**(code **)(*piVar2 + 0x44))();
    piVar2 = *(int **)(iVar1 + 0xc);
    if (*(code **)(*piVar2 + 0xb0) != (code *)0xc50a5d5) {
      (**(code **)(*piVar2 + 0xb0))(piVar2,0);
      piVar2 = *(int **)(iVar1 + 0xc);
    }
    *(int **)(iVar3 + 0x30) = piVar2;
                    /* WARNING: Could not recover jumptable at 0x0c50b996. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x38))(piVar2,iVar3,0);
    return;
  }
  return;
}


