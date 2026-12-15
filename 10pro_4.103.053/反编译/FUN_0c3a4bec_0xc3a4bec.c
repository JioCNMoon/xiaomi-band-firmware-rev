// FUN_0c3a4bec @ 0xc3a4bec  (thumb)

int FUN_0c3a4bec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x34)) {
    return 0;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x34) * 4);
  if (iVar5 != 0) {
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x1c) + 4);
    iVar2 = FUN_0c39fd84(*puVar4,iVar5,0x2cbc4d90,puVar4,param_4);
    iVar3 = FUN_0c39fd84(**(undefined4 **)(*(int *)(param_1 + 0x1c) + 4),iVar5,0x2cce1184);
    iVar5 = FUN_0c39fd84(**(undefined4 **)(*(int *)(param_1 + 0x1c) + 4),iVar5,0x2cc1131c);
    bVar1 = iVar5 != 0;
    if ((iVar2 != 0 || iVar3 != 0) || bVar1) {
      iVar5 = 1;
    }
    if ((iVar2 == 0 && iVar3 == 0) && !bVar1) {
      iVar5 = 0;
    }
    return iVar5;
  }
  return 0;
}


