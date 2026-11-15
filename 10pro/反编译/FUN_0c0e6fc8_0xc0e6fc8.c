// FUN_0c0e6fc8 @ 0xc0e6fc8  (FUN_0c3a2658)

int FUN_0c0e6fc8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x14);
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + 4;
  iVar1 = func_0x0c12693c(iVar4);
  if (-1 < iVar1) {
    iVar2 = *piVar3;
    *(int *)piVar3[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    func_0x0c12697c(iVar4);
    func_0x0c1268fc(piVar3 + 2);
    func_0x0c14690c(piVar3 + 6);
    func_0x0c138ff8(piVar3);
  }
  return iVar1;
}


