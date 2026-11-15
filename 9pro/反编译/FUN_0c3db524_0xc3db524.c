//  @ 0xc3db524  (thumb)

void FUN_0c3db524(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0xa8);
    if (piVar1 != (int *)0x0) {
      iVar4 = piVar1[1];
      if (iVar4 != 0) {
        iVar5 = *piVar1;
        iVar3 = iVar4;
        for (iVar2 = 0; iVar2 < iVar5; iVar2 = iVar2 + 1) {
          if (*(int *)(iVar3 + 4) != 0) {
            func_0x0c070790();
            *(undefined4 *)(iVar3 + 4) = 0;
          }
          iVar3 = iVar3 + 8;
        }
        func_0x0c070790(iVar4);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        func_0x0c070790();
        *(undefined4 *)(param_1 + 0xa8) = 0;
      }
    }
    if (*(int *)(param_1 + 0x98) != 0) {
      func_0x0c070790();
      *(undefined4 *)(param_1 + 0x98) = 0;
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      func_0x0c070790();
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
    if (*(int *)(param_1 + 0xa0) != 0) {
      func_0x0c070790();
      *(undefined4 *)(param_1 + 0xa0) = 0;
    }
    func_0x0c070790(param_1);
  }
  return;
}


