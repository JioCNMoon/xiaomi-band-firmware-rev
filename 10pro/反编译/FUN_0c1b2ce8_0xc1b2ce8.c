// FUN_0c1b2ce8 @ 0xc1b2ce8  (thumb)

void FUN_0c1b2ce8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = func_0x0c4c7bf8(param_2);
    iVar2 = func_0x0c4c79f0(param_1 + 0x24,uVar1);
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0x10) + *(int *)(param_1 + 0x2c);
      uVar4 = *(undefined4 *)(iVar3 + -4);
      func_0x0c4c9298(param_1 + 0x24,iVar2,*(int *)(param_1 + 0x2c),iVar3,param_4);
      func_0x0c4c7e88(param_1 + 0x30,uVar4);
      func_0x0c4c7aa8(uVar4);
      iVar2 = (**(code **)(param_1 + 0x3c))(uVar1);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - iVar2;
    }
  }
  return;
}


