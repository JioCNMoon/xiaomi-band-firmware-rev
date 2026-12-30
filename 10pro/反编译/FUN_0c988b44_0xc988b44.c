// FUN_0c988b44 @ 0xc988b44  (thumb)

void FUN_0c988b44(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1[3];
  iVar1 = func_0x0ca002b8(iVar3);
  if (iVar3 == *(int *)(iVar1 + 0x34)) {
    FUN_0c98881c(iVar1,*(int *)(iVar1 + 0x4c) + *(int *)(iVar1 + 0x58));
  }
  else if (iVar3 == *(int *)(iVar1 + 0x38)) {
    if (*(uint *)(iVar1 + 0x4c) < *(uint *)(iVar1 + 0x58)) {
      iVar3 = *(int *)(iVar1 + 0x50);
    }
    else {
      iVar3 = *(uint *)(iVar1 + 0x4c) - *(uint *)(iVar1 + 0x58);
    }
    FUN_0c98881c(iVar1,iVar3);
  }
  uVar2 = *param_1 - 10;
  if (uVar2 < 0x50) {
    uVar2 = 0x50;
  }
  func_0x0ca008c8(param_1,uVar2);
  func_0x0ca00a10(param_1,1);
  return;
}


