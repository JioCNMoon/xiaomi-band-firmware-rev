// FUN_0c826f28 @ 0xc826f28  (thumb)

void FUN_0c826f28(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  fusion_center_page_control_next(param_1[1] + 0x15c);
  if (*(code **)(*param_1 + 0x28) == (code *)0xc8e546d) {
    iVar4 = param_1[1];
    if (param_2 != (int *)0x0) {
      iVar5 = iVar4 + 0x15c;
      fusion_center_page_control_next(iVar5);
      piVar2 = *(int **)(iVar4 + 0x1cc);
      do {
        piVar1 = piVar2;
        if (piVar1 == *(int **)(iVar4 + 0x1d0)) goto LAB_0c826f9e;
        piVar2 = piVar1 + 1;
      } while (param_2 != (int *)*piVar1);
      if (piVar1 != *(int **)(iVar4 + 0x1d0)) {
        FUN_0c21cdc4(iVar5);
        goto LAB_0c826f76;
      }
LAB_0c826f9e:
      FUN_0c21cdc4(iVar5);
      iVar4 = param_1[1];
    }
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x28))(param_1,param_2);
    if (iVar4 != 0) {
LAB_0c826f76:
      pcVar3 = *(code **)(*param_2 + 0x74);
      (*pcVar3)(param_2,1);
      piVar2 = (int *)FUN_0c824c74(param_1);
      if (param_2 != piVar2) {
        pcVar3 = (code *)param_1[1];
      }
      if (param_2 != piVar2) {
        *(int **)(pcVar3 + 0x19c) = param_2;
      }
      FUN_0c21cdc4(param_1[1] + 0x15c);
      return;
    }
    iVar4 = param_1[1];
  }
  FUN_0c21cdc4(iVar4 + 0x15c);
  return;
}


