// FUN_0c826e88 @ 0xc826e88  (thumb)

void FUN_0c826e88(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  fusion_center_page_control_next(param_1[1] + 0x15c);
  if (*(code **)(*param_1 + 0x28) == (code *)0xc8e546d) {
    iVar3 = param_1[1];
    if (param_2 != (int *)0x0) {
      iVar4 = iVar3 + 0x15c;
      fusion_center_page_control_next(iVar4);
      piVar2 = *(int **)(iVar3 + 0x1cc);
      do {
        piVar1 = piVar2;
        if (piVar1 == *(int **)(iVar3 + 0x1d0)) goto LAB_0c826f02;
        piVar2 = piVar1 + 1;
      } while (param_2 != (int *)*piVar1);
      if (piVar1 != *(int **)(iVar3 + 0x1d0)) {
        FUN_0c21cdc4(iVar4);
        goto LAB_0c826ed6;
      }
LAB_0c826f02:
      FUN_0c21cdc4(iVar4);
      iVar3 = param_1[1];
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x28))(param_1,param_2);
    if (iVar3 != 0) {
LAB_0c826ed6:
      (**(code **)(*param_2 + 0x74))(param_2,0);
      piVar2 = (int *)FUN_0c824c74(param_1);
      if (param_2 == piVar2) {
        *(undefined4 *)(param_1[1] + 0x19c) = 0;
      }
      FUN_0c21cdc4(param_1[1] + 0x15c);
      return;
    }
    iVar3 = param_1[1];
  }
  FUN_0c21cdc4(iVar3 + 0x15c);
  return;
}


