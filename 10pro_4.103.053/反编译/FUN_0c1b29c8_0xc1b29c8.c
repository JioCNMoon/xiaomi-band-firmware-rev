// FUN_0c1b29c8 @ 0xc1b29c8  (thumb)

void FUN_0c1b29c8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar3 = 0;
  puVar4 = (undefined4 *)0x2cd76174;
  do {
    puVar4 = puVar4 + 1;
    iVar5 = *(int *)(param_1 + 0x10);
    uVar1 = FUN_0c1b19a8(param_1,*puVar4);
    iVar2 = iVar3 + 0x2a;
    *(undefined4 *)(iVar5 + iVar2 * 4) = uVar1;
    iVar3 = iVar3 + 1;
    FUN_0c1aa528(param_1,*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar2 * 4));
  } while (iVar3 != 0x19);
  return;
}


