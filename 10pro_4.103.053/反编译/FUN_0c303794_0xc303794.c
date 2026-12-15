// FUN_0c303794 @ 0xc303794  (thumb)

uint FUN_0c303794(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_4 == 0) {
    if (param_2 <= *(uint *)(param_1 + 4)) {
      if (param_2 != *(uint *)(param_1 + 8)) {
        FUN_0ca27eb8(*(int *)(param_1 + 0xc) + -1,param_2,param_2,0,0);
      }
      return 0;
    }
    return 1;
  }
  iVar3 = *(int *)(param_1 + 0xc) + -1;
  if (*(uint *)(param_1 + 8) != param_2) {
    FUN_0ca27eb8(iVar3,param_2,param_2,0,0);
  }
  uVar2 = 0;
  do {
    iVar1 = FUN_0ca28e80(iVar3,param_3 + uVar2,param_4 - uVar2);
    if (iVar1 < 1) {
      return uVar2;
    }
    uVar2 = uVar2 + iVar1;
  } while (uVar2 < param_4);
  return uVar2;
}


