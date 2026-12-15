// FUN_0c495720 @ 0xc495720  (thumb)

void FUN_0c495720(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == 0) {
    piVar2 = *(int **)(param_1 + 0xcc);
    piVar4 = (int *)piVar2[1];
    iVar5 = piVar2[2];
    *(int **)(*piVar2 + 4) = piVar4;
    *piVar4 = *piVar2;
    *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + -1;
    FUN_0c9c1eac(piVar2,0xc);
    piVar2 = (int *)FUN_0c9c1e5c(0xc);
    iVar3 = *(int *)(param_1 + 200);
    *piVar2 = iVar3;
    piVar2[1] = param_1 + 200;
    piVar2[2] = iVar5;
    *(int **)(iVar3 + 4) = piVar2;
    *(int **)(param_1 + 200) = piVar2;
    *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
    FUN_0c495618(param_1);
    if (*(char *)(param_1 + 0x120) == '\0') {
      iVar3 = *(int *)(param_1 + 0x150);
      iVar5 = *(int *)(param_1 + 0xac);
      iVar6 = iVar3;
      goto joined_r0x0c495830;
    }
    iVar6 = *(int *)(param_1 + 0x154);
  }
  else {
    if (param_2 == 1) {
      piVar2 = *(int **)(param_1 + 200);
      piVar4 = (int *)piVar2[1];
      iVar3 = piVar2[2];
      *(int **)(*piVar2 + 4) = piVar4;
      *piVar4 = *piVar2;
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + -1;
      FUN_0c9c1eac(piVar2,0xc);
      piVar2 = (int *)FUN_0c9c1e5c(0xc);
      piVar4 = *(int **)(param_1 + 0xcc);
      *piVar2 = param_1 + 200;
      piVar2[1] = (int)piVar4;
      piVar2[2] = iVar3;
      *piVar4 = (int)piVar2;
      *(int **)(param_1 + 0xcc) = piVar2;
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
      FUN_0c495618(param_1);
      cVar1 = *(char *)(param_1 + 0x120);
    }
    else {
      FUN_0c495618();
      cVar1 = *(char *)(param_1 + 0x120);
    }
    if (cVar1 == '\0') {
      iVar6 = *(int *)(param_1 + 0x150);
      iVar5 = *(int *)(param_1 + 0xac);
      iVar3 = -iVar6;
joined_r0x0c495830:
      if (iVar6 == 0) {
        return;
      }
      func_0x0c597400(iVar5);
      iVar6 = 0;
      *(int *)(*(int *)(iVar5 + 8) + 0x24) = *(int *)(*(int *)(iVar5 + 8) + 0x24) + iVar3;
      goto LAB_0c495758;
    }
    iVar6 = -*(int *)(param_1 + 0x154);
  }
  iVar5 = *(int *)(param_1 + 0xac);
  if (iVar6 == 0) {
    return;
  }
  func_0x0c597400(iVar5);
  iVar3 = 0;
  *(int *)(*(int *)(iVar5 + 8) + 0x28) = *(int *)(*(int *)(iVar5 + 8) + 0x28) + iVar6;
LAB_0c495758:
  func_0x0c5976c8(iVar5,iVar3,iVar6,1);
  (*(code *)0x1c02b969)(iVar5);
  return;
}


