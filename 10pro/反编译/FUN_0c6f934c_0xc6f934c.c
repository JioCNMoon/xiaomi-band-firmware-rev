// FUN_0c6f934c @ 0xc6f934c  (thumb)

void FUN_0c6f934c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = iVar3;
  do {
    iVar4 = iVar1 + 0x10;
    FUN_0c6f90a4(iVar1);
    iVar1 = iVar4;
  } while (iVar4 != iVar3 + 0x100);
  iVar1 = iVar2;
  do {
    iVar3 = iVar1 + 0x24;
    FUN_0c6f931c(iVar1);
    iVar1 = iVar3;
  } while (iVar3 != iVar2 + 0x120);
  iVar1 = *(int *)(param_1 + 0xc);
  FUN_0c6f90a4();
  FUN_0c6f90a4(iVar1 + 0x10);
  FUN_0c6fea38((int *)(iVar1 + 0x20),0x2ccd353a,0x10);
  if (*(int *)(iVar1 + 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6fd834. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200e165c)(*(undefined4 *)(iVar1 + 0x28),0);
    return;
  }
  return;
}


