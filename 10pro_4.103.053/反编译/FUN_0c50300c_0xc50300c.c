// FUN_0c50300c @ 0xc50300c  (thumb)

void FUN_0c50300c(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  
  uStack_18 = *(undefined4 *)(param_1 + 0xc);
  piStack_14 = *(int **)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  if (piStack_14 != (int *)0x0) {
    piVar4 = piStack_14 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  uStack_20 = *(undefined4 *)(param_1 + 0x14);
  piStack_1c = *(int **)(param_1 + 0x18);
  if (piStack_1c != (int *)0x0) {
    piVar4 = piStack_1c + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  FUN_0c50b9ac(uVar2,uVar3,&uStack_18,&uStack_20);
  piVar4 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)(*piStack_1c + 8))(piStack_1c);
    FUN_0c9c1c5c(piVar4);
  }
  piVar4 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)(*piStack_14 + 8))(piStack_14);
    FUN_0c9c1c5c(piVar4);
    return;
  }
  return;
}


