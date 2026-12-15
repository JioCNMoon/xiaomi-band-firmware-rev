// FUN_0c2e22cc @ 0xc2e22cc  (thumb)

void FUN_0c2e22cc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 != 0) {
    puVar5 = *(undefined4 **)(param_1 + 0x10);
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar4 = puVar5[3];
    *(undefined4 *)(iVar3 + 0x6c) = *puVar5;
    *(undefined4 *)(iVar3 + 0x70) = uVar1;
    *(undefined4 *)(iVar3 + 0x74) = uVar2;
    *(undefined4 *)(iVar3 + 0x78) = uVar4;
    *(undefined4 *)(iVar3 + 0x7c) = puVar5[4];
    return;
  }
  return;
}


