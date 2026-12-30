// FUN_0c908e84 @ 0xc908e84  (thumb)

void FUN_0c908e84(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if ((*(char *)(iVar2 + 0x2ec) != '\0') && (-1 < *(int *)(iVar2 + 0x2e0))) {
    func_0x0ca01140(param_1,-param_2,*(int *)(iVar2 + 0x2e0),iVar2,param_4);
    return;
  }
  iVar1 = *(int *)(iVar2 + 0x2e8) + *(int *)(iVar2 + 0x2c0);
  if (iVar1 < param_2) {
    iVar2 = *(int *)(iVar2 + 0x2f0);
    param_2 = iVar2 - (param_2 - iVar1);
  }
  else {
    param_2 = *(int *)(iVar2 + 0x2c0) - param_2;
  }
  func_0x0ca01140(param_1,param_2,iVar1,iVar2,param_4);
  return;
}


