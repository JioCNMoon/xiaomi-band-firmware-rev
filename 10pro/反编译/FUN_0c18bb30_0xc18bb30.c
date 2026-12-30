// FUN_0c18bb30 @ 0xc18bb30  (thumb)

int FUN_0c18bb30(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == param_2) {
    return 0;
  }
  iVar1 = FUN_0c18470c(param_1,param_2[1]);
  if ((iVar1 == 0) && (iVar1 = FUN_0c18470c(param_2,param_1[1]), iVar1 == 0)) {
    uVar2 = *param_1 + 1;
    *param_1 = ((*param_2 + 1U ^ uVar2) & param_3 << 1 ^ uVar2) - 1;
    *param_2 = ((uVar2 ^ *param_2 + 1U) & param_3 << 1 ^ *param_2 + 1U) - 1;
    FUN_0c187714(param_1[2],param_2[2],param_1[1],param_3);
    return 0;
  }
  return iVar1;
}


