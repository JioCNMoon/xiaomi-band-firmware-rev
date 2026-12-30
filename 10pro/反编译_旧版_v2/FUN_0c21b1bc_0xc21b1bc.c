// FUN_0c21b1bc @ 0xc21b1bc  (FUN_0c3a2658)

int FUN_0c21b1bc(int *param_1,byte *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if ((param_1[1] < 2) &&
     (iVar1 = func_0x0c21b218(param_1,2,param_3,param_1[1],param_4), iVar1 != 0)) {
    return iVar1;
  }
  func_0x0c21b6ac(param_1);
  if (param_3 != 0) {
    pbVar3 = param_2;
    do {
      iVar1 = func_0x0c21b428(param_1,8,param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      pbVar2 = pbVar3 + 1;
      *(uint *)param_1[3] = *(uint *)param_1[3] | (uint)*pbVar3;
      *param_1 = *param_1 + 1;
      pbVar3 = pbVar2;
    } while (param_2 + param_3 != pbVar2);
  }
  func_0x0c21aabc(param_1);
  return 0;
}


