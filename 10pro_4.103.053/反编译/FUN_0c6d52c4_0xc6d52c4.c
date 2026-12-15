// FUN_0c6d52c4 @ 0xc6d52c4  (thumb)

void FUN_0c6d52c4(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0ca58054(8);
  if (piVar1 != (int *)0x0) {
    *(int **)(param_1 + 0x44) = piVar1;
    piRam20108f40 = piVar1;
    iVar2 = FUN_0c6d367c();
    *piVar1 = iVar2;
    iVar2 = FUN_0c5f9af0(param_2);
    piVar1[1] = iVar2;
    FUN_0c5f9c74(iVar2,2);
    FUN_0c5f9c9c(iVar2,0);
    FUN_0c5f9cb4(iVar2,10);
    FUN_0c5f9cc4(iVar2,100);
    func_0x0c597290(iVar2,9,0);
    FUN_0c5f9d18(iVar2,0x2cc6e5a8);
    FUN_0c5f9d50(iVar2,0x2cc6e5cc);
    FUN_0c5f9c64(iVar2,0xc6d5235);
                    /* WARNING: Could not recover jumptable at 0x0c6d5348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x58))(*piVar1,0xc6d5299,iVar2,piVar1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6e58c,0x2cc6dd74,0x2cdd2878);
  return;
}


