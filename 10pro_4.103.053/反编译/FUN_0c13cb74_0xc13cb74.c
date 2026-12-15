// FUN_0c13cb74 @ 0xc13cb74  (thumb)

void FUN_0c13cb74(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  func_0x0c195ff4(param_2);
  func_0x0c195b3c(0);
  func_0x0c195d74(param_2);
  func_0x0c195b3c(1);
  FUN_0c172504(param_2,0);
  piVar2 = *(int **)(param_2 + 8);
  if (piVar2 != (int *)0x0) {
    if (piVar2[1] != 0) {
      FUN_0c13c34c(param_2);
      piVar2 = *(int **)(param_2 + 8);
      if (piVar2 == (int *)0x0) {
        return;
      }
    }
    if (*piVar2 != 0) {
      FUN_0c17a334();
      **(undefined4 **)(param_2 + 8) = 0;
      piVar2 = *(int **)(param_2 + 8);
    }
    *(byte *)(piVar2 + 8) = *(byte *)(piVar2 + 8) & 0xfe;
    func_0x0c195cb4(*(int *)(param_2 + 8) + 0xc);
    iVar1 = *(int *)(param_2 + 8);
    if (*(int *)(iVar1 + 8) != 0) {
      FUN_0c17a334(*(int *)(iVar1 + 8));
      *(undefined4 *)(*(int *)(param_2 + 8) + 8) = 0;
      iVar1 = *(int *)(param_2 + 8);
    }
    FUN_0c17a334(iVar1);
    *(undefined4 *)(param_2 + 8) = 0;
  }
  return;
}


