// FUN_0c69129e @ 0xc69129e  (thumb)

void FUN_0c69129e(int param_1,undefined4 *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_5;
  iVar1 = param_5[1];
  if (iVar1 == 1) {
    for (iVar1 = 0; iVar1 < iVar3; iVar1 = iVar1 + 1) {
      uVar2 = *param_2;
      param_2 = param_2 + param_3 * param_4;
      *(undefined4 *)(param_1 + iVar1 * 4) = uVar2;
    }
  }
  else {
    for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
      FUN_0c69129e(param_1,param_2,param_3 * iVar3,param_4,param_5 + 2);
      param_1 = param_1 + iVar1 * 4;
      param_2 = param_2 + param_3 * param_4;
    }
  }
  return;
}


