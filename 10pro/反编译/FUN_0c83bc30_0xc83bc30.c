// FUN_0c83bc30 @ 0xc83bc30  (thumb)

undefined4 FUN_0c83bc30(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  FUN_0c85475c(1,0x2cca2a60,0x2cca2a50,0x73);
  if (param_3 < 0) {
    FUN_0c85475c(3,0x2cca2a94,0x2cca2a50,0x76);
    uVar3 = 0xffffffff;
  }
  else {
    piVar5 = *(int **)(*(int *)(param_1 + 0x24) + param_3 * 8 + 4);
    iVar4 = *(int *)(*(int *)(param_1 + 0x24) + param_3 * 8);
    if (piVar5 != (int *)0x0) {
      piVar2 = piVar5 + 1;
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    if (iVar4 == 0) {
      FUN_0c85475c(3,0x2cca2a94,0x2cca2a50,0x76);
      uVar3 = 0xffffffff;
    }
    else {
      *param_2 = param_3;
      FUN_0c15daf8(param_2 + 1,iVar4 + 100);
      FUN_0c15daf8(param_2 + 4,iVar4 + 0x7c);
      uVar3 = 0;
    }
    if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c15ca60(piVar5);
      return uVar3;
    }
  }
  return uVar3;
}


