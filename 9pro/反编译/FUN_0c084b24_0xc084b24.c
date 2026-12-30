// FUN_0c084b24 @ 0xc084b24  (thumb)

int FUN_0c084b24(undefined4 *param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 == (int *)0x0) {
    iVar3 = 0;
    while (iVar2 = FUN_0c477c98(*param_1,iVar3), iVar2 == 0) {
      iVar3 = iVar3 + 1;
    }
  }
  else {
    iVar3 = *param_3;
  }
  iVar3 = FUN_0c084a70(param_1,param_5,iVar3);
  if (-1 < iVar3) {
    if (param_2 == 0) {
      return iVar3;
    }
    uVar1 = FUN_0c2ff0fc(iVar3,param_2,*(undefined2 *)(param_1 + 1));
    if (*(ushort *)(param_1 + 1) == uVar1) {
      return iVar3;
    }
    FUN_0c2fdba4(iVar3);
  }
  return -1;
}


