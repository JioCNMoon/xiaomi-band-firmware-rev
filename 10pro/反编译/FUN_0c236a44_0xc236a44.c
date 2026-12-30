// FUN_0c236a44 @ 0xc236a44  (thumb)

int FUN_0c236a44(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  if (((iVar1 == 0) && (iVar3 = (uint)*(byte *)(*(int *)(param_1 + 4) + 0x14) << 0x1f, iVar3 < 0))
     && (iVar4 = (uint)*(byte *)(param_1 + 0x14) << 0x1f, -1 < iVar4)) {
    uVar2 = FUN_0c239bdc(param_1,param_2,iVar3,iVar4,param_4);
    *param_3 = uVar2;
    return 0x10000;
  }
  return iVar1;
}


