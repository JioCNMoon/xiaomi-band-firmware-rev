// FUN_0c83c73c @ 0xc83c73c  (thumb)

undefined4 FUN_0c83c73c(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  FUN_0c85475c(1,0x2cca2b0c,0x2cc9504c,0x65);
  iVar2 = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x24) == iVar2) {
    FUN_0c85475c(3,0x2cca2a94,0x2cc9504c,0x68);
    uVar4 = 0xffffffff;
  }
  else {
    iVar6 = *(int *)(iVar2 + -8);
    piVar5 = *(int **)(iVar2 + -4);
    if (piVar5 != (int *)0x0) {
      piVar3 = piVar5 + 1;
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    if (iVar6 == 0) {
      FUN_0c85475c(3,0x2cca2a94,0x2cc9504c,0x68);
      uVar4 = 0xffffffff;
    }
    else {
      *param_2 = (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 3) + -1;
      FUN_0c15daf8(param_2 + 1,iVar6 + 100);
      FUN_0c15daf8(param_2 + 4,iVar6 + 0x7c);
      uVar4 = 0;
    }
    if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c15ca60(piVar5);
      return uVar4;
    }
  }
  return uVar4;
}


