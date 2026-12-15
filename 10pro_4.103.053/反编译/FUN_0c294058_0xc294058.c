// FUN_0c294058 @ 0xc294058  (thumb)

int FUN_0c294058(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  if (((iVar1 == 0) && (iVar3 = (uint)*(byte *)(*(int *)(param_1 + 4) + 0x14) << 0x1f, iVar3 < 0))
     && (iVar4 = (uint)*(byte *)(param_1 + 0x14) << 0x1f, -1 < iVar4)) {
    uVar2 = FUN_0c297234(param_1,param_2,iVar3,iVar4,param_4);
    *param_3 = uVar2;
    return 0x10000;
  }
  return iVar1;
}


