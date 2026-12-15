// FUN_0c50c138 @ 0xc50c138  (thumb)

undefined4 FUN_0c50c138(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  FUN_0ca4ef40(6,0,0x2cc27278,0x2cc27268,0x99);
  if (param_3 < 0) {
    FUN_0ca4ef40(3,0,0x2cc272ac,0x2cc27268,0x9c);
    uVar3 = 0xffffffff;
  }
  else {
    piVar5 = *(int **)(*(int *)(param_1 + 0x28) + param_3 * 8 + 4);
    iVar4 = *(int *)(*(int *)(param_1 + 0x28) + param_3 * 8);
    if (piVar5 != (int *)0x0) {
      piVar2 = piVar5 + 1;
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc272ac,0x2cc27268,0x9c);
      uVar3 = 0xffffffff;
    }
    else {
      *param_2 = param_3;
      FUN_0c9c2ef4(param_2 + 1,iVar4 + 0x6c);
      FUN_0c9c2ef4(param_2 + 4,iVar4 + 0x84);
      uVar3 = 0;
    }
    if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c9c1c5c(piVar5);
      return uVar3;
    }
  }
  return uVar3;
}


