// FUN_0c57dff0 @ 0xc57dff0  (thumb)

void FUN_0c57dff0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  
  iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x28))();
  if (iVar4 == 0) {
    puStack_20 = (undefined4 *)0x2cdbc2bc;
    iStack_1c = iVar4;
    (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4),param_1,&puStack_20,0,0);
    return;
  }
  FUN_0c54f0a8(param_1,0x2cdbc2c4,0,0,0);
  FUN_0c54f0a8(param_1,0x2cdbc2c4,0,0,1);
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(&puStack_24);
  puVar1 = puStack_20;
  for (puVar6 = puStack_24; puVar6 != puStack_20; puVar6 = puVar6 + 5) {
    while (*(char *)(puVar6 + 4) == '\0') {
      puVar2 = puVar6 + 3;
      uVar5 = *puVar6;
      puVar1 = puVar6 + 1;
      puVar3 = puVar6 + 2;
      puVar6 = puVar6 + 5;
      FUN_0c54f0a8(param_1,uVar5,*puVar1,*puVar3,*puVar2);
      puVar1 = puStack_24;
      if (puStack_20 == puVar6) goto joined_r0x0c57e076;
    }
    puVar1 = puStack_24;
  }
joined_r0x0c57e076:
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar1,iStack_1c - (int)puVar1);
  }
  return;
}


