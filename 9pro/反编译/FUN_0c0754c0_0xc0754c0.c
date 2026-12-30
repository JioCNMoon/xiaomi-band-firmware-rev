// FUN_0c0754c0 @ 0xc0754c0  (thumb)

int FUN_0c0754c0(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  while( true ) {
    while( true ) {
      if (param_3 <= iVar4) {
        return iVar4;
      }
      uVar1 = param_1[3];
      if ((uint)param_1[4] <= uVar1) break;
      iVar3 = (int)(param_1[4] - uVar1) >> 2;
      iVar2 = param_3 - iVar4;
      if (iVar2 <= iVar3) {
        iVar3 = iVar2;
      }
      FUN_0c06ee2c(param_2,uVar1,iVar3,iVar2,param_4);
      iVar4 = iVar4 + iVar3;
      param_1[3] = param_1[3] + iVar3 * 4;
      param_2 = param_2 + iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 0x28))(param_1);
    if (iVar3 == -1) break;
    *param_2 = iVar3;
    iVar4 = iVar4 + 1;
    param_2 = param_2 + 1;
  }
  return iVar4;
}


