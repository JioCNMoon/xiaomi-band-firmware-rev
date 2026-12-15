// FUN_0c80ade8 @ 0xc80ade8  (thumb)

void FUN_0c80ade8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x68;
  FUN_0c80aca8(iVar3);
  param_1 = param_1 + 0x74;
  FUN_0c8091d8(iVar3);
  iVar1 = func_0x0c597308(param_1);
  while (iVar1 != 0) {
    iVar2 = func_0x0c597628(param_1,iVar1);
    func_0x0c597188(param_1,iVar1);
    FUN_0c808da0(iVar1);
    iVar1 = iVar2;
  }
  iVar1 = func_0x0c597308(iVar3);
  while (iVar1 != 0) {
    iVar2 = func_0x0c597628(iVar3,iVar1);
    FUN_0c809880(iVar1);
    func_0x0c597188(iVar3,iVar1);
    FUN_0c808da0(iVar1);
    iVar1 = iVar2;
  }
  return;
}


