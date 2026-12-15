// FUN_0c401b64 @ 0xc401b64  (thumb)

void FUN_0c401b64(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)FUN_0c9c1e5c(0x20);
  piVar3 = (int *)param_2[4];
  *piVar1 = 0;
  if (piVar3 == (int *)0x0) {
    piVar1[6] = 0;
  }
  else if (piVar3 == param_2) {
    piVar1[6] = (int)(piVar1 + 2);
    (**(code **)(*piVar3 + 0xc))(piVar3);
  }
  else {
    iVar2 = (**(code **)(*piVar3 + 8))(piVar3);
    piVar1[6] = iVar2;
  }
  iVar2 = *param_1;
  *piVar1 = iVar2;
  piVar1[1] = (int)param_1;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)piVar1;
  param_1[2] = param_1[2] + 1;
  return;
}


