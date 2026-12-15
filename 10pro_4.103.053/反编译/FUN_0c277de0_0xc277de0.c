// FUN_0c277de0 @ 0xc277de0  (thumb)

int FUN_0c277de0(int *param_1,byte *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if ((param_1[1] < 2) && (iVar1 = FUN_0c277e3c(param_1,2,param_3,param_1[1],param_4), iVar1 != 0))
  {
    return iVar1;
  }
  FUN_0c2782dc(param_1);
  if (param_3 != 0) {
    pbVar3 = param_2;
    do {
      iVar1 = FUN_0c278050(param_1,8,param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      pbVar2 = pbVar3 + 1;
      *(uint *)param_1[3] = *(uint *)param_1[3] | (uint)*pbVar3;
      *param_1 = *param_1 + 1;
      pbVar3 = pbVar2;
    } while (param_2 + param_3 != pbVar2);
  }
  FUN_0c2776dc(param_1);
  return 0;
}


