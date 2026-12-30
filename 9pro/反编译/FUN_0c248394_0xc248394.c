// FUN_0c248394 @ 0xc248394  (thumb)

void FUN_0c248394(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int *piVar3;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  piVar3 = (int *)param_1[2];
  *piVar3 = iVar2;
  piVar3[1] = unaff_r4;
  piVar3[2] = iVar1;
  piVar3[3] = iVar2;
  piVar3[4] = unaff_r4;
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = unaff_r4;
  *(int **)(iVar2 + 8) = piVar3 + 5;
  uRam200cc9b4 = FUN_0c0645e0(0x2c6ac338,param_2 + 4,*param_2,iVar2,param_2[3]);
  FUN_0c42ae78();
  return;
}


