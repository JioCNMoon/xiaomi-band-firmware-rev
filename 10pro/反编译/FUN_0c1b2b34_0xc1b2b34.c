// FUN_0c1b2b34 @ 0xc1b2b34  (thumb)

undefined4 FUN_0c1b2b34(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar4 = param_1 + 0x30;
    piVar1 = (int *)func_0x0c4c9050(iVar4);
    if (piVar1 != (int *)0x0) {
      uVar5 = *(undefined4 *)(*piVar1 + 0x10);
      uVar2 = func_0x0c4c8360(uVar5,*(undefined4 *)(param_1 + 4));
      iVar3 = (**(code **)(param_1 + 0x10))(uVar5,param_2);
      if (iVar3 == 0) {
        return uVar2;
      }
    }
    iVar3 = func_0x0c4c79f0(param_1 + 0x24,param_2);
    if (iVar3 != 0) {
      uVar5 = *(undefined4 *)(*(int *)(iVar3 + 0x10) + *(int *)(param_1 + 0x2c) + -4);
      uVar2 = func_0x0c4c9050(iVar4);
      func_0x0c4c8f20(iVar4,uVar5,uVar2);
      uVar2 = func_0x0c4c8360(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(param_1 + 4));
      return uVar2;
    }
  }
  return 0;
}


