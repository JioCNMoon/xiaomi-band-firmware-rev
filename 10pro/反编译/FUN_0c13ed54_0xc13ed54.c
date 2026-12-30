// FUN_0c13ed54 @ 0xc13ed54  (thumb)

void FUN_0c13ed54(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0c141b40();
  iVar3 = *param_1;
  piVar2 = (int *)param_1[1];
  iVar1 = iVar3;
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
    iVar1 = iRam200f4dd4;
  }
  iRam200f4dd4 = iVar1;
  if (iVar3 == 0) {
    piRam200f4dd8 = piVar2;
    *param_1 = 0;
    param_1[1] = 0;
    truncated();
    return;
  }
  *(int **)(iVar3 + 4) = piVar2;
  *param_1 = 0;
  param_1[1] = 0;
  truncated();
  return;
}


