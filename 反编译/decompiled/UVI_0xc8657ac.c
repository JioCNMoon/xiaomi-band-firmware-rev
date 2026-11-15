/* UVI @ 0xc8657ac */

void UVI(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  int unaff_r4;
  int iVar3;
  
  piVar1 = (int *)param_1[1];
  iVar3 = param_1[2];
  *(int **)(*param_1 + 4) = piVar1;
  *piVar1 = *param_1;
  *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + -1;
  func_0x0c6888b8();
  if (iVar3 != 0) {
    func_0x0c92388c(iVar3);
    pcVar2 = *(code **)(**(int **)(iVar3 + 0x25c) + 0x18);
    if (pcVar2 != pcRam0c8657fc) {
      (*pcVar2)();
      return;
    }
  }
  return;
}

