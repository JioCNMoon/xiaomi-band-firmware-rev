// FUN_0c825ca0 @ 0xc825ca0  (thumb)

void FUN_0c825ca0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    return;
  }
  if (param_2 != 0) {
    uVar1 = func_0x0c596bc8();
    iVar2 = FUN_0c8aebfc(param_2);
    if (((iVar2 == 0) || (*(char *)(iVar2 + 0x7c) == '\0')) || (*(int *)(iVar2 + 0x80) == 0)) {
      FUN_0c8af6dc(iVar2);
      iVar2 = *(int *)(param_2 + 0x4c);
    }
    else {
      FUN_0c8c27ac(*(undefined4 *)(param_2 + 0x4c),iVar2);
      FUN_0c8af6f4(param_2,iVar2);
      FUN_0c8af6dc(iVar2);
      iVar2 = *(int *)(param_2 + 0x4c);
    }
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      FUN_0c8c1f8c();
      uVar3 = func_0x0c596b50(uVar1);
    }
    if (*(int *)(param_2 + 0x48) != 0) {
      FUN_0c8d207c();
    }
    if (*(int *)(param_2 + 0x50) != 0) {
      FUN_0c8b8e58();
    }
    FUN_0ca57f88(param_2);
    uVar1 = func_0x0c596b50(uVar1);
    FUN_0ca4ef40(6,0,0x2cccc194,0x2ccb1358,0x2cdffd34,uVar1,uVar3);
    return;
  }
  return;
}


