// FUN_0c82546c @ 0xc82546c  (thumb)

int FUN_0c82546c(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 != 0) {
    iVar3 = *(int *)(param_1 + 4);
    fusion_center_page_control_next(iVar3 + 0x15c);
    piVar2 = *(int **)(iVar3 + 0x1cc);
    do {
      piVar1 = piVar2;
      if (piVar1 == *(int **)(iVar3 + 0x1d0)) {
        param_2 = 0;
        goto LAB_0c82549e;
      }
      piVar2 = piVar1 + 1;
    } while (param_2 != *piVar1);
    param_2 = (int)*(int **)(iVar3 + 0x1d0) - (int)piVar1;
    if (param_2 != 0) {
      param_2 = 1;
    }
LAB_0c82549e:
    FUN_0c21cdc4(iVar3 + 0x15c);
  }
  return param_2;
}


