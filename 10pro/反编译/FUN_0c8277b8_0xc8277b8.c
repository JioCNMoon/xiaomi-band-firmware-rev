// FUN_0c8277b8 @ 0xc8277b8  (thumb)

void FUN_0c8277b8(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  fusion_center_page_control_next(param_1[1] + 0x15c);
  iVar3 = FUN_0c824c74(param_1);
  if (iVar3 == 0) {
LAB_0c8277f8:
    FUN_0c21cdc4(param_1[1] + 0x15c);
    return;
  }
  if (*(code **)(*param_1 + 0x28) == (code *)0xc8e546d) {
    iVar4 = param_1[1];
    iVar5 = iVar4 + 0x15c;
    fusion_center_page_control_next(iVar5);
    piVar2 = *(int **)(iVar4 + 0x1cc);
    do {
      piVar1 = piVar2;
      if (piVar1 == *(int **)(iVar4 + 0x1d0)) goto LAB_0c8277f2;
      piVar2 = piVar1 + 1;
    } while (iVar3 != *piVar1);
    if (*(int **)(iVar4 + 0x1d0) == piVar1) {
LAB_0c8277f2:
      FUN_0c21cdc4(iVar5);
      goto LAB_0c8277f8;
    }
    FUN_0c21cdc4(iVar5);
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x28))(param_1,iVar3);
    if (iVar3 == 0) {
      FUN_0c21cdc4(param_1[1] + 0x15c);
      return;
    }
  }
  mass_data_flash_space_is_enough(param_1);
  FUN_0c21cdc4(param_1[1] + 0x15c);
  return;
}


