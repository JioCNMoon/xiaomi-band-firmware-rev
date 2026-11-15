// ResultType_ERROR_AUTH @ 0xc1ee8e6  (thumb)

undefined4
ResultType_ERROR_AUTH(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c1e8a84(*(undefined4 *)(param_1 + 0x40),(*(int *)(param_1 + 0x3c) + 1) * 4);
  iVar2 = FUN_0c1e8a84(*(undefined4 *)(param_1 + 0x44),(*(int *)(param_1 + 0x3c) + 1) * 4);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x40) = iVar1;
  }
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x44) = iVar2, iVar1 != 0)) {
    iVar1 = *(int *)(param_1 + 0x3c);
    *(int *)(param_1 + 0x3c) = iVar1 + 1;
    iVar2 = *(int *)(param_1 + 0x40);
    uVar3 = FUN_0c1ee8ce(param_2);
    *(undefined4 *)(iVar2 + iVar1 * 4) = uVar3;
    iVar1 = *(int *)(param_1 + 0x3c);
    iVar2 = *(int *)(param_1 + 0x44);
    uVar3 = FUN_0c1ee8ac(param_3,param_4);
    *(undefined4 *)(iVar2 + (iVar1 + 0x3fffffff) * 4) = uVar3;
    iVar1 = *(int *)(param_1 + 0x3c) + 0x3fffffff;
    if ((*(int *)(*(int *)(param_1 + 0x40) + iVar1 * 4) != 0) &&
       (*(int *)(*(int *)(param_1 + 0x44) + iVar1 * 4) != 0)) {
      return 0;
    }
  }
  return 0x53;
}


