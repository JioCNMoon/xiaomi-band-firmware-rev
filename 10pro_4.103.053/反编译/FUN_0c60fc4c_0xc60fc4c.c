// FUN_0c60fc4c @ 0xc60fc4c  (thumb)

void FUN_0c60fc4c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0x18);
  if (piVar2 != (int *)0x0) {
    iVar1 = param_2;
    if (*piVar2 != 0) {
      FUN_0c60f1fc();
      *piVar2 = 0;
      iVar1 = extraout_r1;
    }
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    (*(code *)0x1c066089)(piVar2,iVar1,param_3,param_4);
    return;
  }
  return;
}


