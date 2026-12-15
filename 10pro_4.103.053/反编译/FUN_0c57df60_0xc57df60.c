// FUN_0c57df60 @ 0xc57df60  (thumb)

void FUN_0c57df60(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))();
  if (iVar1 != 0) {
    FUN_0c54f0fc(param_1,0x2cdbc2bc,0);
    FUN_0c54f0fc(param_1,0x2cdbc2c4,0);
    FUN_0c54f0fc(param_1,0x2cdbc2c4,0,1);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(&puStack_24);
    puVar3 = puStack_20;
    for (puVar2 = puStack_24; puVar2 != puStack_20; puVar2 = puVar2 + 5) {
      while (*(char *)(puVar2 + 4) != '\0') {
        puVar2 = puVar2 + 5;
        puVar3 = puStack_24;
        if (puStack_20 == puVar2) goto LAB_0c57dfd0;
      }
      FUN_0c54f0fc(param_1,*puVar2,puVar2[1],puVar2[3]);
      puVar3 = puStack_24;
    }
LAB_0c57dfd0:
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar3,iStack_1c - (int)puVar3);
      return;
    }
  }
  return;
}


