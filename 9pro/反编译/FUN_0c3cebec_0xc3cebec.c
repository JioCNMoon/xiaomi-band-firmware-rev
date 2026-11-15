//  @ 0xc3cebec  (thumb)

void FUN_0c3cebec(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *param_1;
  func_0x0c06b56e(iVar2 + 0xc);
  piVar1 = *(int **)(iVar2 + 8);
  piVar3 = (int *)(*(int **)(iVar2 + 8))[1];
  while (piVar1 != (int *)(iVar2 + 4)) {
    (**(code **)piVar1[2])();
    if (piVar1[2] != 0) {
      func_0x0c070790();
    }
    piVar1[2] = 0;
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
    func_0x0c070790(piVar1);
    piVar1 = piVar3;
    piVar3 = (int *)piVar3[1];
  }
  func_0x0c03cc28(iVar2 + 0xc);
  return;
}


