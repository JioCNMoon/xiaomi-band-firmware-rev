// FUN_0c37527a @ 0xc37527a  (thumb)

int FUN_0c37527a(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  
  if ((*(int **)(param_1 + 0xc) == (int *)0x0) ||
     (iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 8))(), iVar4 == 9)) {
LAB_0c375284:
    iVar4 = 0;
  }
  else {
    piVar5 = *(int **)(param_1 + 0xc);
    iVar4 = (**(code **)(*piVar5 + 0x24))(piVar5);
    piVar6 = *(int **)(iVar4 + 4);
    do {
      piVar1 = (int *)(**(code **)(*piVar5 + 0x24))(piVar5);
      bVar7 = (int *)*piVar1 == piVar6;
      piVar6 = piVar6 + -1;
      if (bVar7) break;
    } while (*piVar6 != param_1);
    do {
      puVar2 = (undefined4 *)(**(code **)(*piVar5 + 0x24))(piVar5);
      if ((int *)*puVar2 == piVar6) {
        iVar4 = FUN_0c374864(piVar5);
        if (iVar4 != 0) {
          iVar4 = FUN_0c37527a(piVar5);
          return iVar4;
        }
        goto LAB_0c375284;
      }
      piVar6 = piVar6 + -1;
      iVar4 = *piVar6;
      iVar3 = FUN_0c374864(iVar4);
      if (iVar3 != 0) {
        iVar4 = FUN_0c3748bc(iVar4);
      }
    } while (iVar4 == 0);
  }
  return iVar4;
}


