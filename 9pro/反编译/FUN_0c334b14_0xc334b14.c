// FUN_0c334b14 @ 0xc334b14  (thumb)

void FUN_0c334b14(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 0xc) + 0x40;
  iVar1 = iVar4 + 0x2e;
  iVar2 = iVar4 + 0x1e;
  iVar5 = param_1 + 0x10;
  if (-1 < *(int *)(param_1 + 0x20) << 0x19) {
    iVar2 = iVar1;
    iVar1 = iVar4 + 0x1e;
    iVar5 = iVar3;
    iVar3 = param_1 + 0x10;
  }
  FUN_0c334a7c(param_2,iVar4 + 0x62,iVar2,iVar1,iVar5,iVar3,param_3);
  return;
}


