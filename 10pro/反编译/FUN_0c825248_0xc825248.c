// FUN_0c825248 @ 0xc825248  (thumb)

void FUN_0c825248(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar4;
  
  (**(code **)(**(int **)(param_1 + 8) + 0x60))();
  piVar5 = *(int **)(param_1 + 8);
  if (piVar5 == (int *)0x0) goto LAB_0c8252b0;
  iVar7 = *(int *)(*(int *)(param_1 + 4) + 4);
  fusion_center_page_control_next(iVar7 + 0x15c);
  piVar6 = *(int **)(iVar7 + 0x1d0);
  piVar3 = *(int **)(iVar7 + 0x1cc);
  do {
    piVar2 = piVar3;
    if (piVar2 == piVar6) goto LAB_0c8252a8;
    piVar3 = piVar2 + 1;
  } while (piVar5 != (int *)*piVar2);
  if (piVar6 != piVar2) {
    piVar1 = piVar2;
    if (piVar6 != piVar3) {
      do {
        piVar4 = piVar3 + 1;
        piVar2 = piVar1;
        if (piVar5 != (int *)*piVar3) {
          piVar2 = piVar1 + 1;
          *piVar1 = *piVar3;
        }
        piVar1 = piVar2;
        piVar3 = piVar4;
      } while (piVar6 != piVar4);
      if (piVar2 == *(int **)(iVar7 + 0x1d0)) goto LAB_0c8252a8;
    }
    *(int **)(iVar7 + 0x1d0) = piVar2;
  }
LAB_0c8252a8:
  FUN_0c21cdc4(iVar7 + 0x15c);
  piVar5 = *(int **)(param_1 + 8);
LAB_0c8252b0:
  (**(code **)(*piVar5 + 0x90))(piVar5,3);
  return;
}


