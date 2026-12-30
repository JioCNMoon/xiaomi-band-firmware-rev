// FUN_0c826fc4 @ 0xc826fc4  (thumb)

void FUN_0c826fc4(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar5;
  
  fusion_center_page_control_next(param_1[1] + 0x15c);
  pcVar2 = *(code **)(*param_1 + 0x28);
  if (pcVar2 == (code *)0xc8e546d) {
    iVar6 = param_1[1];
    if (param_2 == (int *)0x0) goto LAB_0c827078;
    iVar8 = iVar6 + 0x15c;
    fusion_center_page_control_next(iVar8);
    piVar3 = *(int **)(iVar6 + 0x1cc);
    do {
      piVar7 = piVar3;
      if (piVar7 == *(int **)(iVar6 + 0x1d0)) goto LAB_0c827098;
      piVar3 = piVar7 + 1;
    } while (param_2 != (int *)*piVar7);
    if (piVar7 == *(int **)(iVar6 + 0x1d0)) {
LAB_0c827098:
      FUN_0c21cdc4(iVar8);
      FUN_0c21cdc4(param_1[1] + 0x15c);
      return;
    }
    FUN_0c21cdc4(iVar8);
    iVar6 = param_1[1];
LAB_0c827018:
    fusion_center_page_control_next(iVar6 + 0x15c);
    piVar3 = *(int **)(iVar6 + 0x1cc);
    piVar7 = *(int **)(iVar6 + 0x1d0);
    if (piVar3 != piVar7) {
      piVar1 = (int *)*piVar3;
      while (piVar4 = piVar3 + 1, param_2 != piVar1) {
        if (piVar7 == piVar4) goto LAB_0c827066;
        piVar3 = piVar4;
        piVar1 = (int *)*piVar4;
      }
      if (piVar3 != piVar7) {
        piVar1 = piVar3;
        if (piVar4 != piVar7) {
          do {
            piVar5 = piVar4 + 1;
            piVar3 = piVar1;
            if (param_2 != (int *)*piVar4) {
              piVar3 = piVar1 + 1;
              *piVar1 = *piVar4;
            }
            piVar1 = piVar3;
            piVar4 = piVar5;
          } while (piVar5 != piVar7);
          if (*(int **)(iVar6 + 0x1d0) == piVar3) goto LAB_0c827066;
        }
        *(int **)(iVar6 + 0x1d0) = piVar3;
      }
    }
LAB_0c827066:
    FUN_0c21cdc4(iVar6 + 0x15c);
LAB_0c82706c:
    (**(code **)(*param_2 + 0x74))(param_2,3);
  }
  else {
    iVar6 = (*pcVar2)(param_1,param_2,0xc8e546d,pcVar2,param_4);
    if (iVar6 != 0) {
      iVar6 = param_1[1];
      if (param_2 != (int *)0x0) goto LAB_0c827018;
      goto LAB_0c82706c;
    }
  }
  iVar6 = param_1[1];
LAB_0c827078:
  FUN_0c21cdc4(iVar6 + 0x15c);
  return;
}


