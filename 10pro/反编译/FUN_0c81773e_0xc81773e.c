// FUN_0c81773e @ 0xc81773e  (thumb)

void FUN_0c81773e(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  iVar3 = *(int *)(param_1 + 4);
  piVar6 = *(int **)(iVar3 + 0xcc);
  piVar5 = *(int **)(iVar3 + 0xd0);
  iVar7 = *(int *)(iVar3 + 0xd4);
  *(undefined4 *)(iVar3 + 0xcc) = param_3;
  *(undefined4 *)(iVar3 + 0xd0) = param_3;
  *(undefined4 *)(iVar3 + 0xd4) = param_3;
  piVar1 = piVar6;
  while (piVar1 != piVar5) {
    piVar4 = piVar1 + 1;
    piVar2 = (int *)*piVar1;
    piVar1 = piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  if (piVar6 != (int *)0x0) {
    FUN_0c688864(piVar6,iVar7 - (int)piVar6);
  }
  return;
}


