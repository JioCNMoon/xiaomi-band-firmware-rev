// FUN_0ca791dc @ 0xca791dc  (thumb)

int FUN_0ca791dc(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == param_2) {
    return 0;
  }
  iVar1 = FUN_0ca717a4(param_1,param_2[1]);
  if ((iVar1 == 0) && (iVar1 = FUN_0ca717a4(param_2,param_1[1]), iVar1 == 0)) {
    uVar2 = *param_1 + 1;
    *param_1 = ((*param_2 + 1U ^ uVar2) & param_3 << 1 ^ uVar2) - 1;
    *param_2 = ((uVar2 ^ *param_2 + 1U) & param_3 << 1 ^ *param_2 + 1U) - 1;
    FUN_0ca746ac(param_1[2],param_2[2],param_1[1],param_3);
    return 0;
  }
  return iVar1;
}


