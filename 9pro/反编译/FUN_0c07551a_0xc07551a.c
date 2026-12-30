// FUN_0c07551a @ 0xc07551a  (thumb)

int FUN_0c07551a(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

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
      uVar1 = param_1[6];
      if ((uint)param_1[7] <= uVar1) break;
      iVar2 = (int)(param_1[7] - uVar1) >> 2;
      iVar3 = param_3 - iVar4;
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      FUN_0c06ee2c(uVar1,param_2,iVar2,iVar3,param_4);
      param_2 = param_2 + iVar2;
      param_1[6] = param_1[6] + iVar2 * 4;
      iVar4 = iVar4 + iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x34))(param_1,*param_2);
    if (iVar2 == -1) break;
    param_2 = param_2 + 1;
    iVar4 = iVar4 + 1;
  }
  return iVar4;
}


