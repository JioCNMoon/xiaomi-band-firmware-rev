// FUN_0c4d5678 @ 0xc4d5678  (thumb)

void FUN_0c4d5678(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *apiStack_48 [4];
  int **ppiStack_38;
  int *apiStack_30 [4];
  int **ppiStack_20;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  ppiStack_38 = apiStack_48;
  iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0x148);
  if (iVar2 == 0) {
    return;
  }
  piVar1 = (int *)param_2[4];
  if (piVar1 == (int *)0x0) {
    ppiStack_38 = (int **)0x0;
  }
  else if (piVar1 == param_2) {
    (**(code **)(*piVar1 + 0xc))(piVar1,apiStack_48);
  }
  else {
    ppiStack_38 = (int **)(**(code **)(*piVar1 + 8))();
  }
  piVar1 = (int *)FUN_0c9c1e5c(0x20);
  if (piVar1 == (int *)0x0) goto LAB_0c4d56ce;
  if (ppiStack_38 == (int **)0x0) {
    *piVar1 = 0x2cdb44fc;
LAB_0c4d5746:
    piVar1[6] = 0;
  }
  else {
    if (ppiStack_38 == apiStack_48) {
      ppiStack_20 = apiStack_30;
      (*(code *)apiStack_48[0][3])(apiStack_48,ppiStack_20);
      *piVar1 = 0x2cdb44fc;
      if (ppiStack_20 == (int **)0x0) goto LAB_0c4d5746;
    }
    else {
      ppiStack_20 = ppiStack_38;
      *piVar1 = 0x2cdb44fc;
      ppiStack_38 = (int **)0x0;
    }
    if (ppiStack_20 == apiStack_30) {
      piVar1[6] = (int)(piVar1 + 2);
      (*(code *)apiStack_30[0][3])(apiStack_30);
      if (ppiStack_20 == apiStack_30) {
        (*(code *)apiStack_30[0][4])(apiStack_30);
      }
      else if (ppiStack_20 != (int **)0x0) {
        (*(code *)(*ppiStack_20)[5])();
      }
    }
    else {
      piVar1[6] = (int)ppiStack_20;
    }
  }
LAB_0c4d56ce:
  apiStack_30[0] = piVar1;
  FUN_0c4edbd0(iVar2,apiStack_30);
  piVar1 = apiStack_30[0];
  apiStack_30[0] = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  if (ppiStack_38 != apiStack_48) {
    if (ppiStack_38 != (int **)0x0) {
      (*(code *)(*ppiStack_38)[5])();
    }
    return;
  }
  (*(code *)apiStack_48[0][4])(apiStack_48);
  return;
}


