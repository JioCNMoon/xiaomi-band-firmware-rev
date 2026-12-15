// FUN_0c1112a4 @ 0xc1112a4  (thumb)

int FUN_0c1112a4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  if (((*(int *)(param_1 + 8) == 0) ||
      (iVar1 = FUN_0c111730(*(int *)(param_1 + 8) + 0xc), iVar1 == 0)) ||
     (iVar1 = iVar1 + -1, iVar1 < 0)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    while( true ) {
      if (*(int *)(param_1 + 8) == 0) break;
      piVar2 = (int *)FUN_0c111740(*(int *)(param_1 + 8) + 0xc,iVar1);
      if (((piVar2 != (int *)0x0) && (*piVar2 == param_2)) && (piVar2[1] == param_3)) {
        if (*(int *)(param_1 + 8) != 0) {
          FUN_0c111760(*(int *)(param_1 + 8) + 0xc,iVar1);
        }
        iVar3 = iVar3 + 1;
      }
      bVar4 = iVar1 == 0;
      iVar1 = iVar1 + -1;
      if (bVar4) {
        return iVar3;
      }
    }
  }
  return iVar3;
}


