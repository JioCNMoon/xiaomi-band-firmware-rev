// FUN_0c61d638 @ 0xc61d638  (thumb)

void FUN_0c61d638(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x10);
  uVar1 = *(int *)(iVar5 + 0x20) - 1U & *(uint *)(param_2 + 8);
  iVar3 = *(int *)(*(int *)(iVar5 + 0x18) + uVar1 * 4);
  puVar2 = (undefined4 *)(*(int *)(iVar5 + 0x18) + uVar1 * 4);
  if (iVar3 != param_2) {
    do {
      iVar4 = iVar3;
      iVar3 = *(int *)(iVar4 + 0xc);
    } while (iVar3 != param_2);
    puVar2 = (undefined4 *)(iVar4 + 0xc);
  }
  *puVar2 = *(undefined4 *)(param_2 + 0xc);
  *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + -1;
  return;
}


