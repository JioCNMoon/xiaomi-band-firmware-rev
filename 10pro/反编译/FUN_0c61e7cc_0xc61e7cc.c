// FUN_0c61e7cc @ 0xc61e7cc  (thumb)

void FUN_0c61e7cc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar3 = 0;
  puVar4 = (undefined4 *)0x2cd4778c;
  do {
    puVar4 = puVar4 + 1;
    iVar5 = *(int *)(param_1 + 0x10);
    uVar1 = FUN_0c61d7cc(param_1,*puVar4);
    iVar2 = iVar3 + 0x2a;
    *(undefined4 *)(iVar5 + iVar2 * 4) = uVar1;
    iVar3 = iVar3 + 1;
    FUN_0c6163a8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar2 * 4));
  } while (iVar3 != 0x19);
  return;
}


