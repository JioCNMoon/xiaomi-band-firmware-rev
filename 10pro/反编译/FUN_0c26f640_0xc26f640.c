// FUN_0c26f640 @ 0xc26f640  (thumb)

undefined4 FUN_0c26f640(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  
  if (param_5 == 1) {
    bVar3 = CARRY4(param_3,*(uint *)(param_1 + 0x38));
    param_3 = param_3 + *(uint *)(param_1 + 0x38);
    param_4 = param_4 + *(int *)(param_1 + 0x3c) + (uint)bVar3;
  }
  else if (param_5 == 2) {
    bVar3 = CARRY4(param_3,*(uint *)(param_1 + 0x30));
    param_3 = param_3 + *(uint *)(param_1 + 0x30);
    param_4 = param_4 + *(int *)(param_1 + 0x34) + (uint)bVar3;
  }
  if (-1 < param_4) {
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar1 = FUN_0c12bc8c(0);
      iVar2 = FUN_0c12b198(uVar1,*(int *)(param_1 + 0x28) + param_3,0);
      if (iVar2 != 0) {
        return 2;
      }
    }
    *(uint *)(param_1 + 0x38) = param_3;
    *(int *)(param_1 + 0x3c) = param_4;
    return 0;
  }
  return 2;
}


