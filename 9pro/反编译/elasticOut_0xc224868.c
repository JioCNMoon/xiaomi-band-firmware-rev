// elasticOut @ 0xc224868  (thumb)

void elasticOut(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  
  puVar3 = puRam200a393c;
  while( true ) {
    if (puVar3 == (ushort *)0x0) {
      func_0x0c06b0e8(6,0x2c69d493,0x2c69c996,0x2c69e632,param_1);
      return;
    }
    if (*puVar3 == param_1) break;
    puVar3 = *(ushort **)((int)puVar3 + iRam200a3938 + 4);
  }
  iVar1 = (**(code **)(iRam200a1de8 + 4))();
  *(undefined4 *)(puVar3 + 6) = *(undefined4 *)(iVar1 + 0xc);
  uVar2 = (**(code **)(iVar1 + 0x1c))();
  *(undefined4 *)(puVar3 + 2) = uVar2;
  if (*(int *)(puVar3 + 8) != 0) {
    FUN_0c221d20(puVar3);
    FUN_0c221cbc(puVar3);
  }
  FUN_0c223334(puVar3);
  FUN_0c2246d4();
  return;
}


