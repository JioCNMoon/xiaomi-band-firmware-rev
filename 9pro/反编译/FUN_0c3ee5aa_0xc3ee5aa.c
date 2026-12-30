// FUN_0c3ee5aa @ 0xc3ee5aa  (thumb)

undefined4 FUN_0c3ee5aa(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x1fc);
  do {
    piVar2 = piVar1;
    if (piVar2 == *(int **)(param_1 + 0x200)) {
      return 0;
    }
    piVar1 = piVar2 + 1;
  } while (*piVar2 != param_2);
  iVar3 = (int)*(int **)(param_1 + 0x200) - (int)piVar1;
  if (iVar3 != 0) {
    func_0x0c434b28(piVar2,piVar1,iVar3,piVar1,param_4);
  }
  *(int *)(param_1 + 0x200) = (int)piVar2 + iVar3;
  return 1;
}


