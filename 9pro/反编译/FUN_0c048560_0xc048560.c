//  @ 0xc048560  (thumb)

int FUN_0c048560(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x14);
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 4;
  iVar1 = func_0x0c069dfc(iVar4);
  if (-1 < iVar1) {
    iVar2 = *piVar3;
    *(int *)piVar3[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar3[1];
    piVar3[1] = 0;
    *piVar3 = 0;
    func_0x0c069e8c(iVar4);
    func_0x0c069d9c(piVar3 + 2);
    FUN_0c03bfe0(piVar3 + 6);
    func_0x0c0707a4(piVar3);
  }
  return iVar1;
}


