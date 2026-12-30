// FUN_0c097e90 @ 0xc097e90  (thumb)

void FUN_0c097e90(float *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2[2];
  iVar2 = param_2[3];
  iVar3 = *param_2;
  param_1[1] = (float)(longlong)param_2[1];
  param_1[2] = (float)(longlong)(iVar1 + 1);
  param_1[3] = (float)(longlong)(iVar2 + 1);
  *param_1 = (float)(longlong)iVar3;
  return;
}


