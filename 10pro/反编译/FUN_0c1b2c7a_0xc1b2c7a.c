// FUN_0c1b2c7a @ 0xc1b2c7a  (thumb)

void FUN_0c1b2c7a(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_2 != 0) {
    iVar1 = func_0x0c4c79f0(param_1 + 0x24);
    if (iVar1 != 0) {
      uVar5 = *(undefined4 *)(iVar1 + 0x10);
      (**(code **)(param_1 + 0x18))(uVar5,param_3);
      iVar2 = (**(code **)(param_1 + 0x3c))(uVar5);
      iVar3 = *(int *)(param_1 + 0xc) - iVar2;
      *(int *)(param_1 + 0xc) = iVar3;
      uVar5 = func_0x0c4c8360(uVar5,*(undefined4 *)(param_1 + 4),iVar2,iVar3,param_4);
      uVar4 = *(undefined4 *)(*(int *)(iVar1 + 0x10) + *(int *)(param_1 + 0x2c) + -4);
      func_0x0c4c9298(param_1 + 0x24,iVar1);
      func_0x0c4c9358(uVar5);
      func_0x0c4c7e88(param_1 + 0x30,uVar4);
      func_0x0c4c7aa8(uVar4);
    }
  }
  return;
}


