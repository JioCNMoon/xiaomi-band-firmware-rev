// FUN_0c50c8a4 @ 0xc50c8a4  (thumb)

undefined4 FUN_0c50c8a4(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  FUN_0ca4ef40(6,0,0x2cc27324,0x2cc1ca38,0x8b);
  iVar2 = *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x28) == iVar2) {
    FUN_0ca4ef40(3,0,0x2cc272ac,0x2cc1ca38,0x8e);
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
      FUN_0ca4ef40(3,0,0x2cc272ac,0x2cc1ca38,0x8e);
      uVar4 = 0xffffffff;
    }
    else {
      *param_2 = (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 3) + -1;
      FUN_0c9c2ef4(param_2 + 1,iVar6 + 0x6c);
      FUN_0c9c2ef4(param_2 + 4,iVar6 + 0x84);
      uVar4 = 0;
    }
    if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c9c1c5c(piVar5);
      return uVar4;
    }
  }
  return uVar4;
}


