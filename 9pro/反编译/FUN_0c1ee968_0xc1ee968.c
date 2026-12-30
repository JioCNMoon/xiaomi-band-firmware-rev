// FUN_0c1ee968 @ 0xc1ee968  (thumb)

undefined4
FUN_0c1ee968(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c1e8a84(*(undefined4 *)(param_1 + 0x4c),(*(int *)(param_1 + 0x48) + 1) * 4,param_3,
                       param_4,param_4);
  iVar2 = FUN_0c1e8a84(*(undefined4 *)(param_1 + 0x50),(*(int *)(param_1 + 0x48) + 1) * 4);
  iVar3 = FUN_0c1e8a84(*(undefined4 *)(param_1 + 0x54),(*(int *)(param_1 + 0x48) + 1) * 4);
  iVar4 = FUN_0c1e8a84(*(undefined4 *)(param_1 + 0x58),(*(int *)(param_1 + 0x48) + 1) * 4);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x4c) = iVar1;
  }
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x50) = iVar2;
  }
  if (iVar3 != 0) {
    *(int *)(param_1 + 0x54) = iVar3;
  }
  if (iVar4 != 0) {
    *(int *)(param_1 + 0x58) = iVar4;
  }
  if ((((iVar1 == 0) || (iVar2 == 0)) || (iVar3 == 0)) || (iVar4 == 0)) {
    uVar5 = 0x53;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x48);
    *(int *)(param_1 + 0x48) = iVar1 + 1;
    iVar2 = *(int *)(param_1 + 0x4c);
    uVar5 = FUN_0c1ee8ce(param_2);
    *(undefined4 *)(iVar2 + iVar1 * 4) = uVar5;
    iVar1 = *(int *)(param_1 + 0x48);
    iVar2 = *(int *)(param_1 + 0x50);
    uVar5 = FUN_0c1ee8ce(param_3);
    *(undefined4 *)(iVar2 + (iVar1 + 0x3fffffff) * 4) = uVar5;
    iVar1 = *(int *)(param_1 + 0x48);
    iVar2 = *(int *)(param_1 + 0x54);
    uVar5 = FUN_0c1ee8ce(param_4);
    *(undefined4 *)(iVar2 + (iVar1 + 0x3fffffff) * 4) = uVar5;
    iVar1 = *(int *)(param_1 + 0x48);
    iVar2 = *(int *)(param_1 + 0x58);
    uVar5 = FUN_0c1ee8ac(param_5,param_6);
    *(undefined4 *)(iVar2 + (iVar1 + 0x3fffffff) * 4) = uVar5;
    uVar5 = 0;
  }
  return uVar5;
}


