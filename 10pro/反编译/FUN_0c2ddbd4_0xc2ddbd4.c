// FUN_0c2ddbd4 @ 0xc2ddbd4  (thumb)

undefined4 FUN_0c2ddbd4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x200);
  piVar2 = *(int **)(param_1 + 0x1fc);
  do {
    piVar1 = piVar2;
    if (piVar3 == piVar1) {
      return 0;
    }
    piVar2 = piVar1 + 1;
  } while (*piVar1 != param_2);
  if (piVar3 == piVar1) {
    return 0;
  }
  iVar4 = (int)piVar3 - (int)piVar2;
  if (iVar4 == 0) {
    *(int **)(param_1 + 0x200) = piVar1;
  }
  else {
    func_0x0c4c7d80(piVar1,piVar2,iVar4,piVar2,param_4);
    *(int *)(param_1 + 0x200) = (int)piVar1 + iVar4;
  }
  return 1;
}


